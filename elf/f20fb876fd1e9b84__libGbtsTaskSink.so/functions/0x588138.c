// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_00588138
// address: 0x588138
// body: available
// range: 0x588138-0x5883f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00588138(undefined4 *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  
  puVar5 = *(undefined2 **)(param_2 + 0x18);
  lVar2 = CsrCmnListSearch(param_1 + 0x12,CsrBtGattAppInstFindGattId,puVar5 + 2);
  if (lVar2 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_SCAN_REQ no appElement",0x131,*puVar5,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x416);
    CsrBtGattQueueRestoreHandler(param_1,param_2);
    return;
  }
  CsrBtGattFreeAppScanFilters();
  if (*(char *)(puVar5 + 4) == '\0') {
    cVar1 = CsrBtGattStopScanProcedure(param_1,lVar2,1);
    if (cVar1 != '\0') {
      return;
    }
  }
  else {
    lVar6 = *(long *)(param_1 + 2);
    if ((*(byte *)((long)puVar5 + 9) >> 1 & 1) == 0) {
      *(ushort *)(lVar2 + 0x90) = *(ushort *)(lVar2 + 0x90) | 2;
    }
    else {
      *(ushort *)(lVar2 + 0x90) = *(ushort *)(lVar2 + 0x90) | 0x202;
    }
    puVar3 = *(undefined8 **)(lVar2 + 0x78);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)CsrPmemAlloc(0x20);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(undefined8 **)(lVar2 + 0x78) = puVar3;
      *(undefined2 *)((long)puVar3 + 2) = 0x60;
      *(undefined2 *)((long)puVar3 + 4) = 0x30;
    }
    *(undefined1 *)puVar3 = *(undefined1 *)((long)puVar5 + 9);
    *(undefined1 *)(*(long *)(lVar2 + 0x78) + 6) = *(undefined1 *)(puVar5 + 5);
    lVar4 = *(long *)(lVar2 + 0x78);
    *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(puVar5 + 8);
    *(undefined1 *)(lVar4 + 0x10) = *(undefined1 *)(puVar5 + 0xc);
    *(undefined8 *)(*(long *)(lVar2 + 0x78) + 0x18) = *(undefined8 *)(puVar5 + 0x10);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    FUN_005853d0(param_1);
    if ((*(ushort *)(lVar6 + 0x90) & 1) == 0) {
      CsrBtGattStartScanProcedure(param_1,1);
      return;
    }
    local_10 = (undefined4 *)CONCAT44(*param_1,0x10000);
    lVar2 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindBtConnGattId,&local_10);
    if (lVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_SCAN_REQ no conn",0x131,*puVar5,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x401);
      return;
    }
    if (*(short *)(lVar2 + 0x10) == 5) {
      local_8 = 0;
      local_6 = 0x2e;
      local_10 = param_1;
      cVar1 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar2 + 0x10,0x13,&local_10,lVar2,1);
      if (cVar1 == '\0') {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0x13,*(undefined2 *)(lVar2 + 0x10),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                   ,0x3f5);
        return;
      }
      return;
    }
    if (*(short *)(lVar2 + 0x10) != 9) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_SCAN_REQ wrong conn state",0x131,*puVar5,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x3fb);
      return;
    }
  }
  CsrBtGattStdCfmSend(0xffff800d,*(undefined4 *)(puVar5 + 2),0,0x2e);
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}

