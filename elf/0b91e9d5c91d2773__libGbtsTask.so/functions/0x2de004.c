// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrBtGattQueueRestoreHandler、CsrBtGattFreeAppScanFilters、CsrBtGattStopScanProcedure，使用字符串 "CSR_BT_GATT_SCAN_REQ no appElement"，并访问全局量 LAB_002de0e6，根据条件分支处理。
// 名称：FUN_002de004
// 地址：0x2de004
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002de004(Elf32_Ehdr *param_1,int param_2)

{
  int iVar1;
  void *__s;
  undefined1 *puVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  Elf32_Ehdr *local_34;
  undefined4 *local_30;
  int local_2c;

  puVar5 = *(undefined2 **)(param_2 + 0x10);
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(&param_1->e_ehsize,CsrBtGattAppInstFindGattId,puVar5 + 2);
  if (iVar1 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_SCAN_REQ no appElement",0x131,*puVar5,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x42a);
    CsrBtGattQueueRestoreHandler(param_1,param_2);
    goto LAB_002de0e6;
  }
  CsrBtGattFreeAppScanFilters();
  if (*(char *)(puVar5 + 4) == '\0') {
    iVar1 = CsrBtGattStopScanProcedure(param_1,iVar1,1);
    if (iVar1 != 0) goto LAB_002de0e6;
  }
  else {
    puVar2 = *(undefined1 **)(iVar1 + 0x48);
    iVar6 = *(int *)&param_1->e_ident_class;
    uVar3 = *(ushort *)(iVar1 + 0x54);
    if ((*(byte *)((int)puVar5 + 9) & 2) != 0) {
      uVar3 = uVar3 | 0x200;
    }
    *(ushort *)(iVar1 + 0x54) = uVar3 | 2;
    if (puVar2 == (undefined1 *)0x0) {
      __s = (void *)CsrPmemAlloc(0x14);
      puVar2 = memset(__s,0,0x14);
      *(undefined1 **)(iVar1 + 0x48) = puVar2;
      *(undefined2 *)(puVar2 + 4) = 0x30;
      *(undefined2 *)(puVar2 + 2) = 0x60;
    }
    *puVar2 = *(undefined1 *)((int)puVar5 + 9);
    *(undefined1 *)(*(int *)(iVar1 + 0x48) + 6) = *(undefined1 *)(puVar5 + 5);
    iVar4 = *(int *)(iVar1 + 0x48);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(puVar5 + 6);
    *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(puVar5 + 8);
    *(undefined4 *)(*(int *)(iVar1 + 0x48) + 0x10) = *(undefined4 *)(puVar5 + 10);
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined4 *)(puVar5 + 10) = 0;
    FUN_002db6e0(param_1);
    if (-1 < (int)((uint)*(ushort *)(iVar6 + 0x54) << 0x1f)) {
      CsrBtGattStartScanProcedure(param_1,1);
      goto LAB_002de0e6;
    }
    local_30 = *(undefined4 **)param_1;
    local_34 = &Elf32_Ehdr_00010000;
    iVar1 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,&local_34)
    ;
    if (iVar1 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_SCAN_REQ no conn",0x131,*puVar5,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x415);
      goto LAB_002de0e6;
    }
    if (*(short *)(iVar1 + 8) == 5) {
      local_30 = &DAT_002e0000;
      local_34 = param_1;
      iVar6 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x13,&local_34,iVar1,1);
      if (iVar6 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0x13,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                   ,0x409);
      }
      goto LAB_002de0e6;
    }
    if (*(short *)(iVar1 + 8) != 9) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_SCAN_REQ wrong conn state",0x131,*puVar5,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x40f);
      goto LAB_002de0e6;
    }
  }
  CsrBtGattStdCfmSend(0x800d,*(undefined4 *)(puVar5 + 2),0,0x2e);
  CsrBtGattQueueRestoreHandler(param_1,param_2);
LAB_002de0e6:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
