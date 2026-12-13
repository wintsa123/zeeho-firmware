// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattModifyAdvertiseProcedure 的调用。
// rea decompile_all
// name: FUN_0057f4b0
// address: 0x57f4b0
// body: available
// range: 0x57f4b0-0x57f687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057f4b0(undefined4 *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined1 local_21;
  undefined4 *local_20;
  undefined2 local_18;
  undefined2 local_16;
  undefined8 local_10;
  undefined2 local_8;
  
  puVar4 = param_1 + 0x1c;
  local_21 = 10;
  local_18 = 0;
  local_16 = 0x2e;
  local_10 = (undefined4 *)CONCAT44(*param_1,0x10000);
  local_20 = param_1;
  lVar2 = CsrCmnListSearch(puVar4,CsrBtGattConnInstFindBtConnGattId,&local_10);
  lVar3 = CsrCmnListSearch(puVar4,CsrBtGattConnInstFindFromState,&local_21);
  if (lVar3 == 0) {
    if (lVar2 == 0) {
      FUN_0057e6f4(param_1,0x10000);
    }
    else {
      local_8 = 4;
      local_10 = param_1;
      lVar3 = CsrCmnListSearch(param_1 + 0x12,CsrBtGattAppIsProcedureMaskSet,&local_10);
      if (lVar3 != 0) {
        *(ushort *)(*(long *)(param_1 + 2) + 0x90) =
             *(ushort *)(*(long *)(param_1 + 2) + 0x90) & 0xf7f7;
        CsrBtGattModifyAdvertiseProcedure(param_1,0,0,2,0);
        return;
      }
      cVar1 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar2 + 0x10,0xf,&local_20,lVar2,1);
      if (cVar1 == '\0') {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0xf,*(undefined2 *)(lVar2 + 0x10),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                   ,0x91d);
      }
    }
  }
  else {
    if (lVar2 == 0) {
      lVar2 = CsrCmnListElementAddLast(puVar4,0x60);
      *(undefined4 *)(lVar2 + 0x2c) = *param_1;
      *(undefined4 *)(lVar2 + 0x28) = 0x10000;
    }
    cVar1 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar2 + 0x10,5,&local_20,lVar2,1);
    if (cVar1 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,5,*(undefined2 *)(lVar2 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x900);
      return;
    }
  }
  return;
}

