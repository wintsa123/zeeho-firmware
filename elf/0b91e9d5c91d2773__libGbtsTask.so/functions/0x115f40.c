// 功能：处理 AvConnectInd。
// 名称：handleAvConnectInd
// 地址：0x115f40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvConnectInd(int param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  iVar8 = __stack_chk_guard;
  uVar3 = connectionSlotLocateAv();
  if (uVar3 < 3) {
    *(char *)(param_1 + 0x10) = (char)uVar3;
    iVar6 = uVar3 * 0x30 + param_1;
    *(undefined1 *)(iVar6 + 0x28) = 1;
    *(undefined1 *)(iVar6 + 0x26) = 0;
    uVar1 = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(iVar6 + 0x25) = 1;
    iVar9 = (short)uVar3 * 0x30 + param_1;
    *(undefined1 *)(iVar6 + 0x24) = uVar1;
    puVar7 = (undefined4 *)(param_1 + (uVar3 + 0x22) * 8);
    *(undefined4 *)(iVar9 + 0x38) = *(undefined4 *)(param_2 + 0xc);
    uVar5 = *(undefined4 *)(param_2 + 8);
    *puVar7 = *(undefined4 *)(param_2 + 4);
    puVar7[1] = uVar5;
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Connection established (id: %d)",uVar3);
    }
    iVar6 = av_has_other_connection((undefined4 *)(param_2 + 4));
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
      CsrBtCmRoleDiscoveryReqSend(*(undefined2 *)(param_1 + 0x14),*puVar7,puVar7[1]);
      iVar6 = filtersRun(param_1,0);
      if (((iVar6 == 0) && (iVar6 = ap_is_log_enable(), iVar6 != 0)) &&
         (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"Error initialising filters!\n");
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(8);
      *puVar4 = 0x23;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar9 + 0x38);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"has other av connection");
      }
    }
    iVar6 = __stack_chk_guard;
    if (iVar8 == __stack_chk_guard) {
      iVar8 = param_2 + 4;
      if ((DAT_0047d284 != '\0') && (iVar9 = CsrBtBdAddrEq(iVar8,&DAT_0047d288), iVar9 != 0)) {
        DAT_0047d284 = '\0';
      }
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        if (iVar8 == 0) {
          iVar9 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar9 + 0x8c),"null",4);
          *(undefined1 *)(iVar9 + 0x90) = 0;
        }
        else {
          uVar2 = *(ushort *)(param_2 + 10);
          iVar9 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar9 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar2,
                   (uint)*(byte *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
        }
        iVar9 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpConnectInd",iVar9 + 0x8c);
      }
      if (DAT_0047d290 != 0) {
        CsrSchedTimerCancel(DAT_0047d290,0);
        DAT_0047d290 = 0;
      }
      avrcp_check_a2dp_cancel(iVar8);
      if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      ap_send_a2dp_connected(iVar8,1);
      return;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"No more connections allowed!\n");
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *puVar4 = 4;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
    if (iVar8 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
