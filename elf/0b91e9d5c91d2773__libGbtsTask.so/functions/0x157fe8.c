// 功能：将调用转交给 ObexUtilServDeactivateStart。
// 名称：CsrBtOpsDeactivateReqHandler
// 地址：0x157fe8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00158014) */

void CsrBtOpsDeactivateReqHandler(undefined1 *param_1)

{
  ObexUtilServDeactivateStart(*(undefined4 *)(param_1 + 4),*param_1,0,&DAT_0015772d);
  return;
}
