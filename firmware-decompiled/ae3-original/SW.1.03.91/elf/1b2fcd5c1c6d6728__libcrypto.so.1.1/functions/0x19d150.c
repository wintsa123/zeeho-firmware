// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_0019d150
// address: 0x19d150
// body: available
// range: 0x19d150-0x19d26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0019d150(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar11 = 0;
  if (0 < (int)param_3) {
    while ((param_3 & 0xfffffffc) != 0) {
      param_3 = (ulong)((int)param_3 - 4);
      uVar14 = *param_1;
      uVar15 = param_4 * *param_2;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_4;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *param_2;
      uVar12 = SUB168(auVar1 * auVar6,8);
      uVar13 = uVar15 + uVar11 + uVar14;
      *param_1 = uVar13;
      if (uVar11 + uVar14 < uVar11) {
        uVar12 = uVar12 + 1;
      }
      if (uVar13 < uVar15) {
        uVar12 = uVar12 + 1;
      }
      uVar14 = param_1[1];
      uVar15 = param_4 * param_2[1];
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_4;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_2[1];
      uVar13 = SUB168(auVar2 * auVar7,8);
      uVar11 = uVar15 + uVar12 + uVar14;
      param_1[1] = uVar11;
      if (uVar12 + uVar14 < uVar12) {
        uVar13 = uVar13 + 1;
      }
      if (uVar11 < uVar15) {
        uVar13 = uVar13 + 1;
      }
      uVar14 = param_1[2];
      uVar15 = param_4 * param_2[2];
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_4;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = param_2[2];
      uVar12 = SUB168(auVar3 * auVar8,8);
      uVar11 = uVar15 + uVar13 + uVar14;
      param_1[2] = uVar11;
      if (uVar13 + uVar14 < uVar13) {
        uVar12 = uVar12 + 1;
      }
      if (uVar11 < uVar15) {
        uVar12 = uVar12 + 1;
      }
      uVar14 = param_1[3];
      uVar15 = param_4 * param_2[3];
      auVar4._8_8_ = 0;
      auVar4._0_8_ = param_4;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = param_2[3];
      uVar11 = SUB168(auVar4 * auVar9,8);
      uVar13 = uVar15 + uVar12 + uVar14;
      param_1[3] = uVar13;
      if (uVar12 + uVar14 < uVar12) {
        uVar11 = uVar11 + 1;
      }
      if (uVar13 < uVar15) {
        uVar11 = uVar11 + 1;
      }
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar13 = 0;
        (-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3) != uVar13;
        uVar13 = uVar13 + 8) {
      uVar12 = uVar11 + *(long *)((long)param_1 + uVar13);
      uVar16 = param_4 * *(ulong *)((long)param_2 + uVar13);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_4;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulong *)((long)param_2 + uVar13);
      uVar15 = SUB168(auVar5 * auVar10,8);
      uVar14 = uVar16 + uVar12;
      *(ulong *)((long)param_1 + uVar13) = uVar14;
      if (uVar12 < uVar11) {
        uVar15 = uVar15 + 1;
      }
      if (uVar14 < uVar16) {
        uVar15 = uVar15 + 1;
      }
      uVar11 = uVar15;
    }
  }
  return uVar11;
}

