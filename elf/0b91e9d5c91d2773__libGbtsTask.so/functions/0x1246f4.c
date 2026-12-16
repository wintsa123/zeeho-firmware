// 功能：实现 handler_msbc_decoder：处理相关业务逻辑；调用 memcpy、get_time_s、ap_is_log_enable、get_log_level、__aeabi_idiv，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_0047d2b8，根据条件分支处理。
// 名称：handler_msbc_decoder
// 地址：0x1246f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handler_msbc_decoder(void *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_3dc [672];
  uint local_13c;
  char local_138;
  char local_2f;
  int local_2c;

  local_2c = __stack_chk_guard;
  memcpy(auStack_3dc,param_1,0x3b0);
  bVar1 = *(byte *)(param_3 + 1);
  iVar2 = get_time_s();
  if (DAT_0047d2b8 == 0) {
    DAT_0047d2bc = DAT_0047d2bc + param_2;
    DAT_0047d2b8 = iVar2;
  }
  else {
    DAT_0047d2bc = DAT_0047d2bc + param_2;
    if (0 < iVar2 - DAT_0047d2b8) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar5 = __aeabi_idiv(DAT_0047d2bc,iVar2 - DAT_0047d2b8);
        __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","msbc_decoder_in_data",uVar5,param_2
                           );
      }
      DAT_0047d2bc = 0;
      DAT_0047d2b8 = iVar2;
    }
  }
  if (local_138 == -1) {
LAB_001247fe:
    mindtree_msbc_dec(param_3,0x3c,&DAT_0047d2c0);
    if (local_2f == '\0') {
LAB_00124846:
      memcpy(&DAT_0047d680,&DAT_0047d2c0,0xf0);
      goto LAB_00124858;
    }
  }
  else {
    uVar7 = local_13c + 1;
    while ((ushort)(bVar1 >> 4) != *(ushort *)((int)&btui_msbc_h2 + (uVar7 & 3) * 2) >> 0xc) {
      uVar7 = uVar7 + 1;
    }
    if (local_13c + 1 == uVar7) goto LAB_001247fe;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"lost frame: %d, may use the plc function",
                          uVar7 - local_13c);
    }
    if (local_2f == '\0') {
      mindtree_msbc_dec(param_3,0x3c,&DAT_0047d2c0);
      goto LAB_00124846;
    }
    uVar7 = uVar7 + ~local_13c & 0xff;
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        Msbc_PLC_bad_frame(msbc_plc_state,&DAT_0047d2c0,&DAT_0047d4a0);
        uVar6 = uVar6 + 1;
        pvVar4 = memcpy(&DAT_0047d680,&DAT_0047d4a0,0xf0);
        gbts_apm_speaker_in(16000,1,pvVar4,0xf0);
      } while (uVar6 != uVar7);
    }
    mindtree_msbc_dec(param_3,0x3c,&DAT_0047d2c0);
  }
  Msbc_PLC_good_frame(msbc_plc_state,&DAT_0047d2c0,&DAT_0047d4a0);
  memcpy(&DAT_0047d680,&DAT_0047d4a0,0xf0);
LAB_00124858:
  gbts_apm_speaker_in(16000,1,&DAT_0047d680,0xf0);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_3);
  return;
}
