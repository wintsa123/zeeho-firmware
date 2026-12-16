// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、send_to_hci，使用字符串 "%s step 1"，并访问全局量 DAT_0047f398，根据条件分支处理。
// 名称：FUN_002663c4
// 地址：0x2663c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002663c4(ushort param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  void *__s;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined2 uVar12;
  ushort uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 uVar20;

  iVar7 = __stack_chk_guard;
  iVar11 = DAT_0047f398;
  cVar5 = DAT_0047f392;
  if (DAT_0047f398 != 0) {
    pbVar1 = (byte *)(DAT_0047f398 + 0xc);
    param_1 = param_1 | *(ushort *)(DAT_0047f398 + 0x38);
    cVar2 = *(char *)(DAT_0047f398 + 4);
    *(ushort *)(DAT_0047f398 + 0x38) = param_1;
    *(byte *)(iVar11 + 0xc) = *pbVar1 & 3;
    uVar17 = (uint)*(ushort *)(iVar11 + 2);
    if (cVar5 == cVar2) {
      uVar17 = uVar17 & 0xfffff7f9;
      *(short *)(iVar11 + 2) = (short)uVar17;
    }
    if ((int)(uVar17 << 0x1e) < 0) {
      uVar17 = uVar17 & 0xfffd;
      *(short *)(iVar11 + 2) = (short)uVar17;
      if (cVar2 != '\x04') goto LAB_00266426;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"%s step 1","dm_sm_parameter_init");
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      uVar12 = 0xc56;
LAB_002664c2:
      *puVar9 = uVar12;
      uVar20 = 1;
LAB_0026650a:
      *(undefined1 *)(puVar9 + 1) = 4;
      iVar11 = __stack_chk_guard;
      *(undefined1 *)(puVar9 + 2) = uVar20;
joined_r0x00266514:
      if (iVar7 == iVar11) {
        send_to_hci(puVar9);
        return;
      }
      goto LAB_00266868;
    }
