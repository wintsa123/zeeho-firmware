// 功能：将调用转交给 CsrBtScResetInstData，不传入参数。
// 名称：CsrBtScCmSetEventMaskCfmNullS
// 地址：0x189370
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00189392) */

void CsrBtScCmSetEventMaskCfmNullS(void)

{
  CsrBtScResetInstData();
  return;
}
