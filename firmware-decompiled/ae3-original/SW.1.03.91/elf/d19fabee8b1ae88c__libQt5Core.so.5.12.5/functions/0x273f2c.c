// 功能：功能未能确认；可见调用方 QUrlQuery::setQueryDelimiters。
// rea decompile_all
// name: FUN_00273f2c
// address: 0x273f2c
// body: available
// range: 0x273f2c-0x274003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273f2c(long *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined4 *local_8;
  
  if ((int *)*param_1 == (int *)0x0) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 00273f5c to 00273f5f has its CatchHandler @ 00274034 */
    puVar2 = operator_new(0x18);
                    /* try { // try from 00273ff4 to 00273ff7 has its CatchHandler @ 00274018 */
    FUN_00275190(puVar2,&local_8);
    FUN_00198570(&local_8);
  }
  else {
    if (*(int *)*param_1 == 1) {
      return;
    }
    puVar2 = operator_new(0x18);
    lVar3 = *param_1;
    *puVar2 = 0;
                    /* try { // try from 00273f7c to 00273f7f has its CatchHandler @ 00274004 */
    FUN_00274e5c(puVar2 + 2,lVar3 + 8);
    *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(lVar3 + 0x10);
    *(undefined2 *)((long)puVar2 + 0x12) = *(undefined2 *)(lVar3 + 0x12);
  }
  FUN_001aa82c(puVar2);
  if (((*param_1 != 0) && (cVar1 = FUN_001b4998(), cVar1 == '\0')) &&
     (pvVar4 = (void *)*param_1, pvVar4 != (void *)0x0)) {
    FUN_00274ccc((long)pvVar4 + 8);
    operator_delete(pvVar4);
  }
  *param_1 = (long)puVar2;
  return;
}

