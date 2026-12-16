// 功能：通过表中偏移 100 处的函数指针转发调用。
// 名称：PE_Enable1stVideo
// 地址：0x18d78
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Enable1stVideo(unsigned int, int) */

void spfileplayer::SPFilePlayerImpl::PE_Enable1stVideo(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 100))();
  return;
}
