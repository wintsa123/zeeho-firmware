// 功能：功能未能确认；可见对 QString::reallocData、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: FUN_00384ca4
// address: 0x384ca4
// body: available
// range: 0x384ca4-0x384deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00384ca4(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  QChar *pQVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  
  uVar1 = *(int *)(*(long *)param_2[1] + 4) + *(int *)*param_2 + *(int *)(*param_1 + 4);
  cVar5 = FUN_00229bf8();
  uVar6 = (uint)param_1;
  if ((cVar5 != '\0') || ((*(uint *)(*param_1 + 8) & 0x7fffffff) <= uVar1)) {
    uVar3 = *(uint *)(*param_1 + 4);
    if ((int)uVar3 < (int)uVar1) {
      uVar3 = uVar1;
    }
    QString::reallocData(uVar6,(bool)((char)uVar3 + '\x01'));
  }
  lVar7 = *param_1;
  if (-1 < *(char *)(lVar7 + 0xb)) {
    *(byte *)(lVar7 + 0xb) = *(byte *)(lVar7 + 0xb) | 0x80;
  }
  cVar5 = FUN_00229bf8();
  if ((cVar5 != '\0') || (*(long *)(*param_1 + 0x10) != 0x18)) {
    QString::reallocData(uVar6,(bool)((char)*(undefined4 *)(*param_1 + 4) + '\x01'));
  }
  lVar7 = *param_1;
  pQVar2 = (QChar *)(lVar7 + *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 2);
  iVar4 = *(int *)*param_2;
  QAbstractConcatenable::appendLatin1To(*(char **)((int *)*param_2 + 2),iVar4,pQVar2);
  lVar7 = *(long *)param_2[1];
  memcpy(pQVar2 + (long)iVar4 * 2,(void *)(lVar7 + *(long *)(lVar7 + 0x10)),
         (long)*(int *)(lVar7 + 4) << 1);
  QString::resize(uVar6);
  return param_1;
}

