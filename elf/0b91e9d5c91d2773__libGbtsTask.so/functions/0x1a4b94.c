// 功能：实现 CsrBtCmSwitchRoleReqHandler：处理相关业务逻辑；调用 CsrBtCmRoleSwitchCfmSend、ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmDmGetAclRoleVars，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmSwitchRoleReqHandler
// 地址：0x1a4b94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSwitchRoleReqHandler(int *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_20;
  int local_1c;

  iVar6 = *param_1;
  piVar7 = (int *)(iVar6 + 4);
  local_1c = __stack_chk_guard;
  returnAclConnectionElement(param_1,*piVar7,*(undefined4 *)(iVar6 + 8),&local_20);
  if (local_20 == 0) {
    CsrBtCmRoleSwitchCfmSend
              (*(undefined2 *)(iVar6 + 2),4,0xc,*(undefined4 *)(iVar6 + 4),
               *(undefined4 *)(iVar6 + 8),2,0);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317034,
                          0x255);
    }
  }
  else {
    puVar2 = (undefined4 *)CsrBtCmDmGetAclRoleVars();
    if ((*(int *)(iVar6 + 0x10) == 0) || (*(char *)(iVar6 + 0xc) == '\x02')) {
      CsrBtCmRoleSwitchCfmSend
                (*(undefined2 *)(iVar6 + 2),0,0xc,*(undefined4 *)(local_20 + 0x30),
                 *(undefined4 *)(local_20 + 0x34),2,0);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317034,
                            0x248);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      CsrBtCmDmAclRoleVarsClear(puVar2);
      goto LAB_001a4c46;
    }
    iVar3 = CsrBtCmBnepRoleSwitchAllowed(param_1);
    if (iVar3 == 0) {
      sVar1 = *(short *)(iVar6 + 2);
    }
    else {
      sVar1 = *(short *)(iVar6 + 2);
      uVar4 = *(undefined4 *)(iVar6 + 0x10);
      if (*(short *)(puVar2 + 1) == -1 || sVar1 == *(short *)(puVar2 + 1)) {
        *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)(iVar6 + 0xc);
        puVar2[2] = uVar4;
        *(short *)(puVar2 + 1) = sVar1;
        if (*(char *)(iVar6 + 0xc) != *(char *)(local_20 + 0x6e)) {
          *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar6 + 2);
          iVar3 = *piVar7;
          iVar5 = *(int *)(iVar6 + 8);
          param_1[100] = iVar3;
          param_1[0x65] = iVar5;
          if ((int)((uint)*(ushort *)(local_20 + 0x38) << 0x1f) < 0) {
            *(undefined1 *)(param_1 + 99) = 7;
            FUN_001a42e4(iVar3,iVar5,*(undefined1 *)((int)puVar2 + 6));
          }
          else {
            *puVar2 = 1;
            CsrBtCmDmWriteLpSettingsReqMsgSendExt(*piVar7,*(undefined4 *)(iVar6 + 8),7);
          }
          goto LAB_001a4c46;
        }
        CsrBtCmRoleSwitchCfmSend
                  (sVar1,0,0xc,*(undefined4 *)(local_20 + 0x30),*(undefined4 *)(local_20 + 0x34),
                   *(char *)(iVar6 + 0xc),uVar4);
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              0x317034,0x21e);
        }
        goto LAB_001a4c14;
      }
    }
    CsrBtCmRoleSwitchCfmSend
              (sVar1,1,0xc,*(undefined4 *)(local_20 + 0x30),*(undefined4 *)(local_20 + 0x34),2,0);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317034,
                          0x23d);
    }
  }
LAB_001a4c14:
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001a4c46:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
