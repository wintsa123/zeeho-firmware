// 功能：将调用转交给 ObexUtilAbortRequestEx。
// 名称：CsrBtMapcAbortReqHandler
// 地址：0x155b90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00155bba) */

void CsrBtMapcAbortReqHandler(int param_1)

{
  ObexUtilAbortRequestEx(*(undefined4 *)(param_1 + 0x28),0,&UNK_00153db1);
  return;
}
