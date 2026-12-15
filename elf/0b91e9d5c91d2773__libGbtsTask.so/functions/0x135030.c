// 功能：处理 GapBondCfm。
// 名称：handleGapBondCfm
// 地址：0x135030
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapBondCfm(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                     short param_5,short param_6,undefined1 param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint local_b8;
  byte local_b4;
  ushort local_b2;
  undefined1 auStack_ac [128];
  int local_2c;

  iVar1 = gapAppInstData;
  local_b4 = (byte)param_3;
  local_b2 = (ushort)((uint)param_3 >> 0x10);
  local_2c = __stack_chk_guard;
  local_b8 = param_2;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar3 + 0xdc),0x14,"%04X%02X%06X",(uint)local_b2,(uint)local_b4,local_b8);
    __android_log_print(4,"gocgap","%s saved:%d addr:%s addrType:%d cod:0x%X, result:%d",
                        "handleGapBondCfm",param_1,(char *)(iVar3 + 0xdc),param_7,param_4,param_6);
  }
  *(undefined1 *)(iVar1 + 0x11a) = 0;
  if (DAT_0047db10 != 0) {
    CsrSchedTimerCancel(DAT_0047db10,0,0);
    DAT_0047db10 = 0;
  }
  memset(auStack_ac,0,0x80);
  read_name_by_addr(&local_b8,auStack_ac,0x80);
  if (param_6 == 0 && param_5 == 0x21) {
    puVar5 = (undefined1 *)(iVar1 + 4);
    if (*(char *)(iVar1 + 4) == '\0') {
      puVar5 = auStack_ac;
    }
    write_pairlist_except_connected_devices(&local_b8,puVar5);
    puVar5 = (undefined1 *)(iVar1 + 4);
    if (*(char *)(iVar1 + 4) == '\0') {
      puVar5 = auStack_ac;
    }
    ap_send_pair_state(&local_b8,param_4,puVar5,1,0);
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      read_pair_list(ap_send_pair_list);
      ap_send_pair_list_over();
    }
    else {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar4 = 5;
      uVar2 = CsrSchedTaskQueueGet();
      puVar4[1] = uVar2;
      uVar6 = *(undefined4 *)(iVar1 + 0xe4);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar1 + 0xe0);
      *(undefined4 *)(puVar4 + 4) = uVar6;
      *(undefined4 *)(puVar4 + 6) = 0;
      *(undefined4 *)(puVar4 + 8) = 0;
      *(undefined4 *)(puVar4 + 10) = 0;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar4);
      tid_delay_send_pairlist = CsrSchedTimerSet(100000,&DAT_00133665,0,0);
    }
  }
  else {
    ap_send_pair_state(&local_b8,param_4,iVar1 + 4,0,0);
  }
  memset((void *)(iVar1 + 0x107),0,0x11);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
