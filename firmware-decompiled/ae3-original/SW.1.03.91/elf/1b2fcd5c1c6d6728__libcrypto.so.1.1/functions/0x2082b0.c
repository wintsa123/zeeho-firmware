// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_002082b0
// address: 0x2082b0
// body: available
// range: 0x2082b0-0x2084e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002082b0(ulong *param_1,ulong *param_2,long param_3)

{
  long lVar1;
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
  bool bVar30;
  bool bVar31;
  bool bVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  
  uVar46 = *param_2;
  uVar39 = param_2[1];
  uVar34 = param_2[2];
  uVar33 = param_2[3];
  do {
    param_3 = param_3 + -1;
    uVar41 = uVar39 * uVar46;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar39;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar46;
    uVar36 = SUB168(auVar2 * auVar12,8);
    uVar42 = uVar34 * uVar46;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar34;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar46;
    uVar38 = SUB168(auVar3 * auVar13,8);
    uVar44 = uVar33 * uVar46;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar33;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar46;
    uVar43 = uVar42 + uVar36;
    uVar35 = uVar34 * uVar39;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar34;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar39;
    uVar37 = SUB168(auVar5 * auVar15,8);
    uVar45 = uVar44 + uVar38 + (ulong)CARRY8(uVar42,uVar36);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar33;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar39;
    uVar42 = SUB168(auVar4 * auVar14,8) +
             (ulong)(CARRY8(uVar44,uVar38) || CARRY8(uVar44 + uVar38,(ulong)CARRY8(uVar42,uVar36)));
    uVar47 = uVar33 * uVar34;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar33;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar34;
    uVar36 = uVar37 + uVar33 * uVar39;
    lVar40 = uVar46 * uVar46;
    uVar44 = SUB168(auVar6 * auVar16,8) + (ulong)CARRY8(uVar37,uVar33 * uVar39);
    uVar37 = uVar45 + uVar35;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar46;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar46;
    uVar38 = SUB168(auVar8 * auVar18,8);
    bVar30 = CARRY8(uVar42,uVar36) || CARRY8(uVar42 + uVar36,(ulong)CARRY8(uVar45,uVar35));
    uVar46 = uVar42 + uVar36 + (ulong)CARRY8(uVar45,uVar35);
    uVar42 = uVar39 * uVar39;
    uVar48 = uVar47 + uVar44 + (ulong)bVar30;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar39;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar39;
    uVar35 = SUB168(auVar9 * auVar19,8);
    uVar36 = SUB168(auVar7 * auVar17,8) +
             (ulong)(CARRY8(uVar47,uVar44) || CARRY8(uVar47 + uVar44,(ulong)bVar30));
    uVar39 = uVar41 * 2;
    uVar44 = uVar34 * uVar34;
    bVar30 = CARRY8(uVar43,uVar43) || CARRY8(uVar43 * 2,(ulong)CARRY8(uVar41,uVar41));
    uVar43 = uVar43 * 2 + (ulong)CARRY8(uVar41,uVar41);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar34;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar34;
    uVar34 = SUB168(auVar10 * auVar20,8);
    bVar31 = CARRY8(uVar37,uVar37) || CARRY8(uVar37 * 2,(ulong)bVar30);
    uVar41 = uVar37 * 2 + (ulong)bVar30;
    uVar37 = uVar33 * uVar33;
    bVar30 = CARRY8(uVar46,uVar46) || CARRY8(uVar46 * 2,(ulong)bVar31);
    uVar45 = uVar46 * 2 + (ulong)bVar31;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar33;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar33;
    bVar31 = CARRY8(uVar48,uVar48) || CARRY8(uVar48 * 2,(ulong)bVar30);
    uVar47 = uVar48 * 2 + (ulong)bVar30;
    uVar33 = uVar36 * 2 + (ulong)bVar31;
    uVar46 = uVar39 + uVar38;
    uVar48 = lVar40 * -0x332e375511ff43b1;
    bVar30 = CARRY8(uVar43,uVar42) || CARRY8(uVar43 + uVar42,(ulong)CARRY8(uVar39,uVar38));
    uVar38 = uVar43 + uVar42 + (ulong)CARRY8(uVar39,uVar38);
    bVar32 = CARRY8(uVar41,uVar35) || CARRY8(uVar41 + uVar35,(ulong)bVar30);
    uVar35 = uVar41 + uVar35 + (ulong)bVar30;
    bVar30 = CARRY8(uVar45,uVar44) || CARRY8(uVar45 + uVar44,(ulong)bVar32);
    uVar44 = uVar45 + uVar44 + (ulong)bVar32;
    bVar32 = CARRY8(uVar47,uVar34) || CARRY8(uVar47 + uVar34,(ulong)bVar30);
    uVar41 = uVar47 + uVar34 + (ulong)bVar30;
    uVar43 = uVar33 + uVar37 + (ulong)bVar32;
    uVar36 = (ulong)(CARRY8(uVar36,uVar36) || CARRY8(uVar36 * 2,(ulong)bVar31)) +
             SUB168(auVar11 * auVar21,8) +
             (ulong)(CARRY8(uVar33,uVar37) || CARRY8(uVar33 + uVar37,(ulong)bVar32));
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar48;
    uVar33 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar22,8);
    uVar34 = lVar40 * 0x60013b52a0b2dabc;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar48;
    uVar39 = uVar34 + uVar33 + (ulong)(lVar40 != 0);
    uVar33 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar23,8) +
             (ulong)(CARRY8(uVar34,uVar33) || CARRY8(uVar34 + uVar33,(ulong)(lVar40 != 0)));
    lVar1 = uVar46 + uVar39;
    bVar30 = CARRY8(uVar38,uVar33) || CARRY8(uVar38 + uVar33,(ulong)CARRY8(uVar46,uVar39));
    uVar34 = uVar38 + uVar33 + (ulong)CARRY8(uVar46,uVar39);
    uVar39 = uVar35 + uVar48 + (ulong)bVar30;
    uVar37 = lVar1 * -0x332e375511ff43b1;
    uVar33 = uVar34 + lVar40 * 0x332e375511ff43b1;
    uVar46 = ~(uVar48 << 0x20);
    uVar38 = uVar39 - ((uVar48 << 0x20) + (ulong)(uVar48 > uVar34));
    uVar35 = (uVar48 + (CARRY8(uVar35,uVar48) || CARRY8(uVar35 + uVar48,(ulong)bVar30))) -
             ((uVar48 >> 0x20) +
             (ulong)(!CARRY8(uVar39,uVar46) && !CARRY8(uVar39 + uVar46,(ulong)(uVar48 <= uVar34))));
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar37;
    uVar46 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar24,8);
    uVar34 = lVar1 * 0x60013b52a0b2dabc;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar37;
    uVar39 = uVar34 + uVar46 + (ulong)(lVar1 != 0);
    uVar46 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar25,8) +
             (ulong)(CARRY8(uVar34,uVar46) || CARRY8(uVar34 + uVar46,(ulong)(lVar1 != 0)));
    lVar40 = uVar33 + uVar39;
    bVar30 = CARRY8(uVar38,uVar46) || CARRY8(uVar38 + uVar46,(ulong)CARRY8(uVar33,uVar39));
    uVar34 = uVar38 + uVar46 + (ulong)CARRY8(uVar33,uVar39);
    uVar39 = uVar35 + uVar37 + (ulong)bVar30;
    uVar42 = lVar40 * -0x332e375511ff43b1;
    uVar33 = uVar34 + lVar1 * 0x332e375511ff43b1;
    uVar46 = ~(uVar37 << 0x20);
    uVar38 = uVar39 - ((uVar37 << 0x20) + (ulong)(uVar37 > uVar34));
    uVar35 = (uVar37 + (CARRY8(uVar35,uVar37) || CARRY8(uVar35 + uVar37,(ulong)bVar30))) -
             ((uVar37 >> 0x20) +
             (ulong)(!CARRY8(uVar39,uVar46) && !CARRY8(uVar39 + uVar46,(ulong)(uVar37 <= uVar34))));
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar42;
    uVar46 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar26,8);
    uVar34 = lVar40 * 0x60013b52a0b2dabc;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar42;
    uVar39 = uVar34 + uVar46 + (ulong)(lVar40 != 0);
    uVar46 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar27,8) +
             (ulong)(CARRY8(uVar34,uVar46) || CARRY8(uVar34 + uVar46,(ulong)(lVar40 != 0)));
    lVar1 = uVar33 + uVar39;
    bVar30 = CARRY8(uVar38,uVar46) || CARRY8(uVar38 + uVar46,(ulong)CARRY8(uVar33,uVar39));
    uVar33 = uVar38 + uVar46 + (ulong)CARRY8(uVar33,uVar39);
    uVar39 = uVar35 + uVar42 + (ulong)bVar30;
    uVar37 = lVar1 * -0x332e375511ff43b1;
    uVar34 = uVar33 + lVar40 * 0x332e375511ff43b1;
    uVar46 = ~(uVar42 << 0x20);
    uVar38 = uVar39 - ((uVar42 << 0x20) + (ulong)(uVar42 > uVar33));
    uVar42 = (uVar42 + (CARRY8(uVar35,uVar42) || CARRY8(uVar35 + uVar42,(ulong)bVar30))) -
             ((uVar42 >> 0x20) +
             (ulong)(!CARRY8(uVar39,uVar46) && !CARRY8(uVar39 + uVar46,(ulong)(uVar42 <= uVar33))));
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar37;
    uVar46 = SUB168(ZEXT816(0xf3b9cac2fc632551) * auVar28,8);
    uVar33 = lVar1 * 0x60013b52a0b2dabc;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = uVar37;
    uVar39 = uVar33 + uVar46 + (ulong)(lVar1 != 0);
    uVar46 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar29,8) +
             (ulong)(CARRY8(uVar33,uVar46) || CARRY8(uVar33 + uVar46,(ulong)(lVar1 != 0)));
    uVar33 = uVar34 + uVar39;
    bVar30 = CARRY8(uVar38,uVar46) || CARRY8(uVar38 + uVar46,(ulong)CARRY8(uVar34,uVar39));
    uVar39 = uVar38 + uVar46 + (ulong)CARRY8(uVar34,uVar39);
    uVar38 = uVar42 + uVar37 + (ulong)bVar30;
    uVar34 = uVar39 + lVar1 * 0x332e375511ff43b1;
    uVar46 = ~(uVar37 << 0x20);
    uVar35 = uVar38 - ((uVar37 << 0x20) + (ulong)(uVar37 > uVar39));
    uVar37 = (uVar37 + (CARRY8(uVar42,uVar37) || CARRY8(uVar42 + uVar37,(ulong)bVar30))) -
             ((uVar37 >> 0x20) +
             (ulong)(!CARRY8(uVar38,uVar46) && !CARRY8(uVar38 + uVar46,(ulong)(uVar37 <= uVar39))));
    uVar46 = uVar33 + uVar44;
    bVar30 = CARRY8(uVar34,uVar41) || CARRY8(uVar34 + uVar41,(ulong)CARRY8(uVar33,uVar44));
    uVar39 = uVar34 + uVar41 + (ulong)CARRY8(uVar33,uVar44);
    bVar31 = CARRY8(uVar35,uVar43) || CARRY8(uVar35 + uVar43,(ulong)bVar30);
    uVar34 = uVar35 + uVar43 + (ulong)bVar30;
    uVar33 = uVar37 + uVar36 + (ulong)bVar31;
    uVar43 = (ulong)(CARRY8(uVar37,uVar36) || CARRY8(uVar37 + uVar36,(ulong)bVar31));
    bVar30 = CARRY8(uVar39 + 0x4319055258e8617b,(ulong)(0xf3b9cac2fc632550 < uVar46));
    bVar31 = CARRY8(uVar34,(ulong)(0xbce6faada7179e84 < uVar39 || bVar30));
    if (uVar43 != 0 ||
        CARRY8(uVar43 - 1,
               (ulong)(0xffffffff00000000 < uVar33 || CARRY8(uVar33 + 0xffffffff,(ulong)bVar31)))) {
      uVar33 = uVar33 - ((ulong)!bVar31 - 0x100000000);
      uVar34 = uVar34 - ((ulong)(0xbce6faada7179e84 >= uVar39 && !bVar30) - 1);
      uVar39 = uVar39 - ((ulong)(0xf3b9cac2fc632550 >= uVar46) + 0xbce6faada7179e84);
      uVar46 = uVar46 + 0xc46353d039cdaaf;
    }
  } while (param_3 != 0);
  *param_1 = uVar46;
  param_1[1] = uVar39;
  param_1[2] = uVar34;
  param_1[3] = uVar33;
  return;
}

