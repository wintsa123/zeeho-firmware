// 功能：实现 CsrBtCmWriteLpSettingsCompleteCmHandler：设置、写入或发送数据；调用 CsrBtCmReturnNumOfConnectionsToPeerDevice、CsrBtCmDmLocalQueueHandler、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmWriteLpSettingsCompleteCmHandler
// 地址：0x1a67a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLpSettingsCompleteCmHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = returnNumOfAclConnection();
  iVar5 = *param_1;
  piVar6 = (int *)(iVar5 + 8);
  uVar7 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*piVar6,*(undefined4 *)(iVar5 + 0xc));
  if (iVar2 == 0 || (int)uVar7 == 0) {
    CsrBtCmDmLocalQueueHandler((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteCmHandler",0x22e);
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x58e) != '\0') {
      dm_hci_switch_role(piVar6,*(undefined1 *)((int)param_1 + 0x58d));
      *(undefined1 *)((int)param_1 + 0x32) = 1;
      iVar2 = *(int *)(iVar5 + 0xc);
      param_1[0x15] = *piVar6;
      param_1[0x16] = iVar2;
      goto LAB_001a6870;
    }
    iVar3 = CsrBtCmDmReturnActualMode(param_1,*piVar6,*(undefined4 *)(iVar5 + 0xc));
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s numofAcl=%d actualMode=%04X roleSwitchLinkMode=%04X",
                          "CsrBtCmWriteLpSettingsCompleteCmHandler",iVar2,iVar3,
                          *(undefined1 *)((int)param_1 + 0x31));
    }
    if ((iVar3 == 0) && (cVar1 = *(char *)((int)param_1 + 0x31), cVar1 != '\0')) {
      iVar2 = *(int *)(iVar5 + 0xc);
      param_1[100] = *piVar6;
      param_1[0x65] = iVar2;
      *(char *)(param_1 + 0xc) = cVar1;
      param_1[0x1e] = 3;
      CsrBtCmDmHciModeChangeFromActive(param_1,*piVar6,*(undefined4 *)(iVar5 + 0xc),cVar1);
      goto LAB_001a6870;
    }
    *(undefined1 *)((int)param_1 + 0x31) = 0;
    if (iVar2 == 1) {
      CsrBtCmDmLocalQueueHandler();
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLpSettingsCompleteCmHandler",0x24d);
      }
    }
    else {
      returnNextAclConnectionElement(param_1,&local_20);
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,"%s numOfAcl=%d more than one ACL connection",
                            "CsrBtCmWriteLpSettingsCompleteCmHandler",iVar2);
      }
      if (local_20 != 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s the next acl device:%04X%02X%06X",
                              "CsrBtCmWriteLpSettingsCompleteCmHandler",
                              *(undefined2 *)(local_20 + 0x36),*(undefined1 *)(local_20 + 0x34),
                              *(undefined4 *)(local_20 + 0x30));
        }
        if (*(char *)(local_20 + 0x6e) == '\0') {
          *(undefined1 *)((int)param_1 + 0x58e) = 0;
          *(undefined1 *)(local_20 + 0x6f) = 1;
          CsrBtCmDmWriteLpSettingsOnlyLowPowerMsgSend
                    (param_1,*(undefined4 *)(local_20 + 0x30),*(undefined4 *)(local_20 + 0x34),5);
        }
        else {
          CsrBtCmDmModeChangeRoleSwitchHandler
                    (param_1,*(undefined4 *)(local_20 + 0x30),*(undefined4 *)(local_20 + 0x34));
        }
        goto LAB_001a6870;
      }
      CsrBtCmDmLocalQueueHandler();
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLpSettingsCompleteCmHandler",0x26c);
      }
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001a6870:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
