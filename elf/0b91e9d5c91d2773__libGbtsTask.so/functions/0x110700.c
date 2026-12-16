// 功能：处理 AvrcpConnectCfm。
// 名称：handleAvrcpConnectCfm
// 地址：0x110700
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpConnectCfm(int param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;

  iVar10 = __stack_chk_guard;
  iVar5 = avrcpInstData;
  iVar11 = param_1 + 4;
  avrcp_cancle_tid();
  if ((DAT_0047b0bc != '\0') && (iVar6 = CsrBtBdAddrEq(iVar11,&DAT_0047b0c0), iVar6 != 0)) {
    DAT_0047b0bc = '\0';
  }
  *(undefined1 *)((uint)*(byte *)(iVar5 + 0xc) * 0xac + iVar5 + 0xc0) = 0;
  if (*(int *)(param_1 + 0x34) == 0x118000) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      uVar4 = *(ushort *)(param_1 + 10);
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar6 + 0x50),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(param_1 + 8),
               *(uint *)(param_1 + 4));
      __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleAvrcpConnectCfm",
                          (char *)(iVar6 + 0x50));
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        pcVar8 = "not supported";
      }
      else {
        pcVar8 = "supported";
      }
      __android_log_print(4,&DAT_002fd634,0x303434,pcVar8);
    }
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,0x303448,*(undefined2 *)(param_1 + 0x28),
                            *(undefined2 *)(param_1 + 0x2a),*(undefined4 *)(param_1 + 0x30),
                            *(undefined4 *)(param_1 + 0x2c));
      }
      *(undefined2 *)(iVar5 + 0x288) = *(undefined2 *)(param_1 + 0x28);
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      if (*(char *)(param_1 + 0xc) == '\0') {
        pcVar8 = "not supported";
      }
      else {
        pcVar8 = "supported";
      }
      __android_log_print(4,&DAT_002fd634,0x303488,pcVar8);
    }
    if (*(char *)(param_1 + 0xc) != '\0') {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,0x303498,*(undefined2 *)(param_1 + 0x14),
                            *(undefined2 *)(param_1 + 0x16),*(undefined4 *)(param_1 + 0x1c),
                            *(undefined4 *)(param_1 + 0x18));
      }
      *(undefined2 *)(iVar5 + 0x288) = *(undefined2 *)(param_1 + 0x14);
    }
    iVar6 = (uint)*(byte *)(iVar5 + 0xc) * 0xac + iVar5;
    *(undefined2 *)(iVar6 + 0xb4) = 0;
    *(undefined2 *)(iVar6 + 0xb6) = 0;
    ap_send_avrcp_connected(iVar11);
    DAT_0047b0d4 = 0;
    DAT_0047b0d0 = 0;
    puVar7 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar3 = *(undefined2 *)(iVar5 + 0xe);
    *puVar7 = 0x201;
    puVar7[1] = uVar3;
    uVar2 = *(undefined1 *)((uint)*(byte *)(iVar5 + 0xc) * 0xac + iVar5 + 0x18);
    *(undefined4 *)(puVar7 + 4) = 0x1fff;
    *(undefined4 *)(puVar7 + 6) = 1;
    *(undefined4 *)(puVar7 + 8) = 0;
    *(undefined1 *)(puVar7 + 2) = uVar2;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
    start_get_play_status();
    if (iVar10 == __stack_chk_guard) {
      start_get_music_info();
      return;
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      uVar4 = *(ushort *)(param_1 + 10);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x50),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(param_1 + 8),
               *(uint *)(param_1 + 4));
      __android_log_print(6,&DAT_002fd634,"%s addr:%s result:%d","handleAvrcpConnectCfm",
                          (char *)(iVar5 + 0x50),*(undefined2 *)(param_1 + 0x34));
    }
    iVar5 = __stack_chk_guard;
    if (iVar10 == __stack_chk_guard) {
      if (0 < DAT_0047a7a4) {
        iVar10 = 0;
        puVar9 = arry_app_callback;
        do {
          if (*(code **)(puVar9 + 0xbc) == (code *)0x0) {
            iVar5 = ap_is_log_enable();
            if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf20d8);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe798);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf20fc);
            (*pcVar1)();
          }
          iVar10 = iVar10 + 1;
          (**(code **)(puVar9 + 0xbc))(iVar11);
          puVar9 = puVar9 + 0x1d4;
        } while (iVar10 < DAT_0047a7a4);
      }
      if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
