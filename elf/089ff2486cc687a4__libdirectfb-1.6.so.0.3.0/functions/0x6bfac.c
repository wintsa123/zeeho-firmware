// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：SeekTo
// 地址：0x6bfac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::SeekTo(unsigned long long) */

void DirectFB::IDataBuffer_Real::SeekTo(ulonglong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0006bfb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)param_1 + 8) + 0x1c))();
  return;
}
