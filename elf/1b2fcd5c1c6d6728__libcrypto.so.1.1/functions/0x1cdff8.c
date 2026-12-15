// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_001cdff8
// address: 0x1cdff8
// body: available
// range: 0x1cdff8-0x1ce223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cdff8(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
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
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  ulong uVar73;
  long lVar74;
  ulong uVar75;
  ulong uVar76;
  ulong uVar77;
  ulong uVar78;
  ulong uVar79;
  ulong uVar80;
  long lVar81;
  ulong uVar82;
  ulong uVar83;
  
  uVar83 = param_3[4];
  uVar15 = param_3[2];
  uVar19 = param_3[3];
  uVar16 = *param_3;
  uVar20 = param_3[1];
  uVar79 = uVar83 * 0x13;
  uVar17 = *param_2;
  uVar21 = param_2[1];
  uVar82 = uVar19 * 0x13;
  uVar18 = param_2[2];
  uVar22 = param_2[3];
  uVar80 = uVar15 * 0x13;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar21;
  auVar48._8_8_ = 0;
  auVar48._0_8_ = uVar79;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar17;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = uVar16;
  uVar1 = uVar17 * uVar16 + uVar21 * uVar79;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar22;
  auVar50._8_8_ = 0;
  auVar50._0_8_ = uVar80;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar18;
  auVar51._8_8_ = 0;
  auVar51._0_8_ = uVar82;
  uVar75 = uVar18 * uVar82 + uVar22 * uVar80;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar16;
  auVar52._8_8_ = 0;
  auVar52._0_8_ = uVar21;
  uVar76 = uVar1 + uVar75;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar17;
  auVar53._8_8_ = 0;
  auVar53._0_8_ = uVar20;
  uVar2 = uVar16 * uVar21 + uVar17 * uVar20;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar79;
  auVar54._8_8_ = 0;
  auVar54._0_8_ = uVar18;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar82;
  auVar55._8_8_ = 0;
  auVar55._0_8_ = uVar22;
  uVar3 = uVar79 * uVar18 + uVar82 * uVar22;
  uVar4 = uVar2 + uVar3;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar20;
  auVar56._8_8_ = 0;
  auVar56._0_8_ = uVar21;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar17;
  auVar57._8_8_ = 0;
  auVar57._0_8_ = uVar15;
  uVar5 = uVar20 * uVar21 + uVar17 * uVar15;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar16;
  auVar58._8_8_ = 0;
  auVar58._0_8_ = uVar18;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar79;
  auVar59._8_8_ = 0;
  auVar59._0_8_ = uVar22;
  uVar77 = uVar16 * uVar18 + uVar79 * uVar22;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar17;
  auVar60._8_8_ = 0;
  auVar60._0_8_ = uVar19;
  uVar6 = uVar5 + uVar77;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar15;
  auVar61._8_8_ = 0;
  auVar61._0_8_ = uVar21;
  uVar7 = uVar15 * uVar21 + uVar17 * uVar19;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar16;
  auVar62._8_8_ = 0;
  auVar62._0_8_ = uVar22;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = uVar20;
  auVar63._8_8_ = 0;
  auVar63._0_8_ = uVar18;
  uVar8 = uVar20 * uVar18 + uVar16 * uVar22;
  uVar9 = uVar7 + uVar8;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = uVar19;
  auVar64._8_8_ = 0;
  auVar64._0_8_ = uVar21;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = uVar17;
  auVar65._8_8_ = 0;
  auVar65._0_8_ = uVar83;
  uVar10 = uVar19 * uVar21 + uVar17 * uVar83;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = uVar15;
  auVar66._8_8_ = 0;
  auVar66._0_8_ = uVar18;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar20;
  auVar67._8_8_ = 0;
  auVar67._0_8_ = uVar22;
  uVar11 = uVar15 * uVar18 + uVar20 * uVar22;
  uVar12 = uVar10 + uVar11;
  uVar78 = param_2[4];
  uVar73 = uVar20 * 0x13 * uVar78;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = uVar20 * 0x13;
  auVar68._8_8_ = 0;
  auVar68._0_8_ = uVar78;
  uVar13 = uVar73 + uVar76;
  auVar44._8_8_ = 0;
  auVar44._0_8_ = uVar82;
  auVar69._8_8_ = 0;
  auVar69._0_8_ = uVar78;
  uVar14 = uVar82 * uVar78 + uVar6;
  auVar45._8_8_ = 0;
  auVar45._0_8_ = uVar79;
  auVar70._8_8_ = 0;
  auVar70._0_8_ = uVar78;
  lVar74 = SUB168(auVar45 * auVar70,8);
  uVar77 = uVar14 >> 0x33 |
           (SUB168(auVar31 * auVar56,8) + SUB168(auVar32 * auVar57,8) +
            (ulong)CARRY8(uVar20 * uVar21,uVar17 * uVar15) +
            SUB168(auVar33 * auVar58,8) + SUB168(auVar34 * auVar59,8) +
            (ulong)CARRY8(uVar16 * uVar18,uVar79 * uVar22) + (ulong)CARRY8(uVar5,uVar77) +
            SUB168(auVar44 * auVar69,8) + (ulong)CARRY8(uVar82 * uVar78,uVar6)) * 0x2000;
  uVar5 = uVar77 + uVar79 * uVar78;
  if (CARRY8(uVar77,uVar79 * uVar78)) {
    lVar74 = lVar74 + 1;
  }
  uVar77 = uVar5 + uVar9;
  uVar76 = uVar13 >> 0x33 |
           (SUB168(auVar24 * auVar49,8) + SUB168(auVar23 * auVar48,8) +
            (ulong)CARRY8(uVar17 * uVar16,uVar21 * uVar79) +
            SUB168(auVar26 * auVar51,8) + SUB168(auVar25 * auVar50,8) +
            (ulong)CARRY8(uVar18 * uVar82,uVar22 * uVar80) + (ulong)CARRY8(uVar1,uVar75) +
            SUB168(auVar43 * auVar68,8) + (ulong)CARRY8(uVar73,uVar76)) * 0x2000;
  auVar46._8_8_ = 0;
  auVar46._0_8_ = uVar80;
  auVar71._8_8_ = 0;
  auVar71._0_8_ = uVar78;
  lVar81 = SUB168(auVar46 * auVar71,8);
  uVar75 = uVar77 >> 0x33 |
           (SUB168(auVar36 * auVar61,8) + SUB168(auVar35 * auVar60,8) +
            (ulong)CARRY8(uVar15 * uVar21,uVar17 * uVar19) +
            SUB168(auVar38 * auVar63,8) + SUB168(auVar37 * auVar62,8) +
            (ulong)CARRY8(uVar20 * uVar18,uVar16 * uVar22) + (ulong)CARRY8(uVar7,uVar8) + lVar74 +
           (ulong)CARRY8(uVar5,uVar9)) * 0x2000;
  uVar1 = uVar76 + uVar80 * uVar78;
  auVar47._8_8_ = 0;
  auVar47._0_8_ = uVar16;
  auVar72._8_8_ = 0;
  auVar72._0_8_ = uVar78;
  lVar74 = SUB168(auVar47 * auVar72,8);
  if (CARRY8(uVar76,uVar80 * uVar78)) {
    lVar81 = lVar81 + 1;
  }
  uVar76 = uVar1 + uVar4;
  uVar5 = uVar75 + uVar16 * uVar78;
  if (CARRY8(uVar75,uVar16 * uVar78)) {
    lVar74 = lVar74 + 1;
  }
  uVar75 = uVar5 + uVar12;
  uVar1 = (uVar14 & 0x7ffffffffffff) +
          (uVar76 >> 0x33 |
          (SUB168(auVar27 * auVar52,8) + SUB168(auVar28 * auVar53,8) +
           (ulong)CARRY8(uVar16 * uVar21,uVar17 * uVar20) +
           SUB168(auVar29 * auVar54,8) + SUB168(auVar30 * auVar55,8) +
           (ulong)CARRY8(uVar79 * uVar18,uVar82 * uVar22) + (ulong)CARRY8(uVar2,uVar3) + lVar81 +
          (ulong)CARRY8(uVar1,uVar4)) * 0x2000);
  param_1[4] = uVar75 & 0x7ffffffffffff;
  uVar75 = (uVar13 & 0x7ffffffffffff) +
           (uVar75 >> 0x33 |
           (SUB168(auVar39 * auVar64,8) + SUB168(auVar40 * auVar65,8) +
            (ulong)CARRY8(uVar19 * uVar21,uVar17 * uVar83) +
            SUB168(auVar41 * auVar66,8) + SUB168(auVar42 * auVar67,8) +
            (ulong)CARRY8(uVar15 * uVar18,uVar20 * uVar22) + (ulong)CARRY8(uVar10,uVar11) + lVar74 +
           (ulong)CARRY8(uVar5,uVar12)) * 0x2000) * 0x13;
  *param_1 = uVar75 & 0x7ffffffffffff;
  param_1[1] = (uVar76 & 0x7ffffffffffff) + (uVar75 >> 0x33);
  param_1[2] = uVar1 & 0x7ffffffffffff;
  param_1[3] = (uVar77 & 0x7ffffffffffff) + (uVar1 >> 0x33);
  return;
}

