// 功能：将调用转交给 CsrBtCmDmIsSco。
// 名称：CsrBtCmScoCurrentNegotiateParmsIsSco
// 地址：0x1a23ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a23d0) */

void CsrBtCmScoCurrentNegotiateParmsIsSco(undefined2 *param_1)

{
  CsrBtCmDmIsSco(*param_1);
  return;
}
