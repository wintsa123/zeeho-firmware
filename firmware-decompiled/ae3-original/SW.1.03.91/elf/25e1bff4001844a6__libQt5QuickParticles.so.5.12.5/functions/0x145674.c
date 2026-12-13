// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError 的调用。
// rea decompile_all
// name: FUN_00145674
// address: 0x145674
// body: available
// range: 0x145674-0x14573f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00145674(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *local_20;
  undefined *local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_001494d8(&local_10,param_1);
  plVar4 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar4 + 1;
  local_20 = plVar4;
  plVar1 = (long *)FUN_0014954c(param_2);
  if (plVar1 == (long *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *plVar1;
  }
  *plVar4 = lVar5;
  lVar2 = FUN_00149520(&local_20);
  if ((lVar2 == 0) || (*(long *)(lVar5 + 0x18) == 0)) {
    local_18 = &DAT_00155d00;
    puVar3 = (undefined *)QV4::ExecutionEngine::throwError(local_10);
    FUN_001221cc(&local_18);
    local_18 = puVar3;
  }
  else {
    FUN_001494b8((double)*(byte *)(*(long *)(lVar5 + 0x18) + 0x33) / 255.0,&local_18);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return local_18;
}

