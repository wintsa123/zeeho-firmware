// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_0016ad50
// address: 0x16ad50
// body: available
// range: 0x16ad50-0x16adb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0016ad50(long *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  ulong uVar12;
  ulong uVar13;
  
  bVar11 = false;
  do {
    if ((param_4 & 3) == 0) {
      do {
        uVar13 = *param_2;
        uVar4 = param_2[1];
        uVar1 = *param_3;
        uVar5 = param_3[1];
        uVar2 = param_2[2];
        uVar6 = param_2[3];
        uVar3 = param_3[2];
        uVar7 = param_3[3];
        param_4 = param_4 - 4;
        bVar8 = CARRY8(uVar13,uVar1) || CARRY8(uVar13 + uVar1,(ulong)bVar11);
        uVar12 = (ulong)bVar11;
        bVar9 = CARRY8(uVar4,uVar5) || CARRY8(uVar4 + uVar5,(ulong)bVar8);
        bVar10 = CARRY8(uVar2,uVar3) || CARRY8(uVar2 + uVar3,(ulong)bVar9);
        bVar11 = CARRY8(uVar6,uVar7) || CARRY8(uVar6 + uVar7,(ulong)bVar10);
        *param_1 = uVar13 + uVar1 + uVar12;
        param_1[1] = uVar4 + uVar5 + (ulong)bVar8;
        param_1[2] = uVar2 + uVar3 + (ulong)bVar9;
        param_1[3] = uVar6 + uVar7 + (ulong)bVar10;
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
        param_3 = param_3 + 4;
      } while (param_4 != 0);
      return bVar11;
    }
    uVar12 = *param_2;
    param_4 = param_4 - 1;
    uVar13 = *param_3;
    bVar8 = CARRY8(uVar12,uVar13) || CARRY8(uVar12 + uVar13,(ulong)bVar11);
    *param_1 = uVar12 + uVar13 + (ulong)bVar11;
    bVar11 = bVar8;
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_4 != 0);
  return bVar8;
}

