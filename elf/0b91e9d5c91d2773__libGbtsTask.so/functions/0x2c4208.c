// 功能：实现 CsrBtLeBrowserAppStartWriteServerConfig：初始化、分配或创建对象并建立所需关联；调用 CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "LeBrowserAppStartWriteServerConfig error, ser…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtLeBrowserAppStartWriteServerConfig
// 地址：0x2c4208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppStartWriteServerConfig
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtLeBrowserAppUuid16ToUuid128(0x2903);
  uVar3 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
  uVar4 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
  iVar5 = CsrCmnListSearch(*(undefined4 *)(param_1 + 0x38),CsrBtGattAppDbFindPrimServiceByUuid,uVar3
                          );
  if (iVar5 == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,
                          "LeBrowserAppStartWriteServerConfig error, service:%04X not found",param_2
                         );
    }
  }
  else {
    iVar5 = CsrCmnListSearch(iVar5 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar4);
    if (iVar5 == 0) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,
                            "LeBrowserAppStartWriteServerConfig error, Charac:%04X not found",
                            param_3);
      }
    }
    else {
      iVar6 = CsrCmnListSearch(iVar5 + 0x24,CsrBtGattAppDbFindCharacDescrByUuid,uVar2);
      if (iVar6 != 0) {
        puVar7 = (undefined1 *)CsrPmemAlloc(2);
        *puVar7 = (char)param_4;
        puVar7[1] = (char)((uint)param_4 >> 8);
        puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar10 = *(undefined4 *)(param_1 + 0x34);
        uVar9 = *(undefined4 *)(param_1 + 0x14);
        *puVar8 = *(undefined2 *)(iVar5 + 0x1c);
        puVar8[2] = 2;
        puVar8[1] = 0;
        *(undefined1 **)(puVar8 + 4) = puVar7;
        uVar9 = CsrBtGattWriteReq_struct(uVar9,uVar10,0,1,puVar8);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        CsrPmemFree(uVar3);
        CsrPmemFree(uVar4);
        CsrPmemFree(uVar2);
        uVar2 = 1;
        goto LAB_002c42d4;
      }
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,
                            "LeBrowserAppStartWriteServerConfig error, CharacDescr:%04X not found",
                            param_3);
      }
    }
  }
  CsrPmemFree(uVar3);
  CsrPmemFree(uVar4);
  CsrPmemFree(uVar2);
  uVar2 = 0;
LAB_002c42d4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
