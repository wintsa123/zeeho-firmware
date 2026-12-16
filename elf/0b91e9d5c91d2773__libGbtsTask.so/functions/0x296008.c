// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciSendUnregisterAclHandlerCfm
// 地址：0x296008
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSendUnregisterAclHandlerCfm
               (undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  *puVar1 = 0x8002;
  puVar1[1] = param_2;
  CsrSchedMessagePut(param_1,0x600,puVar1,0x8002,param_4);
  return;
}
