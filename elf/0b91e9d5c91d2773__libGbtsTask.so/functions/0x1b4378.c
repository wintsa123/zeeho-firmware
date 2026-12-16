// 功能：实现 CsrBtCmDmSyncDisconnectRfcHandler：清理、释放相关资源或注销对象；调用 RfcDisconnectReqSend、FUN_001b3f00、CsrHciDeRegisterScoHandle、CsrBtCmScoFreePacketTypeArray、__stack_chk_fail，操作全局量 LAB_001b43d0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSyncDisconnectRfcHandler
// 地址：0x1b4378
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncDisconnectRfcHandler
               (undefined4 param_1,undefined2 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_2 + 0x12);
  if (iVar2 == 9) {
    RfcDisconnectReqSend(param_2[4]);
  }
  else if ((iVar2 != 10) && (iVar2 != 8)) {
    if (param_3 == 0) {
      FUN_001b3f00(*param_2,*(undefined4 *)(param_2 + 4),param_2[0x57],1,param_4);
      CsrHciDeRegisterScoHandle(param_2[0x57]);
      param_2[0x57] = 0xffff;
    }
    else {
      FUN_001b3f00(*param_2,*(undefined4 *)(param_2 + 4),param_2[0x57],0,param_4);
    }
    goto LAB_001b43d0;
  }
  CsrHciDeRegisterScoHandle(param_2[0x57]);
  param_2[0x57] = 0xffff;
LAB_001b43d0:
  CsrBtCmScoFreePacketTypeArray(param_2 + 0x62);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmSyncClearPcmSlotFromTable(param_1,param_2 + 0x56);
  return;
}
