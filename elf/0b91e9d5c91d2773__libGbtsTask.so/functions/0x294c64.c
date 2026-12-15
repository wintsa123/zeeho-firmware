// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：CsrLogTransportAlloc
// 地址：0x294c64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00294c88) */

void CsrLogTransportAlloc(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00294c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc));
  return;
}
