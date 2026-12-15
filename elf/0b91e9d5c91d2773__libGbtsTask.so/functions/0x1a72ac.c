// 功能：实现 CsrBtCmDmHciWriteDefaultLinkPolicySettingsCompleteHandler：设置、写入或发送数据；调用 block、CsrGeneralExceptionWithInfo、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，使用字符串 "HCI command failed"，并访问全局量 DAT_003157dc，根据条件分支处理。
// 名称：CsrBtCmDmHciWriteDefaultLinkPolicySettingsCompleteHandler
// 地址：0x1a72ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a4de) */
/* WARNING: Removing unreachable block (ram,0x0028a4e8) */

void CsrBtCmDmHciWriteDefaultLinkPolicySettingsCompleteHandler(undefined4 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;

  iVar5 = __stack_chk_guard;
  puVar7 = (undefined2 *)*param_1;
  if (param_1[2] == 0xe) {
    if (*(char *)(puVar7 + 2) != '\0') {
      CsrGeneralExceptionWithInfo
                (&DAT_003157dc,4,*puVar7,"HCI command failed",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_write_lp_settings_handler.c"
                 ,0x45e);
    }
    iVar6 = __stack_chk_guard;
    if (iVar5 == __stack_chk_guard) {
      uVar2 = *(undefined1 *)((int)param_1 + 0xda);
      puVar7 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar7 + 1) = 0;
      *(undefined1 *)((int)puVar7 + 3) = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      *(undefined1 *)((int)puVar7 + 5) = 0;
      *(undefined1 *)(puVar7 + 2) = uVar2;
      *puVar7 = 0xc47;
      if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar7);
      return;
    }
  }
  else {
    bVar1 = *(byte *)(puVar7 + 2);
    if ((bVar1 == 0) || (sVar3 = *(short *)(param_1 + 0x5c), CSR_BT_CM_IFACEQUEUE == sVar3)) {
      iVar6 = ap_is_log_enable();
    }
    else {
      uVar8 = param_1[100];
      uVar2 = *(undefined1 *)(param_1 + 0x65);
      uVar4 = *(undefined2 *)((int)param_1 + 0x196);
      puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined4 *)(puVar7 + 2) = uVar8;
      *(undefined1 *)(puVar7 + 4) = uVar2;
      puVar7[5] = uVar4;
      puVar7[6] = (ushort)bVar1;
      *puVar7 = 0x8705;
      puVar7[7] = 0;
      CsrSchedMessagePut(sVar3,0x104,puVar7);
      iVar6 = ap_is_log_enable();
    }
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmHciWriteDefaultLinkPolicySettingsCompleteHandler",0x477);
    }
    if (iVar5 == __stack_chk_guard) {
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
