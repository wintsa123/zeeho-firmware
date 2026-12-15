// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_0016aeb8
// address: 0x16aeb8
// body: available
// range: 0x16aeb8-0x16af8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016aeb8(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  
  uVar14 = 0;
  do {
    if ((param_3 & 3) == 0) {
      do {
        param_3 = param_3 - 4;
        uVar13 = *param_1;
        uVar17 = param_1[1];
        uVar18 = *param_2 * param_4;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *param_2;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = param_4;
        uVar16 = uVar18 + uVar13;
        uVar20 = param_2[1] * param_4;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = param_2[1];
        auVar9._8_8_ = 0;
        auVar9._0_8_ = param_4;
        *param_1 = uVar16 + uVar14;
        uVar15 = SUB168(auVar3 * auVar8,8) + (ulong)CARRY8(uVar18,uVar13) +
                 (ulong)CARRY8(uVar16,uVar14);
        uVar14 = uVar20 + uVar17;
        uVar16 = param_2[2];
        uVar18 = param_2[3];
        uVar19 = uVar16 * param_4;
        param_1[1] = uVar14 + uVar15;
        uVar13 = param_1[2];
        uVar1 = param_1[3];
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar16;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = param_4;
        uVar16 = SUB168(auVar4 * auVar9,8) + (ulong)CARRY8(uVar20,uVar17) +
                 (ulong)CARRY8(uVar14,uVar15);
        uVar14 = uVar19 + uVar13;
        uVar17 = uVar18 * param_4;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar18;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = param_4;
        puVar12 = param_1 + 3;
        param_1[2] = uVar14 + uVar16;
        uVar16 = SUB168(auVar5 * auVar10,8) + (ulong)CARRY8(uVar19,uVar13) +
                 (ulong)CARRY8(uVar14,uVar16);
        uVar14 = uVar17 + uVar1;
        param_1 = param_1 + 4;
        *puVar12 = uVar14 + uVar16;
        uVar14 = SUB168(auVar6 * auVar11,8) + (ulong)CARRY8(uVar17,uVar1) +
                 (ulong)CARRY8(uVar14,uVar16);
        param_2 = param_2 + 4;
      } while (param_3 != 0);
      return uVar14;
    }
    uVar17 = *param_2 * param_4;
    uVar13 = *param_1;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *param_2;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = param_4;
    param_3 = param_3 - 1;
    uVar16 = uVar17 + uVar13;
    *param_1 = uVar16 + uVar14;
    uVar14 = SUB168(auVar2 * auVar7,8) + (ulong)CARRY8(uVar17,uVar13) + (ulong)CARRY8(uVar16,uVar14)
    ;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return uVar14;
}

