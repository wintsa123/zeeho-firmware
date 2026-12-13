// 功能：功能未能确认；可见对 QPen::dashPattern、QPen::widthF 的调用。
// rea decompile_all
// name: FUN_00353474
// address: 0x353474
// body: available
// range: 0x353474-0x35358f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00353474(undefined8 *param_1,QPen *param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  long local_20;
  undefined1 auStack_18 [24];
  
  *param_1 = &QArrayData::shared_null;
  lVar2 = 0;
  FUN_00352658(auStack_18,param_1,0);
  FUN_0035141c(auStack_18,0x5b);
  QPen::dashPattern();
  dVar3 = (double)QPen::widthF(param_2);
  if (dVar3 < 0.001) {
    dVar3 = 1.0;
  }
  while ((int)lVar2 < *(int *)(local_20 + 4)) {
    lVar1 = lVar2 * 8;
    lVar2 = lVar2 + 1;
    dVar4 = dVar3 * *(double *)(local_20 + lVar1 + *(long *)(local_20 + 0x10));
    if (dVar4 < 0.0001) {
      dVar4 = 0.0001;
    }
    FUN_003514a4(dVar4,auStack_18);
  }
  FUN_0035141c(auStack_18,0x5d);
  dVar4 = (double)QPen::dashOffset(param_2);
  FUN_003514a4(dVar4 * dVar3,auStack_18);
  FUN_0035145c(auStack_18,&DAT_00439999);
  FUN_00326b94(&local_20);
  FUN_0034ec0c(auStack_18);
  return param_1;
}

