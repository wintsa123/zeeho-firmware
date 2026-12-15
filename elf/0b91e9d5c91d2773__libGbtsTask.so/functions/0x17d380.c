// 功能：启动 SdcFeatureSearch。
// 名称：startSdcFeatureSearch
// 地址：0x17d380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startSdcFeatureSearch(int param_1,int param_2)

{
  char *pcVar1;
  uint param5;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  byte local_4c;
  ushort local_48;
  undefined1 auStack_3a [2];
  int local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;

  puVar7 = (uint *)(param_1 + 0x2c);
  param5 = *puVar7;
  local_30 = *(undefined4 *)(param_1 + 0x30);
  local_38 = 0;
  local_4c = *(byte *)(param_1 + 0x30);
  local_2c = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  local_48 = *(ushort *)(param_1 + 0x32);
  local_34 = param5;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s hf profile start sdc outgoing:%d",
                        "startSdcFeatureSearch",param_2);
  }
  if (param_2 == 0) {
    if (*(char *)(iVar8 + 0xa5) == '\0') {
      uVar5 = *(uint *)(param_1 + 0x28) & 0xff;
      if (*(uint *)(param_1 + 0x28) < (uint)*(byte *)(param_1 + 0x42)) {
        iVar8 = *(int *)(param_1 + 0x20) + uVar5 * 0xe8;
        uVar5 = 0xff;
        buildHfgServiceTagList(iVar8,&local_38,auStack_3a,0);
        if (local_38 == 0) goto LAB_0017d5b2;
        goto LAB_0017d4ac;
      }
      goto LAB_0017d50a;
    }
LAB_0017d564:
    if (local_38 == 0) {
LAB_0017d6b4:
      if (param_2 != 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"::hf outgoing search failed %d",
                              *(undefined1 *)(iVar8 + 4));
        }
        *(undefined1 *)(iVar8 + 4) = 0;
        local_30 = CONCAT31(local_30._1_3_,local_4c);
        local_30 = CONCAT22(local_48,(undefined2)local_30);
        local_34 = param5;
        CsrBtHfSendHfFailedServiceConnectCfm(param_1,param5,local_30,7,0x10);
      }
      goto LAB_0017d5b2;
    }
    if (param_2 == 0) {
LAB_0017d636:
      local_30 = CONCAT31(local_30._1_3_,local_4c);
      local_30 = CONCAT22(local_48,(undefined2)local_30);
      local_34 = param5;
      CsrBtUtilSdcSearchStart(iVar8,*(undefined4 *)(iVar8 + 0xa0),local_38,param5,local_30);
      goto LAB_0017d5b2;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
    uVar5 = (uint)*(byte *)(param_1 + 0x42);
    if (*(char *)(iVar2 + 0xc) == '\x02') {
      uVar11 = 0xff;
LAB_0017d422:
      uVar3 = *(byte *)(param_1 + 0x43) + uVar5;
      if (uVar3 <= uVar5) goto LAB_0017d46a;
      iVar9 = *(int *)(param_1 + 0x20) + (short)(ushort)*(byte *)(param_1 + 0x42) * 0xe8;
      if (*(char *)(iVar9 + 4) != '\0') {
        uVar5 = uVar5 + 1;
        iVar4 = *(int *)(param_1 + 0x20) + uVar5 * 0xe8;
        iVar8 = iVar9;
        for (; iVar9 = iVar4, uVar5 != uVar3; uVar5 = uVar5 + 1) {
          if (*(char *)(iVar9 + 4) == '\0') goto LAB_0017d670;
          iVar4 = iVar9 + 0xe8;
          iVar8 = iVar9;
        }
        goto LAB_0017d46a;
      }
LAB_0017d670:
      uVar5 = uVar5 & 0xff;
      *(undefined1 *)(iVar9 + 0xcc) = *(undefined1 *)(iVar2 + 0xd);
      iVar4 = ap_is_log_enable();
      iVar8 = iVar9;
    }
    else {
      if (uVar5 == 0) {
LAB_0017d418:
        uVar11 = 0xff;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x20);
        if (*(char *)(iVar8 + 4) == '\0') {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          iVar9 = iVar8;
          do {
            uVar11 = uVar11 + 1;
            iVar8 = iVar9;
            if (uVar11 == uVar5) goto LAB_0017d418;
            iVar8 = iVar9 + 0xe8;
            pcVar1 = (char *)(iVar9 + 0xec);
            iVar9 = iVar8;
          } while (*pcVar1 != '\0');
          uVar11 = uVar11 & 0xff;
        }
      }
      if (*(char *)(iVar2 + 0xc) != '\x01') goto LAB_0017d422;
LAB_0017d46a:
      uVar5 = 0xff;
      iVar4 = ap_is_log_enable();
    }
    if ((iVar4 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      __android_log_print(4,&DAT_002fd634,"::hf profile start sdc outgoing connectionType:%d %d %d",
                          *(undefined1 *)(iVar2 + 0xc),uVar11,uVar5);
    }
    sVar10 = (short)uVar5;
    if (uVar11 != 0xff) {
      iVar8 = *(int *)(param_1 + 0x20) + (short)uVar11 * 0xe8;
      buildHfgServiceTagList(iVar8,&local_38,auStack_3a,param_2);
      if (local_38 != 0) {
LAB_0017d4ac:
        *(undefined2 *)(iVar8 + 0x7c) = 0;
        *(undefined4 *)(iVar8 + 0x68) = 9;
        *(char *)(iVar8 + 0xa4) = (char)param_2;
        *(undefined1 *)(iVar8 + 0xa5) = 1;
        *(undefined1 *)(iVar8 + 0x6c) = 1;
        CsrUtf8StrNCpyZero(iVar8 + 0x34,"Audio Gateway",0x33);
        CsrUtf8StrTruncate(iVar8 + 0x34,0x32);
        if (param_2 != 0) {
          *(undefined1 *)(iVar8 + 0x76) = 1;
          uVar6 = *(undefined4 *)(param_1 + 0x30);
          *(uint *)(iVar8 + 0x14) = *puVar7;
          *(undefined4 *)(iVar8 + 0x18) = uVar6;
        }
        local_34 = *(uint *)(iVar8 + 0x14);
        local_30 = *(undefined4 *)(iVar8 + 0x18);
        local_4c = *(byte *)(iVar8 + 0x18);
        param5 = *(uint *)(iVar8 + 0x14);
        local_48 = *(ushort *)(iVar8 + 0x1a);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          iVar2 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar2 + 0x17c),0x14,"%04X%02X%06X",(uint)local_48,(uint)local_4c,param5)
          ;
          __android_log_print(4,&DAT_002fd634,":: hf profile start sdc addr:%s",
                              (char *)(iVar2 + 0x17c));
        }
        *(undefined1 *)(iVar8 + 4) = 4;
        goto LAB_0017d50a;
      }
      if (uVar5 != 0xff) goto LAB_0017d516;
      goto LAB_0017d6b4;
    }
