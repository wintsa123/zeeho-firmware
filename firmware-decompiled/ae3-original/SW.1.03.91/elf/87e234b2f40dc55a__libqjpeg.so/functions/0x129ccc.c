// 功能：功能未能确认；函数体调用了 FUN_0012b850。
// rea decompile_all
// name: FUN_00129ccc
// address: 0x129ccc
// body: available
// range: 0x129ccc-0x129dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129ccc(long param_1,long param_2,long param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  iVar2 = *(int *)(param_1 + 0x90);
  uVar3 = *(uint *)(param_1 + 0x88);
  lVar14 = *(long *)(param_1 + 0x288);
  for (lVar13 = 0; (int)lVar13 < param_4; lVar13 = lVar13 + 1) {
    FUN_0012b850(*(undefined8 *)(param_3 + lVar13 * 8),(ulong)uVar3);
    iVar4 = *(int *)(lVar14 + 0x4c);
    for (lVar9 = 0; (int)lVar9 < iVar2; lVar9 = lVar9 + 1) {
      pcVar10 = *(char **)(param_3 + lVar13 * 8);
      lVar12 = *(long *)(*(long *)(lVar14 + 0x30) + lVar9 * 8);
      pbVar11 = (byte *)(*(long *)(param_2 + lVar13 * 8) + lVar9);
      pcVar1 = pcVar10 + uVar3;
      lVar8 = *(long *)(lVar14 + lVar9 * 8 + 0x50);
      uVar7 = 0;
      for (; pcVar10 != pcVar1; pcVar10 = pcVar10 + 1) {
        lVar6 = uVar7 * 4;
        bVar5 = *pbVar11;
        pbVar11 = pbVar11 + iVar2;
        uVar7 = (ulong)((int)uVar7 + 1U & 0xf);
        *pcVar10 = *(char *)(lVar12 + (int)((uint)bVar5 +
                                           *(int *)(lVar8 + lVar6 + (long)iVar4 * 0x40))) + *pcVar10
        ;
      }
    }
    *(uint *)(lVar14 + 0x4c) = iVar4 + 1U & 0xf;
  }
  return;
}

