// 功能：将调用转交给 ObexUtilAbortRequestEx。
// 名称：CsrBtOpcAbortReqHandler
// 地址：0x1570e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015710e) */

void CsrBtOpcAbortReqHandler(int param_1)

{
  ObexUtilAbortRequestEx(*(undefined4 *)(param_1 + 0xc),0,&UNK_00156c55);
  return;
}
