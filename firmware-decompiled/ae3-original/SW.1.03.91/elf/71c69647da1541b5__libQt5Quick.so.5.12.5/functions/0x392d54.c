// 功能：功能未能确认；可见对 QAbstractConcatenable::appendLatin1To、memcpy 的调用。
// rea decompile_all
// name: FUN_00392d54
// address: 0x392d54
// body: available
// range: 0x392d54-0x392e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00392d54(undefined8 *param_1,long *param_2)

{
  void *__dest;
  QChar *pQVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  puVar7 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)*puVar7;
  piVar3 = (int *)*puVar8;
  iVar2 = *piVar3;
  QAbstractConcatenable::appendLatin1To(*(char **)(piVar3 + 2),iVar2,(QChar *)*param_2);
  lVar5 = *(long *)puVar8[1];
  __dest = (void *)(*param_2 + (long)iVar2 * 2);
  lVar6 = *(long *)(lVar5 + 0x10);
  iVar2 = *(int *)(lVar5 + 4);
  *param_2 = (long)__dest;
  __n = (long)iVar2 * 2;
  memcpy(__dest,(void *)(lVar5 + lVar6),__n);
  piVar3 = (int *)puVar7[1];
  pQVar1 = (QChar *)(*param_2 + __n);
  iVar2 = *piVar3;
  pcVar4 = *(char **)(piVar3 + 2);
  *param_2 = (long)pQVar1;
  QAbstractConcatenable::appendLatin1To(pcVar4,iVar2,pQVar1);
  pQVar1 = (QChar *)(*param_2 + (long)iVar2 * 2);
  iVar2 = *(int *)param_1[1];
  pcVar4 = *(char **)((int *)param_1[1] + 2);
  *param_2 = (long)pQVar1;
  QAbstractConcatenable::appendLatin1To(pcVar4,iVar2,pQVar1);
  *param_2 = *param_2 + (long)iVar2 * 2;
  return;
}

