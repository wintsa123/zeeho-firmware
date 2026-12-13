// 功能：功能未能确认；可见调用方 WHIRLPOOL_BitUpdate。
// rea decompile_all
// name: FUN_00271ba8
// address: 0x271ba8
// body: available
// range: 0x271ba8-0x27278b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00271ba8(ulong *param_1,ulong *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong *puVar40;
  ulong *puVar41;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  do {
    uVar1 = *param_1;
    uVar5 = param_1[1];
    uVar2 = param_1[2];
    uVar6 = param_1[3];
    uVar3 = param_1[4];
    uVar7 = param_1[5];
    uVar4 = param_1[6];
    uVar8 = param_1[7];
    if (((ulong)param_2 & 7) == 0) {
      local_80 = *param_2;
      local_78 = param_2[1];
      local_70 = param_2[2];
      local_68 = param_2[3];
      local_60 = param_2[4];
      local_58 = param_2[5];
      local_50 = param_2[6];
      local_48 = param_2[7];
    }
    else {
      local_80 = *param_2;
      local_78 = param_2[1];
      local_60 = param_2[4];
      local_68 = param_2[3];
      local_58 = param_2[5];
      local_70 = param_2[2];
      local_50 = param_2[6];
      local_48 = param_2[7];
    }
    local_50 = uVar4 ^ local_50;
    local_58 = local_58 ^ uVar7;
    local_60 = uVar3 ^ local_60;
    local_68 = local_68 ^ uVar6;
    local_70 = uVar2 ^ local_70;
    local_78 = local_78 ^ uVar5;
    local_80 = uVar1 ^ local_80;
    local_48 = local_48 ^ uVar8;
    puVar40 = &DAT_002d0d78;
    local_40 = uVar1;
    local_38 = uVar5;
    local_30 = uVar2;
    local_28 = uVar6;
    local_20 = uVar3;
    local_18 = uVar7;
    local_10 = uVar4;
    local_8 = uVar8;
    do {
      uVar15 = (uint)local_30._4_1_;
      uVar10 = (uint)local_28._3_1_;
      uVar16 = (uint)local_38._5_1_;
      uVar11 = (uint)local_40._6_1_;
      uVar17 = (uint)local_20._2_1_;
      uVar12 = (uint)local_18._1_1_;
      uVar18 = (uint)local_40._1_1_;
      uVar27 = (uint)local_38._1_1_;
      uVar19 = (uint)local_40._2_1_;
      uVar28 = (uint)local_30._1_1_;
      uVar29 = (uint)local_38._2_1_;
      uVar20 = (uint)local_40._3_1_;
      uVar30 = (uint)local_30._2_1_;
      uVar21 = (uint)local_28._1_1_;
      uVar31 = (uint)local_38._3_1_;
      uVar22 = (uint)local_40._4_1_;
      uVar32 = (uint)local_30._3_1_;
      uVar23 = (uint)local_28._2_1_;
      uVar35 = (uint)local_38._4_1_;
      uVar24 = (uint)local_40._5_1_;
      uVar33 = (uint)local_20._1_1_;
      uVar25 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_8 & 0xff) * 0x40) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_30._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_28._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_38._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_40._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_20._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_18._2_1_ * 8 + 2) * 8);
      puVar41 = puVar40 + 1;
      local_40 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_28._5_1_ * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_20._4_1_ * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_38._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_30._6_1_ * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_18._3_1_ * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._2_1_ * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._1_1_ * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_40 & 0xff) * 0x40) ^ *puVar40;
      local_38 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._2_1_ * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_38 & 0xff) * 0x40) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_28._6_1_ * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_20._5_1_ * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_30._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar18 * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_18._4_1_ * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._3_1_ * 8 + 3) * 8);
      local_30 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._3_1_ * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_30 & 0xff) * 0x40) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_28._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_20._6_1_ * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar27 * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar19 * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_18._5_1_ * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._4_1_ * 8 + 4) * 8);
      local_28 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._4_1_ * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_28 & 0xff) * 0x40) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar28 * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_20._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar29 * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar20 * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_18._6_1_ * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._5_1_ * 8 + 5) * 8);
      local_20 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._5_1_ * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_20 & 0xff) * 0x40) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar30 * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar21 * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar31 * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar22 * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_18._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._6_1_ * 8 + 6) * 8);
      local_18 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._6_1_ * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_18 & 0xff) * 0x40) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar32 * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar23 * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar35 * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar24 * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar33 * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_10._7_1_ * 8 + 7) * 8);
      local_10 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_8._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_10 & 0xff) * 0x40) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar15 * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar10 * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar16 * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar11 * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar17 * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar12 * 8 + 1) * 8);
      uVar26 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_70._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_68._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_80._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_78._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_60._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_58._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_48 & 0xff) * 0x40) ^ uVar25;
      uVar13 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_68._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_60._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_78._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_70._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_58._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_80 & 0xff) * 0x40) ^ local_40;
      uVar39 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_68._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_60._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_80._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_70._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_58._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_78 & 0xff) * 0x40) ^ local_38;
      uVar38 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_68._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_60._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_80._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_78._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_58._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_70 & 0xff) * 0x40) ^ local_30;
      uVar37 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_70._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_60._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_80._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_78._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_58._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_68 & 0xff) * 0x40) ^ local_28;
      uVar16 = (uint)local_80._6_1_;
      uVar36 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_70._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_68._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_80._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_78._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_58._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_60 & 0xff) * 0x40) ^ local_20;
      uVar11 = (uint)local_68._3_1_;
      uVar34 = *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_70._3_1_ * 8 + 3) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_68._2_1_ * 8 + 2) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_80._5_1_ * 8 + 5) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_78._4_1_ * 8 + 4) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_60._1_1_ * 8 + 1) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_50._7_1_ * 8 + 7) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._6_1_ * 8 + 6) * 8) ^
               *(ulong *)(&DAT_002ccd78 + (local_58 & 0xff) * 0x40) ^ local_18;
      uVar10 = (uint)local_70._4_1_;
      uVar12 = (uint)local_78._5_1_;
      local_80 = uVar13;
      local_78 = uVar39;
      bVar9 = local_60._2_1_;
      local_70 = uVar38;
      local_68 = uVar37;
      uVar15 = (uint)local_58._1_1_;
      local_60 = uVar36;
      local_58 = uVar34;
      local_50 = *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar10 * 8 + 4) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar11 * 8 + 3) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar16 * 8 + 6) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar12 * 8 + 5) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)bVar9 * 8 + 2) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)(uVar15 * 8 + 1) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (long)(int)((uint)local_48._7_1_ * 8 + 7) * 8) ^
                 *(ulong *)(&DAT_002ccd78 + (local_50 & 0xff) * 0x40) ^ local_10;
      local_48 = uVar26;
      puVar40 = puVar41;
      local_8 = uVar25;
    } while (puVar41 != (ulong *)0x2d0dc8);
    if (((ulong)param_2 & 7) == 0) {
      *param_1 = uVar1 ^ *param_2 ^ uVar13;
      param_1[1] = uVar5 ^ param_2[1] ^ uVar39;
      param_1[2] = uVar2 ^ param_2[2] ^ uVar38;
      param_1[3] = uVar6 ^ param_2[3] ^ uVar37;
      param_1[4] = uVar3 ^ param_2[4] ^ uVar36;
      param_1[5] = uVar7 ^ param_2[5] ^ uVar34;
      param_1[6] = uVar4 ^ param_2[6] ^ local_50;
      param_1[7] = uVar8 ^ param_2[7] ^ uVar26;
    }
    else {
      lVar14 = 0;
      do {
        *(byte *)((long)param_1 + lVar14) =
             *(byte *)((long)param_1 + lVar14) ^ *(byte *)((long)&local_80 + lVar14) ^
             *(byte *)((long)param_2 + lVar14);
        lVar14 = lVar14 + 1;
      } while (lVar14 != 0x40);
    }
    param_2 = param_2 + 8;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}

