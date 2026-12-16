// 功能：处理 AvGetCapabilitiesCfm。
// 名称：handleAvGetCapabilitiesCfm
// 地址：0x1166d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvGetCapabilitiesCfm(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *__src;
  undefined2 *puVar7;
  void *__dest;
  byte bVar8;
  uint uVar9;
  byte local_2f;
  undefined2 local_2e;
  int local_2c;

  local_2e = 0;
  local_2c = __stack_chk_guard;
  iVar4 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  handleA2dpGetCapabilitiesCfm(param_2);
  if ((*(int *)(param_2 + 0xc) == 0x148000) &&
     (iVar6 = av_has_other_connection(param_1 + (iVar4 + 0x22) * 8), iVar6 == 0)) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Received remote capabilities...\n");
    }
    iVar6 = CsrBtAvGetServiceCap
                      (8,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 4),&local_2e);
    if (iVar6 != 0) {
      *(undefined1 *)((uint)*(byte *)(iVar4 * 0x30 + param_1 + 0x2a) + param_1 + 0xbc) = 1;
    }
    local_2e = 0;
    while( true ) {
      iVar6 = CsrBtAvGetServiceCap
                        (7,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 4),&local_2e);
      if (iVar6 == 0) break;
      __src = (void *)filtersRemoteCaps(param_1,iVar6,
                                        (uint)*(byte *)(param_2 + 4) -
                                        (iVar6 - *(int *)(param_2 + 8)) & 0xff,&local_2f);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,
                            "Filter parsed capabilities, configuration returned (length:%i)\n",
                            local_2f);
      }
      if (local_2f != 0) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"Raw configuration result (length=%i): ",local_2f);
        }
        if (local_2f == 0) goto LAB_00116818;
        uVar9 = 0;
        goto LAB_001167f0;
      }
      CsrPmemFree(__src);
    }
    iVar6 = param_1 + iVar4 * 0x30;
    bVar8 = *(char *)(iVar6 + 0x2c) + 1;
    *(byte *)(iVar6 + 0x2c) = bVar8;
    if ((bVar8 < 4) && (*(char *)((uint)bVar8 + iVar6 + 0x2d) != '\0')) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"Requesting additional remote capabilities...\n");
      }
      puVar7 = (undefined2 *)CsrPmemAlloc(6);
      *puVar7 = 6;
      iVar4 = iVar4 * 0x30 + param_1;
      *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(iVar4 + 0x24);
      bVar8 = *(byte *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0xc0) = bVar8 + 1;
      *(byte *)((int)puVar7 + 3) = bVar8 & 0xf;
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(iVar4 + (uint)*(byte *)(iVar4 + 0x2c) + 0x2d);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar7);
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "Get capabilities response does not contain supported media/codec type(s)\n"
                           );
      }
      uVar5 = 0;
      if (*(int *)(param_2 + 8) == 0) goto LAB_00116716;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Raw capabilities (len=%i): ",
                            *(undefined2 *)(param_2 + 4));
      }
      if (*(short *)(param_2 + 4) != 0) {
        uVar9 = 0;
        do {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"0x%02X ",
                                *(undefined1 *)(*(int *)(param_2 + 8) + uVar9));
          }
          uVar9 = uVar9 + 1 & 0xff;
        } while (uVar9 < *(ushort *)(param_2 + 4));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"\n");
      }
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      uVar1 = *(undefined2 *)(param_2 + 0xc);
      uVar2 = *(undefined2 *)(param_2 + 0xe);
      uVar5 = getAvErrorString(uVar2,uVar1);
      __android_log_print(4,&DAT_002fd634,
                          "Get capabilities rejected, error code 0x%04x (0x%04x): %s\n",uVar1,uVar2,
                          uVar5);
    }
  }
  goto LAB_00116714;
  while( true ) {
    uVar9 = uVar9 + 1 & 0xff;
    if (local_2f <= uVar9) break;
LAB_001167f0:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"0x%02X ",*(undefined1 *)((int)__src + uVar9));
      uVar9 = uVar9 + 1 & 0xff;
      if (local_2f <= uVar9) break;
      goto LAB_001167f0;
    }
  }
LAB_00116818:
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"\n");
  }
  iVar6 = filtersSetConfig(param_1,__src,local_2f);
  if (((iVar6 != 0) && (iVar6 = ap_is_log_enable(), iVar6 != 0)) &&
     (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"Error configuring codec (filter set config error)\n");
  }
  __dest = __src;
  if (*(char *)((uint)*(byte *)(iVar4 * 0x30 + param_1 + 0x2a) + param_1 + 0xbc) != '\0') {
    __dest = (void *)CsrPmemAlloc(local_2f + 2);
    memcpy(__dest,__src,(uint)local_2f);
    *(undefined1 *)((int)__dest + (uint)local_2f) = 8;
    *(undefined1 *)((int)__dest + local_2f + 1) = 0;
    CsrPmemFree(__src);
    local_2f = local_2f + 2;
  }
  puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar7 = 7;
  iVar4 = iVar4 * 0x30 + param_1;
  *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(iVar4 + 0x24);
  bVar8 = *(byte *)(param_1 + 0xc0);
  *(byte *)(param_1 + 0xc0) = bVar8 + 1;
  *(byte *)((int)puVar7 + 3) = bVar8 & 0xf;
  *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(iVar4 + (uint)*(byte *)(iVar4 + 0x2c) + 0x2d);
  uVar3 = *(undefined1 *)(param_1 + (uint)*(byte *)(iVar4 + 0x2a) + 0xb4);
  *(void **)(puVar7 + 4) = __dest;
  puVar7[3] = (ushort)local_2f;
  *(undefined1 *)((int)puVar7 + 5) = uVar3;
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar7);
LAB_00116714:
  uVar5 = *(undefined4 *)(param_2 + 8);
LAB_00116716:
  CsrPmemFree(uVar5);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
