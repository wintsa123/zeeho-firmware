// 功能：实现 CsrBtCmL2caCancelConnectAcceptCfmMsgSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtCmL2caCancelConnectAcceptCfmMsgSend
// 地址：0x1aa514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caCancelConnectAcceptCfmMsgSend
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  puVar3[1] = param_3;
  puVar3[4] = param_6;
  *puVar3 = 0x8203;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar3);
  return;
}
