// 功能：功能未能确认；可见对 QString::reallocData、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: FUN_001a2724
// address: 0x1a2724
// body: available
// range: 0x1a2724-0x1a287b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001a2724(QString *param_1,undefined8 *param_2)

{
  ushort *puVar1;
  QChar *pQVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  
  uVar5 = *(int *)(*(long *)((undefined8 *)*param_2)[1] + 4) + **(int **)*param_2 + 1 +
          *(int *)(*(long *)param_1 + 4);
  uVar4 = FUN_001945a4();
  if ((1 < uVar4) || ((*(uint *)(*(long *)param_1 + 8) & 0x7fffffff) <= uVar5)) {
    uVar4 = *(uint *)(*(long *)param_1 + 4);
    if ((int)uVar4 < (int)uVar5) {
      uVar4 = uVar5;
    }
    QString::reallocData(param_1,uVar4 + 1,false);
  }
  lVar6 = *(long *)param_1;
  if (-1 < *(char *)(lVar6 + 0xb)) {
    *(byte *)(lVar6 + 0xb) = *(byte *)(lVar6 + 0xb) | 0x80;
  }
  uVar5 = FUN_001945a4();
  if ((1 < uVar5) || (*(long *)(*(long *)param_1 + 0x10) != 0x18)) {
    QString::reallocData(param_1,*(int *)(*(long *)param_1 + 4) + 1,false);
  }
  lVar6 = *(long *)param_1;
  puVar8 = (undefined8 *)*param_2;
  pQVar2 = (QChar *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 2);
  piVar7 = (int *)*puVar8;
  iVar3 = *piVar7;
  QAbstractConcatenable::appendLatin1To(*(char **)(piVar7 + 2),iVar3,pQVar2);
  puVar1 = (ushort *)(pQVar2 + (long)iVar3 * 2);
  FUN_0019d45c(puVar8[1]);
  *puVar1 = (ushort)*(byte *)param_2[1];
  QString::resize(param_1,(int)((ulong)((long)puVar1 +
                                       (2 - (*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10)))
                                       ) >> 1));
  return param_1;
}

