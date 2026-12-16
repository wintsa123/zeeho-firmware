// 功能：实现 CsrBtLeBrowserAppStartWriteValue：初始化、分配或创建对象并建立所需关联；调用 CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "LeBrowserAppStartWriteClientConfig error, ser…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtLeBrowserAppStartWriteValue
// 地址：0x2c4514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppStartWriteValue
               (int param_1,undefined4 param_2,undefined4 param_3,void *param_4,ushort param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar2 = __stack_chk_guard;
  uVar3 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
  uVar4 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
  iVar5 = CsrCmnListSearch(*(undefined4 *)(param_1 + 0x38),CsrBtGattAppDbFindPrimServiceByUuid,uVar3
                          );
  if (iVar5 == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,
                          "LeBrowserAppStartWriteClientConfig error, service:%04X not found",param_2
                         );
    }
  }
  else {
    iVar5 = CsrCmnListSearch(iVar5 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar4);
    if (iVar5 != 0) {
      uVar1 = *(undefined2 *)(iVar5 + 0x1c);
      *(ushort *)(param_1 + 0x40) = param_5;
      __dest = (void *)CsrPmemAlloc((uint)param_5);
      *(void **)(param_1 + 0x3c) = __dest;
      memcpy(__dest,param_4,(uint)param_5);
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar9 = *(undefined4 *)(param_1 + 0x3c);
      uVar8 = *(undefined4 *)(param_1 + 0x34);
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      puVar6[2] = *(undefined2 *)(param_1 + 0x40);
      *(undefined4 *)(puVar6 + 4) = uVar9;
      *puVar6 = uVar1;
      puVar6[1] = 0;
      uVar7 = CsrBtGattWriteReq_struct(uVar7,uVar8,0,1,puVar6);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
      CsrPmemFree(uVar3);
      CsrPmemFree(uVar4);
      uVar3 = 1;
      goto LAB_002c45c4;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,
                          "LeBrowserAppStartWriteClientConfig error, Charac:%04X not found",param_3)
      ;
    }
  }
  CsrPmemFree(uVar3);
  CsrPmemFree(uVar4);
  uVar3 = 0;
LAB_002c45c4:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