LAB_00266426:
    if ((int)(uVar17 << 0x14) < 0) {
      uVar17 = uVar17 & 0xf7ff;
      *(short *)(iVar11 + 2) = (short)uVar17;
      if ((int)((uint)(ushort)LYMCB._26_2_ << 0x14) < 0) {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"%s step 2","dm_sm_parameter_init");
        }
        puVar9 = (undefined2 *)CsrPmemAlloc(6);
        uVar12 = 0xc7a;
        goto LAB_002664c2;
      }
      *(ushort *)(iVar11 + 0x38) = param_1 | 0x20;
    }
    if (cVar5 == '\x04') {
      *(undefined1 *)(iVar11 + 4) = 4;
    }
    if ((int)(uVar17 << 0x1d) < 0) {
      *(ushort *)(iVar11 + 2) = (ushort)uVar17 & 0xfffb;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,
                            "%s step 3,pchange->security_mode0x%x,SMCB.security_mode:0x%x",
                            "dm_sm_parameter_init",*(undefined1 *)(iVar11 + 4),DAT_0047f392);
      }
      iVar8 = DAT_0047f398;
      bVar3 = *(byte *)(iVar11 + 4);
      if (bVar3 == 3) {
        if (iVar7 == __stack_chk_guard) {
          uVar10 = 1;
LAB_0026667a:
          send_hci_write_auth_enable(uVar10,4);
          return;
        }
        goto LAB_00266868;
      }
      if (((bVar3 < 3) || (bVar3 == 4)) || (bVar3 == 0x80)) {
        if (DAT_0047f392 == '\x03') {
          if (iVar7 == __stack_chk_guard) {
            uVar10 = 0;
            goto LAB_0026667a;
          }
          goto LAB_00266868;
        }
        uVar17 = (uint)*(ushort *)(iVar11 + 2);
      }
      else {
        uVar17 = (uint)*(ushort *)(iVar11 + 2);
        *(char *)(iVar11 + 4) = DAT_0047f392;
        *(ushort *)(iVar8 + 0x38) = *(ushort *)(iVar8 + 0x38) | 1;
      }
    }
    uVar18 = uVar17;
    if ((int)(uVar17 << 0x17) < 0) {
      uVar18 = uVar17 & 0xfeff;
      *(short *)(iVar11 + 2) = (short)uVar18;
      if (*(char *)(iVar11 + 4) == '\x03') {
        if ((int)(uVar17 << 0x18) < 0) {
          uVar16 = (ushort)*(byte *)(iVar11 + 0xc);
          uVar13 = DAT_0047f394 & 3;
        }
        else {
          uVar13 = DAT_0047f394 & 3;
          *(char *)(iVar11 + 0xc) = (char)uVar13;
          uVar16 = uVar13;
        }
      }
      else {
        *(undefined1 *)(iVar11 + 0xc) = 0;
        uVar13 = DAT_0047f394 & 3;
        uVar16 = 0;
      }
      if (uVar13 != uVar16) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s step 4","dm_sm_parameter_init");
        }
        uVar20 = *(undefined1 *)(iVar11 + 0xc);
        puVar9 = (undefined2 *)CsrPmemAlloc(6);
        *puVar9 = 0xc22;
        goto LAB_0026650a;
      }
    }
    if ((int)(uVar18 << 0x1a) < 0) {
      uVar18 = uVar18 & 0xffdf;
      *(short *)(iVar11 + 2) = (short)uVar18;
      if (*(char *)(iVar11 + 4) == '\x04') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s step 5","dm_sm_parameter_init");
        }
        puVar9 = (undefined2 *)CsrPmemAlloc(6);
        *(undefined1 *)puVar9 = 0;
        *(undefined1 *)((int)puVar9 + 1) = 0;
        *(undefined1 *)(puVar9 + 1) = 0;
        *(undefined1 *)((int)puVar9 + 3) = 0;
        *(undefined1 *)(puVar9 + 2) = 0;
        *(undefined1 *)((int)puVar9 + 5) = 0;
        if ((int)((uint)*(ushort *)(iVar11 + 8) << 0x1d) < 0) {
          *(undefined1 *)(puVar9 + 2) = 1;
        }
        iVar8 = ap_get_module();
        if (3 < iVar8 - 0x8701U) {
          *puVar9 = 0x1804;
          *(undefined1 *)(puVar9 + 1) = 4;
          iVar11 = __stack_chk_guard;
          goto joined_r0x00266514;
        }
        *(undefined1 *)(puVar9 + 2) = 0;
        *(ushort *)(iVar11 + 8) = *(ushort *)(iVar11 + 8) & 0xfffb;
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,
                              "::aic8800 not support HCI_WRITE_SIMPLE_PAIRING_DEBUG_MODE cmd,config=%d"
                              ,*(undefined2 *)(iVar11 + 8));
        }
        uVar18 = (uint)*(ushort *)(iVar11 + 2);
      }
    }
    iVar8 = sm_update_ir_er_div(uVar18 & 0x200,(undefined4 *)(iVar11 + 0xe),iVar11 + 0x2e,
                                iVar11 + 0x30);
    if (iVar8 == 0) {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s step 5x","dm_sm_parameter_init");
      }
      *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xfdff;
    }
    else {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s step 6","dm_sm_parameter_init");
      }
      uVar17 = (uint)*(ushort *)(iVar11 + 2);
      if ((int)(uVar17 << 0x15) < 0) {
        *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xfbff;
        sm_set_enc_key_sizes(*(undefined1 *)(iVar11 + 0x34),*(undefined1 *)(iVar11 + 0x35));
        uVar17 = (uint)*(ushort *)(iVar11 + 2);
      }
      if ((uVar17 & 0x107) != 0) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s security_mode:0x%x","dm_sm_parameter_init",
                              *(undefined1 *)(iVar11 + 4));
        }
        DAT_0047f392 = *(char *)(iVar11 + 4);
        uVar17 = (uint)*(ushort *)(iVar11 + 2);
      }
      if ((int)(uVar17 << 0x1c) < 0) {
        DAT_0047f390 = *(undefined2 *)(iVar11 + 6);
      }
      if ((uVar17 & 0x30) != 0) {
        DAT_0047f394 = DAT_0047f394 & 0x40 | *(ushort *)(iVar11 + 8);
      }
      if ((uVar17 & 0x187) != 0) {
        DAT_0047f394 = DAT_0047f394 & 0xfffc | (ushort)*(byte *)(iVar11 + 0xc);
      }
      if ((int)(uVar17 << 0x19) < 0) {
        DAT_0047f396 = *(undefined2 *)(iVar11 + 10);
      }
      __s = (void *)CsrPmemAlloc(0x38);
      puVar9 = memset(__s,0,0x38);
      *puVar9 = 0x3c0;
      uVar16 = DAT_0047f394;
      uVar4 = DAT_0047f390;
      uVar12 = *(undefined2 *)(DAT_0047f398 + 0x38);
      bVar3 = (byte)DAT_0047f394;
      *(char *)(puVar9 + 2) = DAT_0047f392;
      *(byte *)(puVar9 + 6) = bVar3 & 3;
      uVar6 = DAT_0047f396;
      uVar10 = *(undefined4 *)(iVar11 + 0xe);
      uVar14 = *(undefined4 *)(iVar11 + 0x12);
      uVar19 = *(undefined4 *)(iVar11 + 0x1a);
      puVar9[7] = uVar12;
      uVar15 = *(undefined4 *)(iVar11 + 0x16);
      uVar12 = *(undefined2 *)(iVar11 + 0x2e);
      puVar9[4] = uVar16;
      puVar9[3] = uVar4;
      puVar9[5] = uVar6;
      *(undefined4 *)(puVar9 + 8) = uVar10;
      *(undefined4 *)(puVar9 + 10) = uVar14;
      *(undefined4 *)(puVar9 + 0xc) = uVar15;
      *(undefined4 *)(puVar9 + 0xe) = uVar19;
      uVar10 = *(undefined4 *)(iVar11 + 0x22);
      uVar14 = *(undefined4 *)(iVar11 + 0x26);
      uVar15 = *(undefined4 *)(iVar11 + 0x2a);
      *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(iVar11 + 0x1e);
      *(undefined4 *)(puVar9 + 0x12) = uVar10;
      *(undefined4 *)(puVar9 + 0x14) = uVar14;
      *(undefined4 *)(puVar9 + 0x16) = uVar15;
      puVar9[0x18] = uVar12;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,
                            "%s security_mode:0x%x,security_level_default:0x%x,write_auth_enable:0x%x,mode3_enc:0x%x"
                            ,"dm_sm_parameter_init",*(undefined1 *)(puVar9 + 2),puVar9[3],puVar9[5],
                            *(undefined1 *)(puVar9 + 6));
      }
      send_dm_sm_common(puVar9,0);
      CsrPmemFree(DAT_0047f398);
      DAT_0047f398 = 0;
    }
  }
  if (iVar7 == __stack_chk_guard) {
    return;
  }
LAB_00266868:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
