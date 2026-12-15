// 功能：功能未能确认。
// rea decompile_all
// name: cook_DecWindowNoAttacks
// address: 0x107830
// body: available
// range: 0x107830-0x107933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cook_DecWindowNoAttacks(int param_1,long param_2,ushort *param_3,ulong param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ulong uVar10;
  ushort *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  
  iVar8 = *(int *)(cook_nmltTab + (long)param_1 * 4);
  iVar3 = iVar8 >> 1;
  piVar1 = (int *)(param_2 + (long)iVar3 * 4);
  puVar11 = param_3 + (iVar8 + -1) * (int)param_4;
  if (iVar3 != 0) {
    uVar10 = -(param_4 >> 0x1f & 1) & 0xfffffffe00000000 | (param_4 & 0xffffffff) << 1;
    piVar9 = piVar1;
    piVar12 = (int *)(param_2 + 0x1000) + (long)iVar8 + -1;
    piVar13 = (int *)(cook_window + (long)*(int *)(cook_windowOffset + (long)param_1 * 4) * 4);
    piVar14 = (int *)(param_2 + 0x1000);
    piVar15 = piVar1 + -1;
    do {
      iVar6 = *piVar13;
      piVar16 = piVar15 + -1;
      iVar5 = piVar13[1];
      iVar7 = *piVar9;
      iVar8 = *piVar14 + (int)((ulong)((long)iVar6 * (long)*piVar15) >> 0x20) + 0x10;
      iVar2 = *piVar12 + (int)((ulong)((long)iVar5 * (long)*piVar15) >> 0x20) + 0x10;
      uVar4 = (ushort)(iVar8 >> 5);
      if (iVar8 >> 0x1f != iVar8 >> 0x14) {
        uVar4 = (ushort)(iVar8 >> 0x1f) ^ 0x7fff;
      }
      *param_3 = uVar4;
      uVar4 = (ushort)(iVar2 >> 5);
      if (iVar2 >> 0x1f != iVar2 >> 0x14) {
        uVar4 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
      }
      *puVar11 = uVar4;
      *piVar14 = (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20);
      param_3 = (ushort *)((long)param_3 + uVar10);
      *piVar12 = -(int)((ulong)((long)iVar7 * (long)iVar6) >> 0x20);
      puVar11 = (ushort *)((long)puVar11 - uVar10);
      piVar9 = piVar9 + 1;
      piVar12 = piVar12 + -1;
      piVar13 = piVar13 + 2;
      piVar14 = piVar14 + 1;
      piVar15 = piVar16;
    } while (piVar16 != piVar1 + (-2 - (ulong)(iVar3 - 1)));
  }
  return;
}

