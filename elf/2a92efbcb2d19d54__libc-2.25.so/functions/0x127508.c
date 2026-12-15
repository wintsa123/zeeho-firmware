// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00127508
// address: 0x127508
// body: available
// range: 0x127508-0x1275f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00127508(char *param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  
  lVar10 = DAT_00248740;
  uVar3 = *(ushort *)(DAT_00248740 + 4);
  uVar4 = *(ushort *)(DAT_00248740 + 6);
  uVar11 = FUN_0012f890();
  uVar5 = *(ushort *)(lVar10 + 8);
  uVar8 = uVar5 - 2;
  uVar6 = *(ushort *)(lVar10 + 4);
  uVar13 = 0;
  if (uVar5 != 0) {
    uVar13 = uVar11 / uVar5;
  }
  iVar14 = (int)DAT_00248748;
  uVar9 = 0;
  if (uVar8 != 0) {
    uVar9 = uVar11 / uVar8;
  }
  uVar13 = uVar11 - uVar13 * uVar5;
  while( true ) {
    lVar1 = (ulong)uVar4 + (ulong)uVar13 * 4;
    uVar2 = uVar13 + (uVar11 - uVar9 * uVar8) + 1;
    uVar7 = *(ushort *)(lVar10 + lVar1);
    if (uVar7 == 0) {
      return 0xffffffff;
    }
    if (((uint)uVar7 < iVar14 - (uint)uVar6) &&
       (iVar12 = strcmp(param_1,(char *)(lVar10 + (ulong)uVar3 + (ulong)uVar7)), iVar12 == 0))
    break;
    uVar13 = uVar2 - uVar5;
    if (uVar2 < uVar5) {
      uVar13 = uVar2;
    }
  }
  *param_2 = (ulong)*(ushort *)(lVar10 + lVar1 + 2);
  return 0;
}