LAB_0017d50a:
    sVar10 = (short)uVar5;
    if (uVar5 == 0xff) goto LAB_0017d564;
LAB_0017d516:
    iVar8 = *(int *)(param_1 + 0x20) + sVar10 * 0xe8;
    buildAgServiceTagList(iVar8,&local_38,auStack_3a);
    if (local_38 == 0) goto LAB_0017d6b4;
    *(char *)(iVar8 + 0xa4) = (char)param_2;
    *(undefined1 *)(iVar8 + 0xa5) = 1;
    if (param_2 == 0) goto LAB_0017d636;
    *(undefined1 *)(iVar8 + 0x76) = 0;
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    *(uint *)(iVar8 + 0x14) = *puVar7;
    *(undefined4 *)(iVar8 + 0x18) = uVar6;
    *(undefined1 *)(iVar8 + 4) = 1;
  }
  local_30 = CONCAT31(local_30._1_3_,local_4c);
  local_30 = CONCAT22(local_48,(undefined2)local_30);
  local_34 = param5;
  uVar6 = CsrBtUtilRfcConStart
                    (iVar8,*(undefined4 *)(iVar8 + 0x9c),local_38,param5,local_30,
                     *(undefined2 *)(param_1 + 0x3a),0,0,0,*(undefined1 *)(param_1 + 0x66),0);
  iVar8 = ap_is_log_enable();
  if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
    __android_log_print(4,&DAT_002fd634,"BtUtilRfcConStart ret=%d",uVar6);
  }
LAB_0017d5b2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
