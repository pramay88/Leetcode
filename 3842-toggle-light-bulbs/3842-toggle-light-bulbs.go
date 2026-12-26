func toggleLightBulbs(bulbs []int) []int {
    var on [101]bool
    
    for _, x := range(bulbs){
        on[x] = !on[x]
    }

    res := []int{}

    for i:=1; i<=100; i++{
        if on[i] {
            res = append(res, i)
        }
    }
    
    return res
}