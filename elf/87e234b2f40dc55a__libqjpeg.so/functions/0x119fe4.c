// 功能：功能未能确认；可见将 0x75 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00119fe4
// address: 0x119fe4
// body: available
// range: 0x119fe4-0x11a1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119fe4(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  lVar8 = param_1[0x4d];
  if (*(int *)((long)param_1 + 0x174) != 0) {
    if (*(int *)(lVar8 + 0x4c) == 0) {
      FUN_00119938();
    }
    *(int *)(lVar8 + 0x4c) = *(int *)(lVar8 + 0x4c) + -1;
  }
  if (*(int *)(lVar8 + 0x28) != -1) {
    lVar9 = *param_2;
    iVar1 = *(int *)(param_1[0x38] + 0x18);
    lVar5 = lVar8 + (long)iVar1 * 8;
    for (iVar7 = *(int *)((long)param_1 + 0x214); iVar7 <= (int)param_1[0x43]; iVar7 = iVar7 + 1) {
      lVar6 = *(long *)(lVar5 + 0xd0) + (long)((iVar7 + -1) * 3);
      iVar2 = FUN_001194cc(param_1,lVar6);
      if (iVar2 != 0) {
        return 1;
      }
      while (iVar2 = FUN_001194cc(param_1,lVar6 + 1), iVar2 == 0) {
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 3;
        if ((int)param_1[0x43] < iVar7) goto LAB_0011a0b0;
      }
      lVar6 = lVar6 + 2;
      iVar2 = FUN_001194cc(param_1,lVar8 + 0x150);
      uVar3 = FUN_001194cc(param_1,lVar6);
      if ((uVar3 != 0) && (iVar4 = FUN_001194cc(param_1,lVar6), iVar4 != 0)) {
        uVar3 = uVar3 << 1;
        lVar6 = 0xbd;
        if ((int)(uint)*(byte *)((long)param_1 + (long)iVar1 + 0x164) < iVar7) {
          lVar6 = 0xd9;
        }
        lVar6 = *(long *)(lVar5 + 0xd0) + lVar6;
        while( true ) {
          iVar4 = FUN_001194cc(param_1,lVar6);
          if (iVar4 == 0) break;
          uVar3 = uVar3 * 2;
          if (uVar3 == 0x8000) {
LAB_0011a0b0:
            lVar5 = *param_1;
            *(undefined4 *)(lVar5 + 0x28) = 0x75;
            (**(code **)(lVar5 + 8))(param_1,0xffffffff);
            *(undefined4 *)(lVar8 + 0x28) = 0xffffffff;
            return 1;
          }
          lVar6 = lVar6 + 1;
        }
      }
      uVar10 = uVar3;
      while (uVar3 = (int)uVar3 >> 1, uVar3 != 0) {
        iVar4 = FUN_001194cc(param_1,lVar6 + 0xe);
        if (iVar4 != 0) {
          uVar10 = uVar10 | uVar3;
        }
      }
      uVar3 = ~uVar10;
      if (iVar2 == 0) {
        uVar3 = uVar10 + 1;
      }
      *(short *)(lVar9 + (long)(int)(&DAT_00131068)[iVar7] * 2) =
           (short)(uVar3 << (ulong)(*(uint *)(param_1 + 0x44) & 0x1f));
    }
  }
  return 1;
}

