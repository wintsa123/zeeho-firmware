// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_00207340
// address: 0x207340
// body: available
// range: 0x207340-0x207517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207340(ulong *param_1,undefined8 param_2,long param_3,ulong param_4,ulong param_5,
                 ulong param_6,ulong param_7,ulong param_8)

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
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong in_x12;
  ulong in_x13;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  long lVar53;
  
  uVar44 = param_5 * param_4;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_5;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = param_4;
  uVar38 = SUB168(auVar1 * auVar17,8);
  uVar45 = param_6 * param_4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_6;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = param_4;
  uVar40 = SUB168(auVar2 * auVar18,8);
  uVar47 = param_7 * param_4;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_7;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = param_4;
  uVar41 = SUB168(auVar3 * auVar19,8);
  uVar48 = param_8 * param_4;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_8;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = param_4;
  uVar37 = *(ulong *)(param_3 + 8);
  uVar43 = uVar45 + uVar38;
  uVar39 = uVar44 << 0x20;
  bVar33 = CARRY8(uVar47,uVar40) || CARRY8(uVar47 + uVar40,(ulong)CARRY8(uVar45,uVar38));
  uVar47 = uVar47 + uVar40 + (ulong)CARRY8(uVar45,uVar38);
  uVar45 = uVar44 >> 0x20;
  uVar49 = uVar48 + uVar41 + (ulong)bVar33;
  uVar52 = SUB168(auVar4 * auVar20,8) +
           (ulong)(CARRY8(uVar48,uVar41) || CARRY8(uVar48 + uVar41,(ulong)bVar33));
  uVar40 = uVar44 - uVar39;
  uVar44 = uVar44 - (uVar45 + (uVar44 < uVar39));
  uVar38 = uVar43 + uVar39;
  uVar41 = param_5 * uVar37;
  bVar33 = CARRY8(uVar47,uVar45) || CARRY8(uVar47 + uVar45,(ulong)CARRY8(uVar43,uVar39));
  uVar45 = uVar47 + uVar45 + (ulong)CARRY8(uVar43,uVar39);
  uVar39 = param_6 * uVar37;
  bVar34 = CARRY8(uVar49,uVar40) || CARRY8(uVar49 + uVar40,(ulong)bVar33);
  uVar48 = uVar49 + uVar40 + (ulong)bVar33;
  uVar47 = param_7 * uVar37;
  uVar50 = uVar52 + uVar44 + (ulong)bVar34;
  uVar49 = param_8 * uVar37;
  uVar43 = uVar38 + uVar41;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_5;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar37;
  uVar40 = SUB168(auVar5 * auVar21,8);
  bVar33 = CARRY8(uVar45,uVar39) || CARRY8(uVar45 + uVar39,(ulong)CARRY8(uVar38,uVar41));
  uVar46 = uVar45 + uVar39 + (ulong)CARRY8(uVar38,uVar41);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_6;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar37;
  uVar45 = SUB168(auVar6 * auVar22,8);
  bVar35 = CARRY8(uVar48,uVar47) || CARRY8(uVar48 + uVar47,(ulong)bVar33);
  uVar47 = uVar48 + uVar47 + (ulong)bVar33;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_7;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar37;
  uVar48 = SUB168(auVar7 * auVar23,8);
  uVar51 = uVar50 + uVar49 + (ulong)bVar35;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_8;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar37;
  uVar42 = SUB168(auVar8 * auVar24,8);
  uVar52 = (ulong)(CARRY8(uVar52,uVar44) || CARRY8(uVar52 + uVar44,(ulong)bVar34)) +
           (ulong)(CARRY8(uVar50,uVar49) || CARRY8(uVar50 + uVar49,(ulong)bVar35));
  uVar39 = *(ulong *)(param_3 + 0x10);
  uVar38 = uVar46 + uVar40;
  uVar41 = uVar43 << 0x20;
  bVar33 = CARRY8(uVar47,uVar45) || CARRY8(uVar47 + uVar45,(ulong)CARRY8(uVar46,uVar40));
  uVar44 = uVar47 + uVar45 + (ulong)CARRY8(uVar46,uVar40);
  uVar47 = uVar43 >> 0x20;
  bVar34 = CARRY8(uVar51,uVar48) || CARRY8(uVar51 + uVar48,(ulong)bVar33);
  uVar48 = uVar51 + uVar48 + (ulong)bVar33;
  uVar51 = uVar52 + uVar42 + (ulong)bVar34;
  uVar37 = uVar43 - uVar41;
  uVar43 = uVar43 - (uVar47 + (uVar43 < uVar41));
  uVar40 = uVar38 + uVar41;
  uVar45 = param_5 * uVar39;
  bVar33 = CARRY8(uVar44,uVar47) || CARRY8(uVar44 + uVar47,(ulong)CARRY8(uVar38,uVar41));
  uVar44 = uVar44 + uVar47 + (ulong)CARRY8(uVar38,uVar41);
  uVar41 = param_6 * uVar39;
  bVar35 = CARRY8(uVar48,uVar37) || CARRY8(uVar48 + uVar37,(ulong)bVar33);
  uVar46 = uVar48 + uVar37 + (ulong)bVar33;
  uVar47 = param_7 * uVar39;
  uVar50 = uVar51 + uVar43 + (ulong)bVar35;
  uVar48 = param_8 * uVar39;
  uVar38 = uVar40 + uVar45;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_5;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar39;
  uVar37 = SUB168(auVar9 * auVar25,8);
  bVar33 = CARRY8(uVar44,uVar41) || CARRY8(uVar44 + uVar41,(ulong)CARRY8(uVar40,uVar45));
  uVar49 = uVar44 + uVar41 + (ulong)CARRY8(uVar40,uVar45);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_6;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar39;
  uVar40 = SUB168(auVar10 * auVar26,8);
  bVar36 = CARRY8(uVar46,uVar47) || CARRY8(uVar46 + uVar47,(ulong)bVar33);
  uVar47 = uVar46 + uVar47 + (ulong)bVar33;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = param_7;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar39;
  uVar45 = SUB168(auVar11 * auVar27,8);
  uVar46 = uVar50 + uVar48 + (ulong)bVar36;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_8;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar39;
  uVar44 = SUB168(auVar12 * auVar28,8);
  uVar50 = (ulong)(CARRY8(uVar52,uVar42) || CARRY8(uVar52 + uVar42,(ulong)bVar34)) +
           (ulong)(CARRY8(uVar51,uVar43) || CARRY8(uVar51 + uVar43,(ulong)bVar35)) +
           (ulong)(CARRY8(uVar50,uVar48) || CARRY8(uVar50 + uVar48,(ulong)bVar36));
  uVar39 = *(ulong *)(param_3 + 0x18);
  uVar43 = uVar49 + uVar37;
  uVar41 = uVar38 << 0x20;
  bVar33 = CARRY8(uVar47,uVar40) || CARRY8(uVar47 + uVar40,(ulong)CARRY8(uVar49,uVar37));
  uVar48 = uVar47 + uVar40 + (ulong)CARRY8(uVar49,uVar37);
  uVar47 = uVar38 >> 0x20;
  bVar34 = CARRY8(uVar46,uVar45) || CARRY8(uVar46 + uVar45,(ulong)bVar33);
  uVar42 = uVar46 + uVar45 + (ulong)bVar33;
  uVar51 = uVar50 + uVar44 + (ulong)bVar34;
  uVar37 = uVar38 - uVar41;
  uVar38 = uVar38 - (uVar47 + (uVar38 < uVar41));
  uVar40 = uVar43 + uVar41;
  uVar45 = param_5 * uVar39;
  bVar33 = CARRY8(uVar48,uVar47) || CARRY8(uVar48 + uVar47,(ulong)CARRY8(uVar43,uVar41));
  uVar49 = uVar48 + uVar47 + (ulong)CARRY8(uVar43,uVar41);
  uVar41 = param_6 * uVar39;
  bVar35 = CARRY8(uVar42,uVar37) || CARRY8(uVar42 + uVar37,(ulong)bVar33);
  uVar42 = uVar42 + uVar37 + (ulong)bVar33;
  uVar47 = param_7 * uVar39;
  uVar46 = uVar51 + uVar38 + (ulong)bVar35;
  uVar48 = param_8 * uVar39;
  uVar43 = uVar40 + uVar45;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = param_5;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar39;
  uVar37 = SUB168(auVar13 * auVar29,8);
  bVar33 = CARRY8(uVar49,uVar41) || CARRY8(uVar49 + uVar41,(ulong)CARRY8(uVar40,uVar45));
  uVar41 = uVar49 + uVar41 + (ulong)CARRY8(uVar40,uVar45);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = param_6;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar39;
  uVar40 = SUB168(auVar14 * auVar30,8);
  bVar36 = CARRY8(uVar42,uVar47) || CARRY8(uVar42 + uVar47,(ulong)bVar33);
  uVar49 = uVar42 + uVar47 + (ulong)bVar33;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_7;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar39;
  uVar45 = SUB168(auVar15 * auVar31,8);
  uVar42 = uVar46 + uVar48 + (ulong)bVar36;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = param_8;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar39;
  uVar47 = SUB168(auVar16 * auVar32,8);
  uVar44 = (ulong)(CARRY8(uVar50,uVar44) || CARRY8(uVar50 + uVar44,(ulong)bVar34)) +
           (ulong)(CARRY8(uVar51,uVar38) || CARRY8(uVar51 + uVar38,(ulong)bVar35)) +
           (ulong)(CARRY8(uVar46,uVar48) || CARRY8(uVar46 + uVar48,(ulong)bVar36));
  uVar38 = uVar41 + uVar37;
  uVar39 = uVar43 << 0x20;
  bVar33 = CARRY8(uVar49,uVar40) || CARRY8(uVar49 + uVar40,(ulong)CARRY8(uVar41,uVar37));
  uVar48 = uVar49 + uVar40 + (ulong)CARRY8(uVar41,uVar37);
  uVar41 = uVar43 >> 0x20;
  bVar34 = CARRY8(uVar42,uVar45) || CARRY8(uVar42 + uVar45,(ulong)bVar33);
  uVar45 = uVar42 + uVar45 + (ulong)bVar33;
  uVar49 = uVar44 + uVar47 + (ulong)bVar34;
  uVar37 = uVar43 - uVar39;
  uVar43 = uVar43 - (uVar41 + (uVar43 < uVar39));
  uVar40 = uVar38 + uVar39;
  bVar33 = CARRY8(uVar48,uVar41) || CARRY8(uVar48 + uVar41,(ulong)CARRY8(uVar38,uVar39));
  uVar39 = uVar48 + uVar41 + (ulong)CARRY8(uVar38,uVar39);
  bVar35 = CARRY8(uVar45,uVar37) || CARRY8(uVar45 + uVar37,(ulong)bVar33);
  uVar41 = uVar45 + uVar37 + (ulong)bVar33;
  uVar38 = uVar49 + uVar43 + (ulong)bVar35;
  lVar53 = (ulong)(CARRY8(uVar44,uVar47) || CARRY8(uVar44 + uVar47,(ulong)bVar34)) +
           (ulong)(CARRY8(uVar49,uVar43) || CARRY8(uVar49 + uVar43,(ulong)bVar35));
  uVar37 = ~in_x12;
  bVar33 = CARRY8(uVar39 + uVar37,(ulong)(0xfffffffffffffffe < uVar40));
  bVar34 = CARRY8(uVar41 - 1,(ulong)(CARRY8(uVar39,uVar37) || bVar33));
  bVar35 = CARRY8(lVar53 - 1,
                  (ulong)(CARRY8(uVar38,~in_x13) ||
                         CARRY8(uVar38 + ~in_x13,(ulong)(uVar41 != 0 || bVar34))));
  uVar43 = uVar41;
  if (lVar53 != 0 || bVar35) {
    uVar43 = uVar41 - (!CARRY8(uVar39,uVar37) && !bVar33);
    uVar39 = uVar39 - (in_x12 + (0xfffffffffffffffe >= uVar40));
    uVar40 = uVar40 + 1;
  }
  *param_1 = uVar40;
  param_1[1] = uVar39;
  if (lVar53 != 0 || bVar35) {
    uVar38 = uVar38 - (in_x13 + (uVar41 == 0 && !bVar34));
  }
  param_1[2] = uVar43;
  param_1[3] = uVar38;
  return;
}

