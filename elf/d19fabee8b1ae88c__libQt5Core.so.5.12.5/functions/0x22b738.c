// 功能：功能未能确认；可见对 QRegularExpression::QRegularExpression 的调用。
// rea decompile_all
// name: FUN_0022b738
// address: 0x22b738
// body: available
// range: 0x22b738-0x22b7f3 inclusive
// range: 0x22b820-0x22b83b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022b738(long *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  long lVar3;
  void *pvVar4;
  
  puVar2 = operator_new(0x38);
  lVar3 = *param_1;
  *puVar2 = 0;
                    /* try { // try from 0022b76c to 0022b76f has its CatchHandler @ 0022b818 */
  QRegularExpression::QRegularExpression
            ((QRegularExpression *)(puVar2 + 2),(QRegularExpression *)(lVar3 + 8));
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(lVar3 + 0x10);
  FUN_001945ac();
                    /* try { // try from 0022b784 to 0022b787 has its CatchHandler @ 0022b7f4 */
  FUN_001f3290(puVar2 + 6,lVar3 + 0x18);
  puVar2[8] = *(undefined4 *)(lVar3 + 0x20);
  puVar2[9] = *(undefined4 *)(lVar3 + 0x24);
  puVar2[10] = *(undefined4 *)(lVar3 + 0x28);
  puVar2[0xb] = *(undefined4 *)(lVar3 + 0x2c);
  puVar2[0xc] = *(undefined4 *)(lVar3 + 0x30);
  *(undefined1 *)(puVar2 + 0xd) = *(undefined1 *)(lVar3 + 0x34);
  *(undefined1 *)((long)puVar2 + 0x35) = *(undefined1 *)(lVar3 + 0x35);
  *(undefined1 *)((long)puVar2 + 0x36) = *(undefined1 *)(lVar3 + 0x36);
  FUN_001aa82c(puVar2);
  cVar1 = FUN_001b4998(*param_1);
  if ((cVar1 == '\0') && (pvVar4 = (void *)*param_1, pvVar4 != (void *)0x0)) {
    FUN_0022b590(pvVar4);
    operator_delete(pvVar4);
  }
  *param_1 = (long)puVar2;
  return;
}

