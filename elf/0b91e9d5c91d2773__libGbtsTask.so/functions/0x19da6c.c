// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCmDmLocalQueueHandler、ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmDmWriteLpSettingsOnlyLowPowerMsgSend，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0019da6c
// 地址：0x19da6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019da6c(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  uVar1 = returnNumOfAclConnection();
  if (uVar1 < 2) {
    CsrBtCmDmLocalQueueHandler();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "nextSwitchRoleHandler",0xf4);
    }
  }
  else {
    returnNextAclConnectionElement(param_1,&local_18);
    if (local_18 != 0) {
      if (*(char *)(local_18 + 0x6e) == '\0') {
        CsrBtCmDmWriteLpSettingsOnlyLowPowerMsgSend
                  (param_1,*(undefined4 *)(local_18 + 0x30),*(undefined4 *)(local_18 + 0x34),5);
        *(undefined1 *)(param_1 + 0x58e) = 0;
        *(undefined1 *)(local_18 + 0x6f) = 1;
      }
      else {
        CsrBtCmDmModeChangeRoleSwitchHandler
                  (param_1,*(undefined4 *)(local_18 + 0x30),*(undefined4 *)(local_18 + 0x34));
      }
      goto LAB_0019daa6;
    }
    CsrBtCmDmLocalQueueHandler();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "nextSwitchRoleHandler",0xee);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_0019daa6:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
