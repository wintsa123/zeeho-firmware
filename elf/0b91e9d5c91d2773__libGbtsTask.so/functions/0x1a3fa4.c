// 功能：将调用转交给 FUN_001a3d60。
// 名称：CsrBtCmDmCheckSsrReqHandler
// 地址：0x1a3fa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a3fcc) */

void CsrBtCmDmCheckSsrReqHandler(int *param_1)

{
  FUN_001a3d60(param_1,*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_1 + 8));
  return;
}
