// 功能：实现 CsrBtCmCallbackSendSimpleBlock：设置、写入或发送数据；调用 CsrBtCmCallbackNew、CsrBtCmCallbackAddFct、FUN_00197044、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmCallbackSendSimpleBlock
// 地址：0x1974a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackSendSimpleBlock
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtCmCallbackNew();
  CsrBtCmCallbackAddFct(iVar2,1,param_3,param_4,0,param_7);
  iVar3 = FUN_00197044(*(undefined4 *)(param_1 + 8),param_1 + 0x5bc,iVar2);
  if (iVar3 == 0) {
    CsrSchedMessagePut(param_2,param_3,param_6);
    *(undefined4 *)(iVar2 + 0x5c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
