// 功能：实现 CsrBtSdUtilReadRemoteNameStop：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattDisconnectReq_struct，使用字符串 "BtSdUtilReadRemoteNameStop processState=%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdUtilReadRemoteNameStop
// 地址：0x19262c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilReadRemoteNameStop(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x7c),0);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar1 = *(char *)(param_1 + 6);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"BtSdUtilReadRemoteNameStop processState=%d",
                        *(undefined1 *)(param_1 + 6));
    cVar1 = *(char *)(param_1 + 6);
  }
  if (cVar1 == '\x03') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),4);
    }
    *(undefined1 *)(param_1 + 6) = 4;
    iVar3 = __stack_chk_guard;
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x18) << 0x15 < 0) {
      if (iVar2 == __stack_chk_guard) {
        if (*(int *)(*(int *)(param_1 + 0x10) + 0xb4) == 0) {
          return;
        }
        uVar4 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(param_1 + 0xb8));
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
        return;
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"::cancel read name");
      }
      if (iVar2 == __stack_chk_guard) {
        CsrBtCmCancelReadRemoteNameReqSend
                  (CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                   *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
        return;
      }
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
