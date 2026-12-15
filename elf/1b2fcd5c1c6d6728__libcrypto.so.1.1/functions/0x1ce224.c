// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_001ce224
// address: 0x1ce224
// body: available
// range: 0x1ce224-0x1ce38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce224(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulong uVar38;
  long lVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  
  uVar45 = param_2[4];
  uVar41 = *param_2;
  uVar6 = param_2[1];
  uVar5 = param_2[2];
  uVar7 = param_2[3];
  uVar46 = uVar45 * 0x13;
  uVar48 = uVar6 * 2;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar41;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar41;
  uVar43 = uVar41 * 2;
  uVar49 = uVar7 * 0x13;
  uVar50 = uVar5 * 2;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar43;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar7;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar45;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar46;
  uVar1 = uVar43 * uVar7 + uVar45 * uVar46;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar43;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar45;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar7;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar48;
  uVar42 = uVar7 * uVar48 + uVar43 * uVar45;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar7;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar49;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar43;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar6;
  uVar2 = uVar43 * uVar6 + uVar7 * uVar49;
  uVar47 = uVar7 * 2 * uVar46;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar43;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar5;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar7 * 2;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar46;
  uVar3 = uVar47 + uVar43 * uVar5;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar6;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar6;
  uVar4 = uVar6 * uVar6 + uVar3;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar49;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar50;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar46;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar48;
  uVar40 = uVar46 * uVar48 + uVar49 * uVar50;
  uVar38 = uVar4 >> 0x33 |
           (SUB168(auVar16 * auVar31,8) + SUB168(auVar15 * auVar30,8) +
            (ulong)CARRY8(uVar47,uVar43 * uVar5) + SUB168(auVar17 * auVar32,8) +
           (ulong)CARRY8(uVar6 * uVar6,uVar3)) * 0x2000;
  uVar3 = uVar40 + uVar41 * uVar41;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar5;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar48;
  lVar39 = SUB168(auVar20 * auVar35,8);
  uVar47 = uVar38 + uVar5 * uVar48;
  if (CARRY8(uVar38,uVar5 * uVar48)) {
    lVar39 = lVar39 + 1;
  }
  uVar38 = uVar47 + uVar1;
  uVar41 = uVar3 >> 0x33 |
           (SUB168(auVar8 * auVar23,8) +
            SUB168(auVar19 * auVar34,8) + SUB168(auVar18 * auVar33,8) +
            (ulong)CARRY8(uVar46 * uVar48,uVar49 * uVar50) + (ulong)CARRY8(uVar40,uVar41 * uVar41))
           * 0x2000;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar46;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar50;
  lVar44 = SUB168(auVar21 * auVar36,8);
  uVar40 = uVar38 >> 0x33 |
           (SUB168(auVar9 * auVar24,8) + SUB168(auVar10 * auVar25,8) +
            (ulong)CARRY8(uVar43 * uVar7,uVar45 * uVar46) + lVar39 + (ulong)CARRY8(uVar47,uVar1)) *
           0x2000;
  uVar1 = uVar41 + uVar46 * uVar50;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar5;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar5;
  lVar39 = SUB168(auVar22 * auVar37,8);
  if (CARRY8(uVar41,uVar46 * uVar50)) {
    lVar44 = lVar44 + 1;
  }
  uVar47 = uVar1 + uVar2;
  uVar41 = uVar40 + uVar5 * uVar5;
  if (CARRY8(uVar40,uVar5 * uVar5)) {
    lVar39 = lVar39 + 1;
  }
  uVar40 = uVar41 + uVar42;
  uVar1 = (uVar4 & 0x7ffffffffffff) +
          (uVar47 >> 0x33 |
          (SUB168(auVar14 * auVar29,8) + SUB168(auVar13 * auVar28,8) +
           (ulong)CARRY8(uVar43 * uVar6,uVar7 * uVar49) + lVar44 + (ulong)CARRY8(uVar1,uVar2)) *
          0x2000);
  uVar42 = (uVar3 & 0x7ffffffffffff) +
           (uVar40 >> 0x33 |
           (SUB168(auVar12 * auVar27,8) + SUB168(auVar11 * auVar26,8) +
            (ulong)CARRY8(uVar7 * uVar48,uVar43 * uVar45) + lVar39 + (ulong)CARRY8(uVar41,uVar42)) *
           0x2000) * 0x13;
  param_1[4] = uVar40 & 0x7ffffffffffff;
  *param_1 = uVar42 & 0x7ffffffffffff;
  param_1[1] = (uVar47 & 0x7ffffffffffff) + (uVar42 >> 0x33);
  param_1[2] = uVar1 & 0x7ffffffffffff;
  param_1[3] = (uVar38 & 0x7ffffffffffff) + (uVar1 >> 0x33);
  return;
}

