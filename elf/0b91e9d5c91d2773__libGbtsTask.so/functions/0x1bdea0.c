// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：CsrBtResamplingMono
// 地址：0x1bdea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bdec4) */

void CsrBtResamplingMono(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001bdec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))();
  return;
}
