// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 "Get failed - error code: 0x%02X! "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00145d90
// 地址：0x145d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00145d90(int param_1)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *param0;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;

  iVar1 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 4);
  if (*(ushort *)(iVar9 + 0xc) == 0) {
    if ((*(char *)(iVar9 + 2) - 0x10U & 0xef) != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"Get failed - error code: 0x%02X!\n",
                            *(undefined1 *)(iVar9 + 2));
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 2;
      *(undefined1 *)(puVar5 + 1) = 1;
      CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
      goto joined_r0x00145ec0;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "No file name included. Using default name: default_received\n");
    }
    __s = (char *)CsrStrDup("default_received");
    sVar3 = strlen(__s);
    param0 = (char *)CsrPmemAlloc(sVar3 + 8);
    sprintf(param0,"%s%s","inbox/",__s);
    cVar7 = *(char *)(iVar9 + 2);
    if (cVar7 == '\x10') goto LAB_00145efc;
LAB_00145df2:
    if (cVar7 == ' ') {
      iVar2 = CsrBtFopen(param0,&DAT_00300144);
      *(int *)(param_1 + 0x18) = iVar2;
      if (iVar2 == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"Failed to save object in inbox (%s)!\n",__s);
        }
      }
      else {
        uVar4 = CsrTimeGet(0);
        CsrBtFwrite(*(int *)(iVar9 + 0x10) + (uint)*(ushort *)(iVar9 + 8),1,
                    *(undefined2 *)(iVar9 + 10),*(undefined4 *)(param_1 + 0x18));
        CsrBtFclose(*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"Saved \"%s\" in Inbox. filesize %d\n",__s,
                              *(undefined4 *)(iVar9 + 4));
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"Put succeeded in %dms\n",
                              (uVar4 - *(int *)(param_1 + 0x1034)) / 1000);
        }
        uVar8 = *(uint *)(param_1 + 0x1034);
        if ((((uVar8 == 0 || uVar8 <= uVar4) && (uVar8 != 0 && uVar4 != uVar8)) &&
            (iVar2 = ap_is_log_enable(), iVar2 != 0)) && (iVar2 = get_log_level(), 0 < iVar2)) {
          uVar6 = __aeabi_uidiv(((*(uint *)(param_1 + 0x1c) & 0x1fffffff) >> 7) * 1000000,
                                uVar4 - *(int *)(param_1 + 0x1034));
          __android_log_print(6,&DAT_002fd634,"Average Datarate %dkbps\n",uVar6);
        }
        *(undefined4 *)(param_1 + 0x1034) = 0;
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"Get failed - error code: 0x%02X!\n",
                            *(undefined1 *)(iVar9 + 2));
      }
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    *puVar5 = 2;
LAB_00145e6a:
    *(undefined1 *)(puVar5 + 1) = 1;
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
  }
  else {
    __s = (char *)CsrUcs2ByteString2Utf8(*(int *)(iVar9 + 0x10) + (uint)*(ushort *)(iVar9 + 0xc));
    sVar3 = strlen(__s);
    param0 = (char *)CsrPmemAlloc((sVar3 & 0xffff) + 8);
    sprintf(param0,"%s%s","inbox/",__s);
    cVar7 = *(char *)(iVar9 + 2);
    if (cVar7 != '\x10') goto LAB_00145df2;
LAB_00145efc:
    iVar2 = CsrBtFopen(param0,&DAT_00300144);
    *(int *)(param_1 + 0x18) = iVar2;
    if (*(int *)(param_1 + 0x1034) == 0) {
      uVar6 = CsrTimeGet();
      *(undefined4 *)(param_1 + 0x1034) = uVar6;
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_0014604c;
LAB_00145f18:
      CsrBtFwrite(*(int *)(iVar9 + 0x10) + (uint)*(ushort *)(iVar9 + 8),1,
                  *(undefined2 *)(iVar9 + 10));
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"Saving \"%s\" in Inbox. filesize %d, srmp = %d\n",__s,
                            *(undefined4 *)(iVar9 + 4),*(undefined1 *)(param_1 + 0x1031));
      }
      if (*(char *)(param_1 + 0x1031) == '\0') {
        puVar5 = (undefined2 *)CsrPmemAlloc(4);
        *(undefined1 *)(puVar5 + 1) = 0;
        *puVar5 = 6;
        CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar5);
        goto LAB_00145e78;
      }
      *(char *)(param_1 + 0x1031) = *(char *)(param_1 + 0x1031) + -1;
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 6;
      goto LAB_00145e6a;
    }
    if (iVar2 != 0) goto LAB_00145f18;
LAB_0014604c:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"Failed to save object in inbox (%s)!\n",__s);
    }
  }
LAB_00145e78:
  CsrPmemFree(param0);
  CsrPmemFree(__s);
joined_r0x00145ec0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar9 + 0x10));
  return;
}
