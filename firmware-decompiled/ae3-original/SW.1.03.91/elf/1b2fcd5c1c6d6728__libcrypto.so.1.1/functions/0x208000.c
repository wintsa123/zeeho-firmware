// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_00208000
// address: 0x208000
// body: available
// range: 0x208000-0x2082a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208000(ulong *param_1,ulong *param_2,ulong *param_3)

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
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  long lVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  
  uVar46 = *param_3;
  uVar48 = *param_2;
  uVar60 = param_2[1];
  uVar54 = param_2[2];
  uVar55 = param_2[3];
  lVar57 = uVar48 * uVar46;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar48;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar46;
  uVar47 = SUB168(auVar1 * auVar17,8);
  uVar58 = uVar60 * uVar46;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar60;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar46;
  uVar49 = SUB168(auVar2 * auVar18,8);
  uVar59 = uVar54 * uVar46;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar54;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar46;
  uVar50 = SUB168(auVar3 * auVar19,8);
  uVar61 = uVar55 * uVar46;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar55;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar46;
  uVar67 = lVar57 * -0x332e375511ff43b1;
  uVar46 = uVar58 + uVar47;
  bVar41 = CARRY8(uVar59,uVar49) || CARRY8(uVar59 + uVar49,(ulong)CARRY8(uVar58,uVar47));
  uVar47 = uVar59 + uVar49 + (ulong)CARRY8(uVar58,uVar47);
  uVar62 = uVar61 + uVar50 + (ulong)bVar41;
  uVar64 = SUB168(auVar4 * auVar20,8) +
           (ulong)(CARRY8(uVar61,uVar50) || CARRY8(uVar61 + uVar50,(ulong)bVar41));
  uVar59 = param_3[1];
  uVar58 = uVar47 + lVar57 * 0x332e375511ff43b1;
  uVar49 = ~(uVar67 << 0x20);
  bVar41 = CARRY8(uVar62 + uVar49,(ulong)(uVar67 <= uVar47));
  uVar63 = uVar62 - ((uVar67 << 0x20) + (ulong)(uVar67 > uVar47));
  uVar50 = ~(uVar67 >> 0x20);
  uVar65 = uVar64 - ((uVar67 >> 0x20) + (ulong)(!CARRY8(uVar62,uVar49) && !bVar41));
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar67;
  uVar47 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar21,8);
  uVar51 = lVar57 * 0x60013b52a0b2dabc;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar67;
  uVar52 = uVar51 + uVar47 + (ulong)(lVar57 != 0);
  uVar61 = uVar48 * uVar59;
  uVar56 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar22,8) +
           (ulong)(CARRY8(uVar51,uVar47) || CARRY8(uVar51 + uVar47,(ulong)(lVar57 != 0)));
  uVar51 = uVar60 * uVar59;
  uVar47 = uVar46 + uVar52;
  uVar53 = uVar54 * uVar59;
  bVar42 = CARRY8(uVar58,uVar56) || CARRY8(uVar58 + uVar56,(ulong)CARRY8(uVar46,uVar52));
  uVar52 = uVar58 + uVar56 + (ulong)CARRY8(uVar46,uVar52);
  uVar46 = uVar55 * uVar59;
  bVar43 = CARRY8(uVar63,uVar67) || CARRY8(uVar63 + uVar67,(ulong)bVar42);
  uVar56 = uVar63 + uVar67 + (ulong)bVar42;
  uVar63 = uVar65 + uVar67 + (ulong)bVar43;
  lVar57 = uVar47 + uVar61;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar48;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar59;
  uVar58 = SUB168(auVar5 * auVar23,8);
  bVar42 = CARRY8(uVar52,uVar51) || CARRY8(uVar52 + uVar51,(ulong)CARRY8(uVar47,uVar61));
  uVar51 = uVar52 + uVar51 + (ulong)CARRY8(uVar47,uVar61);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar60;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar59;
  uVar47 = SUB168(auVar6 * auVar24,8);
  bVar44 = CARRY8(uVar56,uVar53) || CARRY8(uVar56 + uVar53,(ulong)bVar42);
  uVar52 = uVar56 + uVar53 + (ulong)bVar42;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar54;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar59;
  uVar61 = SUB168(auVar7 * auVar25,8);
  uVar53 = uVar63 + uVar46 + (ulong)bVar44;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar55;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar59;
  uVar56 = SUB168(auVar8 * auVar26,8);
  uVar65 = ((ulong)(CARRY8(uVar65,uVar67) || CARRY8(uVar65 + uVar67,(ulong)bVar43)) -
           (ulong)(!CARRY8(uVar64,uVar50) &&
                  !CARRY8(uVar64 + uVar50,(ulong)(CARRY8(uVar62,uVar49) || bVar41)))) +
           (ulong)(CARRY8(uVar63,uVar46) || CARRY8(uVar63 + uVar46,(ulong)bVar44));
  uVar68 = lVar57 * -0x332e375511ff43b1;
  uVar46 = uVar51 + uVar58;
  bVar41 = CARRY8(uVar52,uVar47) || CARRY8(uVar52 + uVar47,(ulong)CARRY8(uVar51,uVar58));
  uVar47 = uVar52 + uVar47 + (ulong)CARRY8(uVar51,uVar58);
  bVar42 = CARRY8(uVar53,uVar61) || CARRY8(uVar53 + uVar61,(ulong)bVar41);
  uVar63 = uVar53 + uVar61 + (ulong)bVar41;
  uVar67 = uVar65 + uVar56 + (ulong)bVar42;
  uVar59 = param_3[2];
  uVar58 = uVar47 + lVar57 * 0x332e375511ff43b1;
  uVar49 = ~(uVar68 << 0x20);
  bVar41 = CARRY8(uVar63 + uVar49,(ulong)(uVar68 <= uVar47));
  uVar64 = uVar63 - ((uVar68 << 0x20) + (ulong)(uVar68 > uVar47));
  uVar50 = ~(uVar68 >> 0x20);
  uVar66 = uVar67 - ((uVar68 >> 0x20) + (ulong)(!CARRY8(uVar63,uVar49) && !bVar41));
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar68;
  uVar47 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar27,8);
  uVar51 = lVar57 * 0x60013b52a0b2dabc;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar68;
  uVar52 = uVar51 + uVar47 + (ulong)(lVar57 != 0);
  uVar61 = uVar48 * uVar59;
  uVar62 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar28,8) +
           (ulong)(CARRY8(uVar51,uVar47) || CARRY8(uVar51 + uVar47,(ulong)(lVar57 != 0)));
  uVar51 = uVar60 * uVar59;
  uVar47 = uVar46 + uVar52;
  uVar53 = uVar54 * uVar59;
  bVar43 = CARRY8(uVar58,uVar62) || CARRY8(uVar58 + uVar62,(ulong)CARRY8(uVar46,uVar52));
  uVar52 = uVar58 + uVar62 + (ulong)CARRY8(uVar46,uVar52);
  uVar46 = uVar55 * uVar59;
  bVar44 = CARRY8(uVar64,uVar68) || CARRY8(uVar64 + uVar68,(ulong)bVar43);
  uVar62 = uVar64 + uVar68 + (ulong)bVar43;
  uVar64 = uVar66 + uVar68 + (ulong)bVar44;
  lVar57 = uVar47 + uVar61;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar48;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar59;
  uVar58 = SUB168(auVar9 * auVar29,8);
  bVar43 = CARRY8(uVar52,uVar51) || CARRY8(uVar52 + uVar51,(ulong)CARRY8(uVar47,uVar61));
  uVar51 = uVar52 + uVar51 + (ulong)CARRY8(uVar47,uVar61);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar60;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar59;
  uVar47 = SUB168(auVar10 * auVar30,8);
  bVar45 = CARRY8(uVar62,uVar53) || CARRY8(uVar62 + uVar53,(ulong)bVar43);
  uVar52 = uVar62 + uVar53 + (ulong)bVar43;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar54;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar59;
  uVar61 = SUB168(auVar11 * auVar31,8);
  uVar53 = uVar64 + uVar46 + (ulong)bVar45;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar55;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar59;
  uVar62 = SUB168(auVar12 * auVar32,8);
  uVar65 = ((ulong)(CARRY8(uVar65,uVar56) || CARRY8(uVar65 + uVar56,(ulong)bVar42)) -
           (ulong)(!CARRY8(uVar67,uVar50) &&
                  !CARRY8(uVar67 + uVar50,(ulong)(CARRY8(uVar63,uVar49) || bVar41)))) +
           (ulong)(CARRY8(uVar66,uVar68) || CARRY8(uVar66 + uVar68,(ulong)bVar44)) +
           (ulong)(CARRY8(uVar64,uVar46) || CARRY8(uVar64 + uVar46,(ulong)bVar45));
  uVar68 = lVar57 * -0x332e375511ff43b1;
  uVar46 = uVar51 + uVar58;
  bVar41 = CARRY8(uVar52,uVar47) || CARRY8(uVar52 + uVar47,(ulong)CARRY8(uVar51,uVar58));
  uVar47 = uVar52 + uVar47 + (ulong)CARRY8(uVar51,uVar58);
  bVar42 = CARRY8(uVar53,uVar61) || CARRY8(uVar53 + uVar61,(ulong)bVar41);
  uVar63 = uVar53 + uVar61 + (ulong)bVar41;
  uVar67 = uVar65 + uVar62 + (ulong)bVar42;
  uVar59 = param_3[3];
  uVar58 = uVar47 + lVar57 * 0x332e375511ff43b1;
  uVar49 = ~(uVar68 << 0x20);
  bVar41 = CARRY8(uVar63 + uVar49,(ulong)(uVar68 <= uVar47));
  uVar64 = uVar63 - ((uVar68 << 0x20) + (ulong)(uVar68 > uVar47));
  uVar50 = ~(uVar68 >> 0x20);
  uVar66 = uVar67 - ((uVar68 >> 0x20) + (ulong)(!CARRY8(uVar63,uVar49) && !bVar41));
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar68;
  uVar47 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar33,8);
  uVar51 = lVar57 * 0x60013b52a0b2dabc;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar68;
  uVar52 = uVar51 + uVar47 + (ulong)(lVar57 != 0);
  uVar61 = uVar48 * uVar59;
  uVar56 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar34,8) +
           (ulong)(CARRY8(uVar51,uVar47) || CARRY8(uVar51 + uVar47,(ulong)(lVar57 != 0)));
  uVar51 = uVar60 * uVar59;
  uVar47 = uVar46 + uVar52;
  uVar53 = uVar54 * uVar59;
  bVar43 = CARRY8(uVar58,uVar56) || CARRY8(uVar58 + uVar56,(ulong)CARRY8(uVar46,uVar52));
  uVar58 = uVar58 + uVar56 + (ulong)CARRY8(uVar46,uVar52);
  uVar46 = uVar55 * uVar59;
  bVar44 = CARRY8(uVar64,uVar68) || CARRY8(uVar64 + uVar68,(ulong)bVar43);
  uVar52 = uVar64 + uVar68 + (ulong)bVar43;
  uVar56 = uVar66 + uVar68 + (ulong)bVar44;
  lVar57 = uVar47 + uVar61;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar48;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar59;
  uVar48 = SUB168(auVar13 * auVar35,8);
  bVar43 = CARRY8(uVar58,uVar51) || CARRY8(uVar58 + uVar51,(ulong)CARRY8(uVar47,uVar61));
  uVar61 = uVar58 + uVar51 + (ulong)CARRY8(uVar47,uVar61);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar60;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar59;
  uVar47 = SUB168(auVar14 * auVar36,8);
  bVar45 = CARRY8(uVar52,uVar53) || CARRY8(uVar52 + uVar53,(ulong)bVar43);
  uVar60 = uVar52 + uVar53 + (ulong)bVar43;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar54;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar59;
  uVar54 = SUB168(auVar15 * auVar37,8);
  uVar51 = uVar56 + uVar46 + (ulong)bVar45;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar55;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = uVar59;
  uVar58 = SUB168(auVar16 * auVar38,8);
  uVar52 = ((ulong)(CARRY8(uVar65,uVar62) || CARRY8(uVar65 + uVar62,(ulong)bVar42)) -
           (ulong)(!CARRY8(uVar67,uVar50) &&
                  !CARRY8(uVar67 + uVar50,(ulong)(CARRY8(uVar63,uVar49) || bVar41)))) +
           (ulong)(CARRY8(uVar66,uVar68) || CARRY8(uVar66 + uVar68,(ulong)bVar44)) +
           (ulong)(CARRY8(uVar56,uVar46) || CARRY8(uVar56 + uVar46,(ulong)bVar45));
  uVar53 = lVar57 * -0x332e375511ff43b1;
  uVar46 = uVar61 + uVar48;
  bVar41 = CARRY8(uVar60,uVar47) || CARRY8(uVar60 + uVar47,(ulong)CARRY8(uVar61,uVar48));
  uVar47 = uVar60 + uVar47 + (ulong)CARRY8(uVar61,uVar48);
  bVar42 = CARRY8(uVar51,uVar54) || CARRY8(uVar51 + uVar54,(ulong)bVar41);
  uVar50 = uVar51 + uVar54 + (ulong)bVar41;
  uVar61 = uVar52 + uVar58 + (ulong)bVar42;
  uVar48 = uVar47 + lVar57 * 0x332e375511ff43b1;
  uVar54 = ~(uVar53 << 0x20);
  bVar41 = CARRY8(uVar50 + uVar54,(ulong)(uVar53 <= uVar47));
  uVar59 = uVar50 - ((uVar53 << 0x20) + (ulong)(uVar53 > uVar47));
  uVar60 = ~(uVar53 >> 0x20);
  uVar51 = uVar61 - ((uVar53 >> 0x20) + (ulong)(!CARRY8(uVar50,uVar54) && !bVar41));
  auVar39._8_8_ = 0;
  auVar39._0_8_ = uVar53;
  uVar47 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar39,8);
  uVar55 = lVar57 * 0x60013b52a0b2dabc;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = uVar53;
  uVar49 = uVar55 + uVar47 + (ulong)(lVar57 != 0);
  uVar55 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar40,8) +
           (ulong)(CARRY8(uVar55,uVar47) || CARRY8(uVar55 + uVar47,(ulong)(lVar57 != 0)));
  uVar47 = uVar46 + uVar49;
  bVar43 = CARRY8(uVar48,uVar55) || CARRY8(uVar48 + uVar55,(ulong)CARRY8(uVar46,uVar49));
  uVar55 = uVar48 + uVar55 + (ulong)CARRY8(uVar46,uVar49);
  bVar44 = CARRY8(uVar59,uVar53) || CARRY8(uVar59 + uVar53,(ulong)bVar43);
  uVar46 = uVar59 + uVar53 + (ulong)bVar43;
  uVar48 = uVar51 + uVar53 + (ulong)bVar44;
  lVar57 = ((ulong)(CARRY8(uVar52,uVar58) || CARRY8(uVar52 + uVar58,(ulong)bVar42)) -
           (ulong)(!CARRY8(uVar61,uVar60) &&
                  !CARRY8(uVar61 + uVar60,(ulong)(CARRY8(uVar50,uVar54) || bVar41)))) +
           (ulong)(CARRY8(uVar51,uVar53) || CARRY8(uVar51 + uVar53,(ulong)bVar44));
  bVar41 = CARRY8(uVar55 + 0x4319055258e8617b,(ulong)(0xf3b9cac2fc632550 < uVar47));
  bVar42 = CARRY8(uVar46,(ulong)(0xbce6faada7179e84 < uVar55 || bVar41));
  bVar43 = CARRY8(lVar57 - 1,
                  (ulong)(0xffffffff00000000 < uVar48 || CARRY8(uVar48 + 0xffffffff,(ulong)bVar42)))
  ;
  if (lVar57 != 0 || bVar43) {
    uVar46 = uVar46 - ((ulong)(0xbce6faada7179e84 >= uVar55 && !bVar41) - 1);
    uVar55 = uVar55 - ((ulong)(0xf3b9cac2fc632550 >= uVar47) + 0xbce6faada7179e84);
    uVar47 = uVar47 + 0xc46353d039cdaaf;
  }
  *param_1 = uVar47;
  param_1[1] = uVar55;
  if (lVar57 != 0 || bVar43) {
    uVar48 = uVar48 - ((ulong)!bVar42 - 0x100000000);
  }
  param_1[2] = uVar46;
  param_1[3] = uVar48;
  return;
}

