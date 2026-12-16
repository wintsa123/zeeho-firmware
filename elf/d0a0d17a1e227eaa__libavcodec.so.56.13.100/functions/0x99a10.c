// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：av_imdct_half
// 地址：0x99a10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_imdct_half(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00099a12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c))();
  return;
}
