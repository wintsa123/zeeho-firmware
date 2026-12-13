// 功能：功能未能确认；函数体调用了 FUN_0010dbe8。
// rea decompile_all
// name: FcCharSetIsSubset
// address: 0x10e7d4
// body: available
// range: 0x10e7d4-0x10e8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FcCharSetIsSubset(long param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  long lVar9;
  long extraout_x8;
  int iVar10;
  ulong uVar11;
  ulong extraout_x9;
  ulong uVar12;
  ulong extraout_x10;
  
  if (param_1 == param_2) {
    return true;
  }
  if (param_1 == 0 || param_2 == 0) {
    return false;
  }
  uVar11 = 0;
  uVar8 = 0;
  uVar5 = *(uint *)(param_1 + 4);
  uVar12 = (ulong)uVar5;
  if (((int)uVar5 < 1) || (*(int *)(param_2 + 4) < 1)) {
    return (int)uVar5 < 1;
  }
  do {
    iVar10 = (int)uVar11;
    uVar6 = *(ushort *)(param_1 + *(long *)(param_1 + 0x10) + (long)iVar10 * 2);
    uVar7 = *(ushort *)(param_2 + *(long *)(param_2 + 0x10) + (long)(int)uVar8 * 2);
    if (uVar6 == uVar7) {
      lVar3 = param_1 + *(long *)(param_1 + 8);
      lVar3 = lVar3 + *(long *)(lVar3 + (long)iVar10 * 8);
      lVar4 = param_2 + *(long *)(param_2 + 8);
      lVar4 = lVar4 + *(long *)(lVar4 + (long)(int)uVar8 * 8);
      if (lVar3 != lVar4) {
        lVar9 = 0;
        do {
          puVar1 = (uint *)(lVar4 + lVar9);
          puVar2 = (uint *)(lVar3 + lVar9);
          lVar9 = lVar9 + 4;
          if ((*puVar2 & (*puVar1 ^ 0xffffffff)) != 0) {
            return false;
          }
        } while (lVar9 != 0x20);
      }
      uVar11 = (ulong)(iVar10 + 1);
      uVar8 = uVar8 + 1;
    }
    else {
      if (uVar6 < uVar7) {
        return false;
      }
      uVar8 = FUN_0010dbe8(param_2,uVar8 + 1);
      param_1 = extraout_x8;
      uVar11 = extraout_x9;
      uVar12 = extraout_x10;
      if ((int)uVar8 < 0) {
        uVar8 = ~uVar8;
      }
    }
  } while (((int)uVar11 < (int)uVar12) && ((int)uVar8 < *(int *)(param_2 + 4)));
  return (int)uVar12 <= (int)uVar11;
}

