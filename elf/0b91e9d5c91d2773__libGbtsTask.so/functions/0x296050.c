// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciSendUnregisterScoHandlerCfm
// 地址：0x296050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSendUnregisterScoHandlerCfm
               (undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  *puVar1 = 0x8004;
  puVar1[1] = param_2;
  CsrSchedMessagePut(param_1,0x600,puVar1,0x8004,param_4);
  return;
}
