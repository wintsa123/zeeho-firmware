// 功能：实现 CsrBtSdReadServicesCancelReqAllState：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtSdSdpQueueHandler、CsrBtSdSendCancelReadServicesCfm，使用字符串 "BtSdReadServicesCancelReqAllState"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdReadServicesCancelReqAllState
// 地址：0x18d8c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadServicesCancelReqAllState(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtSdReadServicesCancelReqAllState");
  }
  iVar2 = CsrBtSdSdpQueueHandler(param_1,0xe,*(undefined2 *)(iVar4 + 2),0);
  if (iVar2 == 0) {
    if ((((char)param_1[2] == '\x02') && (*(short *)(iVar4 + 2) == (short)param_1[1])) &&
       ((short)param_1[0x25] == 0xe)) {
      CsrBtSdSendCancelReadServicesCfm();
      if ((param_1[0x23] & 0x1800U) == 0x1000) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)((int)param_1 + 6),7);
        }
        iVar2 = param_1[4];
        *(undefined1 *)((int)param_1 + 6) = 7;
        if (*(int *)(iVar2 + 0xb4) != 0) {
          uVar3 = CsrBtGattCancelReq_struct(param_1[0x2e],*(int *)(iVar2 + 0xb4));
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
          iVar2 = param_1[4];
        }
        iVar4 = __stack_chk_guard;
        if (iVar1 == __stack_chk_guard) {
          if (*(int *)(iVar2 + 0xb4) == 0) {
            return;
          }
          uVar3 = CsrBtGattDisconnectReq_struct(param_1[0x2e]);
          if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
          return;
        }
      }
      else if (*(char *)((int)param_1 + 6) == '\x06') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)((int)param_1 + 6),7);
        }
        iVar2 = __stack_chk_guard;
        *(undefined1 *)((int)param_1 + 6) = 7;
        if (iVar1 == iVar2) {
          CsrBtUtilSdcSearchCancel(param_1,param_1[0x24]);
          return;
        }
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)((int)param_1 + 6),5);
        }
        iVar2 = __stack_chk_guard;
        *(undefined1 *)((int)param_1 + 6) = 5;
        if (iVar1 == iVar2) {
          CsrBtCmCancelReadRemoteNameReqSend
                    (CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(param_1[4] + 8),
                     *(undefined4 *)(param_1[4] + 0xc));
          return;
        }
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtSdSendCancelReadServicesCfm(*(undefined2 *)(iVar4 + 2));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
