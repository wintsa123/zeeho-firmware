// 功能：功能未能确认；可见对 QString::QString、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: FUN_0037fbac
// address: 0x37fbac
// body: available
// range: 0x37fbac-0x37fcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0037fbac(QString *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  QChar *local_8;
  
  puVar2 = (undefined8 *)**(long **)*param_2;
  QString::QString(param_1,*(int *)(*(long *)*puVar2 + 4) + *(int *)puVar2[1] +
                           *(int *)(*(long *)(*(long **)*param_2)[1] + 4) + 1 +
                           *(int *)(*(long *)param_2[1] + 4),0);
  puVar4 = (undefined8 *)*param_2;
  puVar5 = (undefined8 *)*puVar4;
  puVar2 = (undefined8 *)*puVar5;
  local_8 = (QChar *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  FUN_0023df70(*puVar2,&local_8);
  piVar3 = (int *)puVar2[1];
  iVar1 = *piVar3;
  QAbstractConcatenable::appendLatin1To(*(char **)(piVar3 + 2),iVar1,local_8);
  local_8 = local_8 + (long)iVar1 * 2;
  FUN_0023df70(puVar5[1],&local_8);
  *(ushort *)local_8 = (ushort)*(byte *)puVar4[1];
  local_8 = local_8 + 2;
  FUN_0023df70(param_2[1],&local_8);
  return param_1;
}

