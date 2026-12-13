// 功能：功能未能确认；可见调用方 AudioATRCff_put_qpel16_mc11_old_c。
// rea decompile_all
// name: FUN_00109c88
// address: 0x109c88
// body: available
// range: 0x109c88-0x10a213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109c88(long param_1,long param_2,int param_3,int param_4)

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
  byte bVar26;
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
  uint uVar43;
  uint uVar44;
  long lVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  long lVar50;
  uint uVar51;
  long lVar52;
  
  lVar45 = (long)param_4;
  lVar1 = param_2 + lVar45 + lVar45;
  lVar2 = lVar1 + lVar45;
  lVar3 = lVar2 + lVar45;
  lVar52 = (long)param_3;
  lVar4 = lVar3 + lVar45;
  lVar5 = param_1 + lVar52 + lVar52;
  lVar6 = lVar4 + lVar45;
  lVar7 = lVar5 + lVar52;
  lVar8 = lVar6 + lVar45;
  lVar9 = lVar7 + lVar52;
  lVar10 = lVar8 + lVar45;
  lVar11 = lVar9 + lVar52;
  lVar12 = lVar10 + lVar45;
  lVar13 = lVar11 + lVar52;
  lVar14 = lVar12 + lVar45;
  lVar15 = lVar13 + lVar52;
  lVar16 = lVar14 + lVar45;
  lVar17 = lVar15 + lVar52;
  lVar18 = lVar16 + lVar45;
  lVar19 = lVar17 + lVar52;
  lVar20 = lVar18 + lVar45;
  lVar21 = lVar19 + lVar52;
  lVar22 = lVar20 + lVar45;
  lVar23 = lVar21 + lVar52;
  lVar24 = lVar22 + lVar45;
  lVar50 = 0;
  do {
    bVar26 = *(byte *)(param_2 + lVar50);
    bVar27 = *(byte *)(lVar1 + lVar50);
    bVar28 = *(byte *)(lVar2 + lVar50);
    bVar29 = *(byte *)(param_2 + lVar45 + lVar50);
    uVar43 = (uint)bVar26;
    uVar51 = (uint)bVar27;
    uVar49 = (uint)bVar28;
    uVar48 = (uint)bVar29;
    bVar30 = *(byte *)(lVar3 + lVar50);
    uVar46 = (uint)bVar30;
    bVar31 = *(byte *)(lVar4 + lVar50);
    uVar44 = (uint)bVar31;
    bVar32 = *(byte *)(lVar6 + lVar50);
    uVar47 = (uint)bVar32;
    bVar33 = *(byte *)(lVar8 + lVar50);
    bVar34 = *(byte *)(lVar22 + lVar50);
    bVar35 = *(byte *)(lVar10 + lVar50);
    bVar36 = *(byte *)(lVar24 + lVar50);
    bVar37 = *(byte *)(lVar12 + lVar50);
    bVar38 = *(byte *)(lVar24 + lVar45 + lVar50);
    bVar39 = *(byte *)(lVar14 + lVar50);
    bVar40 = *(byte *)(lVar16 + lVar50);
    bVar41 = *(byte *)(lVar18 + lVar50);
    bVar42 = *(byte *)(lVar20 + lVar50);
    *(undefined *)(param_1 + lVar50) =
         (&DAT_00129210)
         [(int)(((((uint)bVar26 + (uint)bVar27) * -6 + (uVar43 + bVar29) * 0x14 +
                 (uVar48 + uVar49) * 3) - (uVar51 + uVar46)) + 0x10) >> 5];
    *(undefined *)(param_1 + lVar52 + lVar50) =
         (&DAT_00129210)
         [(int)(((((uint)bVar26 + (uint)bVar28) * -6 + (bVar29 + uVar51) * 0x14 +
                 (uVar43 + bVar30) * 3) - (uVar48 + bVar31)) + 0x10) >> 5];
    *(undefined *)(lVar5 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar48 + bVar30) * -6 + ((uint)bVar27 + (uint)bVar28) * 0x14 +
                 uVar43 * 2 + (uint)bVar31 * 3) - (uint)bVar32) + 0x10) >> 5];
    *(undefined *)(lVar7 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar51 + uVar44) * -6 + (uVar49 + uVar46) * 0x14 + (uVar48 + bVar32) * 3) -
                ((uint)bVar26 + (uint)bVar33)) + 0x10) >> 5];
    uVar48 = (uint)bVar33;
    *(undefined *)(lVar9 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar49 + uVar47) * -6 + (uVar46 + uVar44) * 0x14 + (uVar51 + uVar48) * 3) -
                ((uint)bVar29 + (uint)bVar35)) + 0x10) >> 5];
    uVar43 = (uint)bVar35;
    *(undefined *)(lVar11 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar46 + bVar33) * -6 + (uVar44 + uVar47) * 0x14 + (uVar49 + uVar43) * 3) -
                ((uint)bVar27 + (uint)bVar37)) + 0x10) >> 5];
    uVar46 = (uint)bVar37;
    *(undefined *)(lVar13 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar44 + bVar35) * -6 + (uVar47 + uVar48) * 0x14 + (bVar30 + uVar46) * 3) -
                ((uint)bVar28 + (uint)bVar39)) + 0x10) >> 5];
    uVar44 = (uint)bVar39;
    *(undefined *)(lVar15 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar47 + bVar37) * -6 + (uVar48 + uVar43) * 0x14 + (bVar31 + uVar44) * 3) -
                ((uint)bVar30 + (uint)bVar40)) + 0x10) >> 5];
    uVar47 = (uint)bVar40;
    *(undefined *)(lVar17 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar48 + bVar39) * -6 + (uVar43 + uVar46) * 0x14 + (bVar32 + uVar47) * 3) -
                ((uint)bVar31 + (uint)bVar41)) + 0x10) >> 5];
    uVar49 = (uint)bVar41;
    *(undefined *)(lVar19 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar43 + bVar40) * -6 + (uVar46 + uVar44) * 0x14 + (bVar33 + uVar49) * 3) -
                ((uint)bVar32 + (uint)bVar42)) + 0x10) >> 5];
    uVar43 = (uint)bVar42;
    *(undefined *)(lVar21 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar46 + bVar41) * -6 + (uVar44 + uVar47) * 0x14 + (bVar35 + uVar43) * 3) -
                ((uint)bVar33 + (uint)bVar34)) + 0x10) >> 5];
    uVar48 = (uint)bVar34;
    *(undefined *)(lVar23 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar44 + bVar42) * -6 + (uVar47 + uVar49) * 0x14 + (bVar37 + uVar48) * 3) -
                ((uint)bVar35 + (uint)bVar36)) + 0x10) >> 5];
    uVar46 = (uint)bVar36;
    uVar44 = (uint)bVar38;
    lVar25 = lVar23 + lVar52;
    *(undefined *)(lVar25 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar47 + bVar34) * -6 + (uVar49 + uVar43) * 0x14 + (bVar39 + uVar46) * 3) -
                ((uint)bVar37 + (uint)bVar38)) + 0x10) >> 5];
    lVar25 = lVar25 + lVar52;
    *(undefined *)(lVar25 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar49 + bVar36) * -6 + (uVar43 + uVar48) * 0x14 + (bVar40 + uVar44) * 3) -
                ((uint)bVar39 + (uint)bVar38)) + 0x10) >> 5];
    lVar25 = lVar25 + lVar52;
    *(undefined *)(lVar25 + lVar50) =
         (&DAT_00129210)
         [(int)((((uVar43 + uVar44) * -6 + uVar48 * 0x14 + uVar46 * 0x13 +
                 ((uint)bVar41 + (uint)bVar38) * 3) - (uint)bVar40) + 0x10) >> 5];
    *(undefined *)(lVar25 + lVar52 + lVar50) =
         (&DAT_00129210)
         [(int)(((uVar48 * -6 + uVar44 * 0xe + (uint)bVar36 * 0x14 + (bVar42 + uVar46) * 3) -
                ((uint)bVar41 + (uint)bVar34)) + 0x10) >> 5];
    lVar50 = lVar50 + 1;
  } while (lVar50 != 0x10);
  return;
}

