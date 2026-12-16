// 功能：将调用转交给 CsrBtCmFreeUpstreamMessageContents。
// 名称：hfHandleCmPrim
// 地址：0x124340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00124368) */

void hfHandleCmPrim(int param_1)

{
  CsrBtCmFreeUpstreamMessageContents(**(undefined2 **)(param_1 + 0xb80));
  return;
}
