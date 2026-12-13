// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattQueueRestoreHandler 的调用。
// rea decompile_all
// name: FUN_0057e7fc
// address: 0x57e7fc
// body: available
// range: 0x57e7fc-0x57e8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057e7fc(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long local_20;
  undefined2 local_18;
  long local_10;
  undefined2 local_8;
  undefined2 local_6;
  
  lVar2 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindFromState);
  local_18 = 2;
  local_20 = param_1;
  if ((lVar2 == 0) ||
     (lVar3 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppIsProcedureMaskSet,&local_20), lVar3 == 0)
     ) {
    CsrBtGattQueueRestoreHandler(param_1,param_2);
    return;
  }
  local_8 = 0;
  local_6 = 0x2e;
  local_10 = param_1;
  cVar1 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar2 + 0x10,0x13,&local_10,lVar2,1);
  if (cVar1 == '\0') {
    CsrStateEventExceptionWithInfo
              ("GATT FSM invalid state",0,0x13,*(undefined2 *)(lVar2 + 0x10),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x409);
    return;
  }
  return;
}

