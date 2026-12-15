// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010d7a0
// address: 0x10d7a0
// body: available
// range: 0x10d7a0-0x10de2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d7a0(long param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  uint uVar44;
  uint uVar45;
  long lVar46;
  uint uVar47;
  uint uVar48;
  long lVar49;
  uint uVar50;
  uint uVar51;
  long lVar52;
  
  lVar46 = (long)param_4;
  lVar49 = 0;
  lVar52 = (long)param_3;
  lVar1 = param_1 + lVar52;
  lVar2 = param_2 + lVar46 + lVar46;
  lVar3 = lVar2 + lVar46;
  lVar4 = lVar3 + lVar46;
  lVar5 = lVar1 + lVar52;
  lVar6 = lVar4 + lVar46;
  lVar7 = lVar5 + lVar52;
  lVar8 = lVar6 + lVar46;
  lVar9 = lVar7 + lVar52;
  lVar10 = lVar8 + lVar46;
  lVar11 = lVar9 + lVar52;
  lVar12 = lVar10 + lVar46;
  lVar13 = lVar11 + lVar52;
  lVar14 = lVar12 + lVar46;
  lVar15 = lVar13 + lVar52;
  lVar16 = lVar14 + lVar46;
  lVar17 = lVar15 + lVar52;
  lVar18 = lVar16 + lVar46;
  lVar19 = lVar17 + lVar52;
  lVar20 = lVar18 + lVar46;
  lVar21 = lVar19 + lVar52;
  lVar22 = lVar20 + lVar46;
  lVar23 = lVar22 + lVar46;
  lVar24 = lVar21 + lVar52;
  lVar25 = lVar23 + lVar46;
  do {
    bVar27 = *(byte *)(param_2 + lVar49);
    bVar28 = *(byte *)(lVar2 + lVar49);
    bVar29 = *(byte *)(param_2 + lVar46 + lVar49);
    bVar30 = *(byte *)(lVar3 + lVar49);
    uVar50 = (uint)bVar29;
    bVar31 = *(byte *)(lVar4 + lVar49);
    uVar44 = (uint)bVar28;
    uVar45 = (uint)bVar31;
    bVar32 = *(byte *)(lVar6 + lVar49);
    uVar51 = (uint)bVar30;
    bVar33 = *(byte *)(lVar8 + lVar49);
    bVar34 = *(byte *)(lVar10 + lVar49);
    bVar35 = *(byte *)(lVar12 + lVar49);
    bVar36 = *(byte *)(lVar14 + lVar49);
    bVar37 = *(byte *)(lVar16 + lVar49);
    bVar38 = *(byte *)(lVar18 + lVar49);
    bVar39 = *(byte *)(lVar20 + lVar49);
    bVar40 = *(byte *)(lVar22 + lVar49);
    bVar41 = *(byte *)(lVar23 + lVar49);
    bVar42 = *(byte *)(lVar25 + lVar46 + lVar49);
    bVar43 = *(byte *)(lVar25 + lVar49);
    *(char *)(param_1 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uint)bVar27 * 0xe + (uint)bVar28 * -6 +
                                           (uint)bVar29 * 0x14 + (uVar50 + bVar30) * 3) -
                                         (uVar44 + bVar31)) + 0x10) >> 5] +
                      (uint)*(byte *)(param_1 + lVar49) + 1) >> 1);
    uVar47 = (uint)bVar32;
    *(char *)(lVar1 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uint)bVar27 * -3 + (uint)bVar30 * -6 +
                                           ((uint)bVar29 + (uint)bVar28) * 0x14 + (uint)bVar31 * 3)
                                         - (uVar50 + bVar32)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar1 + lVar49) + 1) >> 1);
    *(char *)(lVar5 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar50 + uVar45) * -6 + (uVar44 + uVar51) * 0x14 +
                                          (uint)bVar27 * 2 + (uint)bVar32 * 3) - (uint)bVar33) +
                                        0x10) >> 5] + (uint)*(byte *)(lVar5 + lVar49) + 1) >> 1);
    uVar48 = (uint)bVar33;
    *(char *)(lVar7 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar44 + uVar47) * -6 + (uVar51 + uVar45) * 0x14 +
                                          (uVar50 + bVar33) * 3) - ((uint)bVar27 + (uint)bVar34)) +
                                        0x10) >> 5] + (uint)*(byte *)(lVar7 + lVar49) + 1) >> 1);
    uVar50 = (uint)bVar34;
    *(char *)(lVar9 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar51 + uVar48) * -6 + (uVar45 + uVar47) * 0x14 +
                                          (uVar44 + bVar34) * 3) - ((uint)bVar29 + (uint)bVar35)) +
                                        0x10) >> 5] + (uint)*(byte *)(lVar9 + lVar49) + 1) >> 1);
    uVar44 = (uint)bVar35;
    *(char *)(lVar11 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar45 + uVar50) * -6 + (uVar47 + uVar48) * 0x14 +
                                          (uVar51 + bVar35) * 3) - ((uint)bVar28 + (uint)bVar36)) +
                                        0x10) >> 5] + (uint)*(byte *)(lVar11 + lVar49) + 1) >> 1);
    uVar45 = (uint)bVar36;
    *(char *)(lVar13 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar47 + uVar44) * -6 + (uVar48 + uVar50) * 0x14 +
                                          ((uint)bVar31 + (uint)bVar36) * 3) -
                                         ((uint)bVar30 + (uint)bVar37)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar13 + lVar49) + 1) >> 1);
    uVar47 = (uint)bVar37;
    *(char *)(lVar15 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar48 + uVar45) * -6 + (uVar50 + uVar44) * 0x14 +
                                          ((uint)bVar32 + (uint)bVar37) * 3) -
                                         ((uint)bVar31 + (uint)bVar38)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar15 + lVar49) + 1) >> 1);
    uVar48 = (uint)bVar38;
    *(char *)(lVar17 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar50 + uVar47) * -6 + (uVar44 + uVar45) * 0x14 +
                                          ((uint)bVar33 + (uint)bVar38) * 3) -
                                         ((uint)bVar32 + (uint)bVar39)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar17 + lVar49) + 1) >> 1);
    uVar51 = (uint)bVar39;
    *(char *)(lVar19 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar44 + uVar48) * -6 + (uVar45 + uVar47) * 0x14 +
                                          ((uint)bVar34 + (uint)bVar39) * 3) -
                                         ((uint)bVar33 + (uint)bVar40)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar19 + lVar49) + 1) >> 1);
    uVar44 = (uint)bVar40;
    *(char *)(lVar21 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar45 + uVar51) * -6 + (uVar47 + uVar48) * 0x14 +
                                          ((uint)bVar35 + (uint)bVar40) * 3) -
                                         ((uint)bVar34 + (uint)bVar41)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar21 + lVar49) + 1) >> 1);
    uVar50 = (uint)bVar41;
    uVar45 = (uint)bVar43;
    lVar26 = lVar24 + lVar52;
    *(char *)(lVar24 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar47 + uVar44) * -6 + (uVar48 + uVar51) * 0x14 +
                                          ((uint)bVar36 + (uint)bVar41) * 3) -
                                         ((uint)bVar35 + (uint)bVar43)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar24 + lVar49) + 1) >> 1);
    uVar47 = (uint)bVar42;
    *(char *)(lVar26 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar48 + uVar50) * -6 + (uVar51 + uVar44) * 0x14 +
                                          ((uint)bVar37 + (uint)bVar43) * 3) -
                                         ((uint)bVar36 + (uint)bVar42)) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar26 + lVar49) + 1) >> 1);
    lVar26 = lVar26 + lVar52;
    *(char *)(lVar26 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar51 + uVar45) * -6 + (uVar44 + uVar50) * 0x14 +
                                          (bVar38 + uVar47) * 3) - ((uint)bVar37 + (uint)bVar42)) +
                                        0x10) >> 5] + (uint)*(byte *)(lVar26 + lVar49) + 1) >> 1);
    lVar26 = lVar26 + lVar52;
    *(char *)(lVar26 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)(((uVar44 * -6 + uVar47 * -3 + uVar50 * 0x14 + uVar45 * 0x13
                                          + (uint)bVar39 * 3) - (uint)bVar38) + 0x10) >> 5] +
                      (uint)*(byte *)(lVar26 + lVar49) + 1) >> 1);
    *(char *)(lVar26 + lVar52 + lVar49) =
         (char)((int)((uint)(byte)(&DAT_00129210)
                                  [(int)((((uVar50 + bVar42) * -6 + (bVar43 + uVar47) * 0x14 +
                                          (bVar40 + uVar45) * 3) - ((uint)bVar39 + (uint)bVar41)) +
                                        0x10) >> 5] + (uint)*(byte *)(lVar26 + lVar52 + lVar49) + 1)
               >> 1);
    lVar49 = lVar49 + 1;
  } while (lVar49 != 0x10);
  return;
}

