// 功能：调用 CsrBtCmL2caModeChangeIndMsgSend 发送指示消息。
// 名称：CsrBtCmL2caConnectCfmMsgHandler
// 地址：0x1aa20c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConnectCfmMsgHandler(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  char local_31;
  int local_30;
  int local_2c;

  puVar2 = *(undefined2 **)(param_2 + 0xc);
  puVar3 = (undefined4 *)(puVar2 + 0x1c);
  local_2c = __stack_chk_guard;
  CsrBtCmDmSmClearRebondData();
  CsrBtCmDmUpdateAndClearCachedParamReqSend(*puVar3,*(undefined4 *)(puVar2 + 0x1e));
  FUN_001a9b30(*puVar2,*(undefined4 *)(puVar2 + 8),puVar2[5],puVar2[0x20],puVar2[0x21],*puVar3,
               *(undefined4 *)(puVar2 + 0x1e),param_3,param_4,puVar2[0x38]);
  if (param_3 == 0 && param_4 == 0xc) {
    returnAclConnectionElement(param_1,*puVar3,*(undefined4 *)(puVar2 + 0x1e),&local_30);
    if ((local_30 != 0) && (*(char *)(puVar2 + 0x26) != *(char *)(local_30 + 0x77))) {
      *(char *)(puVar2 + 0x26) = *(char *)(local_30 + 0x77);
      CsrBtCmL2caModeChangeIndMsgSend
                (puVar2,*(undefined2 *)(local_30 + 0x66),*(undefined1 *)(local_30 + 0x77),0,0xc);
    }
    cmDmAclKickRoleSwitch(param_1);
    iVar1 = ap_is_log_enable();
  }
  else {
    numberOfSecurityRegister
              (param_1,puVar2[5],*puVar3,*(undefined4 *)(puVar2 + 0x1e),&local_31,&local_30);
    if (local_31 == '\x01') {
      dm_sm_unregister_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,puVar3,2,puVar2[5],0);
    }
    CsrBtCmL2capClearL2capTableIndex(param_1,param_2 + 0xc);
    iVar1 = ap_is_log_enable();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmL2caConnectCfmMsgHandler",0xc3);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
