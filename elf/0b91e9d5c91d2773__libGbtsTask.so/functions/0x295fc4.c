// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciSendRegisterEventHandlerCfm
// 地址：0x295fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSendRegisterEventHandlerCfm(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(2);
  *puVar1 = 0x8000;
  CsrSchedMessagePut(param_1,0x600,puVar1);
  return;
}
