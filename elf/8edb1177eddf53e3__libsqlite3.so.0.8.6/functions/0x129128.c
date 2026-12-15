// 功能：功能未能确认；函数体调用了 FUN_001140bc、FUN_00112b1c。
// rea decompile_all
// name: FUN_00129128
// address: 0x129128
// body: available
// range: 0x129128-0x12921b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00129128(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  lVar6 = *(long *)(param_1 + 0x28);
  iVar7 = *(int *)(lVar6 + 0x34);
  lVar8 = *(long *)(lVar6 + 0x60);
  lVar9 = *(long *)(param_1 + 8);
  for (lVar4 = (long)(*(int *)(lVar6 + 0xbc) + -200); 0 < (int)lVar4; lVar4 = lVar4 + -200) {
    iVar7 = iVar7 + (uint)*(byte *)(lVar9 + lVar4);
  }
  *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) | 8;
  uVar5 = FUN_001140bc(*(undefined8 *)(lVar6 + 0x50),lVar8,*(undefined4 *)(param_1 + 0x30));
  if ((((int)uVar5 == 0) &&
      (uVar5 = FUN_00112b1c(*(undefined8 *)(lVar6 + 0x50),lVar9,*(undefined4 *)(lVar6 + 0xbc),
                            lVar8 + 4), (int)uVar5 == 0)) &&
     (uVar5 = FUN_001140bc(*(undefined8 *)(lVar6 + 0x50),*(int *)(lVar6 + 0xbc) + lVar8 + 4,iVar7),
     (int)uVar5 == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    *(long *)(lVar6 + 0x60) = *(long *)(lVar6 + 0x60) + (long)(*(int *)(lVar6 + 0xbc) + 8);
    *(int *)(lVar6 + 0x30) = *(int *)(lVar6 + 0x30) + 1;
    uVar2 = FUN_00126df4(*(undefined8 *)(lVar6 + 0x40),uVar1);
    uVar3 = FUN_00126f90(lVar6,*(undefined4 *)(param_1 + 0x30));
    uVar5 = (ulong)(uVar2 | uVar3);
  }
  return uVar5;
}

