// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：av_fft_permute
// 地址：0x999c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_fft_permute(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000999c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))();
  return;
}
