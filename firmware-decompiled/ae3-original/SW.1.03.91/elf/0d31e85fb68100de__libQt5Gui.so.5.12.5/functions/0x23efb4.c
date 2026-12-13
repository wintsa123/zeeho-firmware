// 功能：功能未能确认；可见对 QString::reallocData、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: FUN_0023efb4
// address: 0x23efb4
// body: available
// range: 0x23efb4-0x23f14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0023efb4(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  QChar *local_8;
  
  puVar8 = *(undefined8 **)*param_2;
  uVar1 = *(int *)(*(long *)*puVar8 + 4) + *(int *)puVar8[1] +
          *(int *)(*(long *)((long *)*param_2)[1] + 4) + *(int *)param_2[1] + *(int *)(*param_1 + 4)
  ;
  cVar4 = FUN_001f4c20();
  uVar5 = (uint)param_1;
  if ((cVar4 != '\0') || ((*(uint *)(*param_1 + 8) & 0x7fffffff) <= uVar1)) {
    uVar2 = *(uint *)(*param_1 + 4);
    if ((int)uVar2 < (int)uVar1) {
      uVar2 = uVar1;
    }
    QString::reallocData(uVar5,(bool)((char)uVar2 + '\x01'));
  }
  lVar6 = *param_1;
  if (-1 < *(char *)(lVar6 + 0xb)) {
    *(byte *)(lVar6 + 0xb) = *(byte *)(lVar6 + 0xb) | 0x80;
  }
  cVar4 = FUN_001f4c20();
  if ((cVar4 != '\0') || (*(long *)(*param_1 + 0x10) != 0x18)) {
    QString::reallocData(uVar5,(bool)((char)*(undefined4 *)(*param_1 + 4) + '\x01'));
  }
  lVar6 = *param_1;
  puVar9 = (undefined8 *)*param_2;
  puVar8 = (undefined8 *)*puVar9;
  local_8 = (QChar *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 2);
  FUN_0023df70(*puVar8,&local_8);
  piVar7 = (int *)puVar8[1];
  iVar3 = *piVar7;
  QAbstractConcatenable::appendLatin1To(*(char **)(piVar7 + 2),iVar3,local_8);
  local_8 = local_8 + (long)iVar3 * 2;
  FUN_0023df70(puVar9[1],&local_8);
  iVar3 = *(int *)param_2[1];
  QAbstractConcatenable::appendLatin1To(*(char **)((int *)param_2[1] + 2),iVar3,local_8);
  local_8 = local_8 + (long)iVar3 * 2;
  QString::resize(uVar5);
  return param_1;
}

