// 功能：功能未能确认；可见对 QString::QString、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: FUN_0019e910
// address: 0x19e910
// body: available
// range: 0x19e910-0x19e9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0019e910(QString *param_1,undefined8 *param_2)

{
  QChar *pQVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  QString::QString(param_1,*(int *)**(undefined8 **)*param_2 + 1 +
                           *(int *)(*(long *)((undefined8 *)*param_2)[1] + 4) + *(int *)param_2[1],0
                  );
  puVar6 = (undefined8 *)*param_2;
  puVar7 = (undefined8 *)*puVar6;
  pQVar1 = (QChar *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  puVar3 = (uint *)*puVar7;
  uVar2 = *puVar3;
  uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
  QAbstractConcatenable::appendLatin1To(*(char **)(puVar3 + 2),uVar2,pQVar1);
  uVar4 = puVar6[1];
  *(ushort *)(pQVar1 + uVar5) = (ushort)*(byte *)puVar7[1];
  FUN_0019d45c(uVar4);
  QAbstractConcatenable::appendLatin1To
            (*(char **)((int *)param_2[1] + 2),*(int *)param_2[1],pQVar1 + uVar5 + 2);
  return param_1;
}

