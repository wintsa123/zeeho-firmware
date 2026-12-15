// 功能：实现 CsrBtCmDmHciSwitchRoleCompleteHandler：处理相关业务逻辑；调用 CsrBtCmWriteDmLinkSuperVisionTimeoutHandler、CsrBtBdAddrEq、FUN_001a434c、FUN_001a43ac、CsrBtCmDmGetAclRoleVars，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 LAB_001a54aa，根据条件分支处理。
// 名称：CsrBtCmDmHciSwitchRoleCompleteHandler
// 地址：0x1a5428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciSwitchRoleCompleteHandler(int *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  char cVar9;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar8 = *param_1;
  cVar9 = *(char *)(iVar8 + 4);
  local_2c = __stack_chk_guard;
  if (cVar9 == '\0') {
    cVar9 = *(char *)(iVar8 + 0x10);
    if (cVar9 == '\0') {
      CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
                (param_1,CSR_BT_CM_IFACEQUEUE,0x2000,*(undefined4 *)(iVar8 + 8),
                 *(undefined4 *)(iVar8 + 0xc));
      cVar9 = *(char *)(iVar8 + 4);
      if (cVar9 != '\0') goto LAB_001a54aa;
      cVar9 = *(char *)(iVar8 + 0x10);
    }
    local_34 = *(undefined4 *)(iVar8 + 8);
    uStack_30 = *(undefined4 *)(iVar8 + 0xc);
    piVar5 = param_1 + 0x18e;
    do {
      while ((piVar5[-3] == 0x25 && (iVar1 = CsrBtBdAddrEq(&local_34,piVar5 + -2), iVar1 != 0))) {
        piVar6 = piVar5 + 0xc;
        FUN_001a434c(*(undefined2 *)((int)param_1 + 0x7ba),piVar5,cVar9,0,0xc);
        piVar5 = piVar6;
        if (piVar6 == param_1 + 0x1ee) goto LAB_001a54a2;
      }
      piVar5 = piVar5 + 0xc;
    } while (piVar5 != param_1 + 0x1ee);
LAB_001a54a2:
    *(undefined1 *)((int)param_1 + 0x7c2) = 0xff;
  }
  else {
LAB_001a54aa:
    FUN_001a43ac(param_1,*(undefined1 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 8),
                 *(undefined4 *)(iVar8 + 0xc),cVar9,0);
  }
  piVar5 = (int *)(iVar8 + 8);
  returnAclConnectionElement(param_1,*piVar5,*(undefined4 *)(iVar8 + 0xc),&local_3c);
  if (local_3c != 0) {
    *(undefined1 *)(local_3c + 0x6e) = *(undefined1 *)(iVar8 + 0x10);
  }
  if ((*(char *)((int)param_1 + 0x32) == '\0') ||
     (iVar1 = CsrBtBdAddrEq(piVar5,param_1 + 0x15), iVar1 == 0)) goto LAB_001a54dc;
  cVar9 = (char)param_1[99];
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0x58e) = 0;
  if (cVar9 == '\a') {
    puVar7 = (undefined2 *)*param_1;
    returnAclConnectionElement
              (param_1,*(undefined4 *)(puVar7 + 4),*(undefined4 *)(puVar7 + 6),&local_38);
    puVar2 = (uint *)CsrBtCmDmGetAclRoleVars(local_38);
    if ((*(char *)(puVar7 + 2) == '\0') && (local_38 != 0)) {
      uVar3 = *puVar2;
      if (uVar3 == 2) {
        if (*(char *)((int)puVar2 + 6) == *(char *)(puVar7 + 8)) {
          iVar8 = CsrBtCmDmReturnLinkPolicySettings(param_1,param_1[100],param_1[0x65]);
          if (-1 < iVar8 << 0x1f) {
            *puVar2 = 3;
            CsrBtCmDmWriteLpSettingsOverrideMssMsgSend(param_1,param_1[100],param_1[0x65],7,iVar8);
            goto LAB_001a54dc;
          }
          iVar8 = param_1[4];
          *puVar2 = 0;
          *(undefined1 *)(param_1 + 99) = 0xb;
          CsrBtCmRoleSwitchCfmSend
                    ((short)iVar8,0,0xc,param_1[100],param_1[0x65],*(undefined1 *)(local_38 + 0x6e),
                     puVar2[2]);
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                0x317100,0x379);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
          goto LAB_001a56ec;
        }
      }
      else if (uVar3 == 3) goto LAB_001a54dc;
      CsrStateEventExceptionWithInfo(&DAT_003157dc,4,*puVar7,uVar3 & 0xffff,0x317138,0x389);
      *(undefined1 *)(param_1 + 99) = 0xb;
      CsrBtCmRoleSwitchCfmSend((short)param_1[4],2,0xc,param_1[100],param_1[0x65],2,0);
      CsrBtCmDmLocalQueueHandler();
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317100,
                            0x392);
      }
    }
    else {
      uVar4 = 0xc;
      *(undefined1 *)(param_1 + 99) = 0xb;
      cVar9 = '\x04';
      if (*(char *)(puVar7 + 2) != '\0') {
        uVar4 = 0;
        cVar9 = *(char *)(puVar7 + 2);
      }
      CsrBtCmRoleSwitchCfmSend((short)param_1[4],cVar9,uVar4,param_1[100],param_1[0x65],2,0);
      CsrBtCmDmLocalQueueHandler();
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317100,
                            0x3b1);
      }
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmAclRoleVarsClear(puVar2);
  }
  else {
    if (cVar9 == '\t') {
      if (local_3c != 0) {
        *(undefined1 *)(local_3c + 0x6d) = 0;
      }
      CsrBtCmDmAclProcessNextMarkedForMss(param_1);
      goto LAB_001a54dc;
    }
    if (cVar9 != '\0') {
      if (local_3c != 0) {
        *(undefined1 *)(local_3c + 0x6f) = 1;
      }
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*piVar5,*(undefined4 *)(iVar8 + 0xc),0xff);
      goto LAB_001a54dc;
    }
    iVar1 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromIndex,param_1 + 0xb);
    if (iVar1 != 0) {
      iVar8 = *(int *)(iVar8 + 0xc);
      param_1[0x30] = *piVar5;
      param_1[0x31] = iVar8;
      CsrBtCmRfcScoConnectReqHandler(param_1,param_1[0x30],param_1[0x31]);
      goto LAB_001a54dc;
    }
LAB_001a56ec:
    CsrBtCmDmLocalQueueHandler();
  }
LAB_001a54dc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
