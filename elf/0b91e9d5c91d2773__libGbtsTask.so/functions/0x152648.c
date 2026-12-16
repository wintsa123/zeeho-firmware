// 功能：将调用转交给 ObexUtilAbortRequestEx。
// 名称：CsrBtPacAbortReqHandler
// 地址：0x152648
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00152672) */

void CsrBtPacAbortReqHandler(int param_1)

{
  ObexUtilAbortRequestEx(*(undefined4 *)(param_1 + 4),0,&DAT_00151821);
  return;
}
