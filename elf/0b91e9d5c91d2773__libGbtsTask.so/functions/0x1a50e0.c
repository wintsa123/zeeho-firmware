// 功能：实现 CsrBtCmDmSwitchRoleReqHandler：处理相关业务逻辑；调用 CsrBtCmDmGetAclRoleVars、CsrBtCmRoleSwitchCfmSend、CsrBtCmDmLocalQueueHandler、ap_is_log_enable、get_log_level，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmSwitchRoleReqHandler
// 地址：0x1a50e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSwitchRoleReqHandler(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  ushort local_32;
  int local_30;
  int local_2c;
  undefined4 uStack_28;
  int local_24;

  iVar3 = *param_1;
  local_24 = __stack_chk_guard;
  if (*(char *)(iVar3 + 0xd) == '\a') {
    returnAclConnectionElement(param_1,*(int *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),&local_2c);
    puVar2 = (undefined4 *)CsrBtCmDmGetAclRoleVars(local_2c);
    if (local_2c == 0) {
      CsrBtCmRoleSwitchCfmSend((short)param_1[0x5c],4,0xc,param_1[100],param_1[0x65],2,0);
      CsrBtCmDmLocalQueueHandler();
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x3170a4,
                            0x2dd);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      CsrBtCmDmAclRoleVarsClear(puVar2);
    }
    else {
      *puVar2 = 2;
      dm_hci_switch_role(param_1 + 100,*(undefined1 *)(iVar3 + 0xc),0);
      *(undefined1 *)((int)param_1 + 0x32) = 1;
      *(short *)(param_1 + 4) = (short)param_1[0x5c];
      iVar4 = *(int *)(iVar3 + 8);
      param_1[0x15] = *(int *)(iVar3 + 4);
      param_1[0x16] = iVar4;
    }
  }
  else {
    *(char *)(param_1 + 99) = *(char *)(iVar3 + 0xd);
    cVar6 = '\x02';
    iVar3 = returnNumOfAclConnection();
    iVar4 = *param_1;
    *(undefined1 *)((int)param_1 + 0x31) = 0;
    piVar5 = (int *)(iVar4 + 4);
    *(undefined1 *)((int)param_1 + 0x58d) = *(undefined1 *)(iVar4 + 0xc);
    CsrBtCmDmClearRoleCheckedFlag(param_1);
    returnAclConnectionElement(param_1,*piVar5,*(undefined4 *)(iVar4 + 8),&local_30);
    if (local_30 != 0) {
      cVar6 = *(char *)(local_30 + 0x6e);
    }
    cVar1 = *(char *)((int)param_1 + 0x58d);
    *(bool *)((int)param_1 + 0x58f) = cVar1 != '\x02';
    if (iVar3 == 0) {
      CsrBtCmDmLocalQueueHandler();
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x3170d4,
                            800);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
    else if ((iVar3 == 1) && ((char)param_1[0x164] == '\0')) {
      if (cVar1 == '\x02' || cVar1 == cVar6) {
        local_2c = *piVar5;
        uStack_28 = *(undefined4 *)(iVar4 + 8);
        CsrBtCmReturnLowPowerSettings(param_1,local_2c,uStack_28,&local_32);
        *(undefined1 *)((int)param_1 + 0x58e) = 0;
        local_32 = local_32 | 1;
        CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,local_2c,uStack_28,5,local_32);
        FUN_001a43ac(param_1,cVar6,local_2c,uStack_28,0,0xc);
      }
      else {
        CsrBtCmDmModeChangeRoleSwitchHandler(param_1,*piVar5,*(undefined4 *)(iVar4 + 8));
      }
    }
    else {
      FUN_001a4f98(param_1,local_30 + 0x6f,cVar6,*(undefined4 *)(iVar4 + 4),
                   *(undefined4 *)(iVar4 + 8));
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
