// 功能：功能未能确认；函数体调用了 FUN_00207520、FUN_00207340。
// rea decompile_all
// name: FUN_00207d40
// address: 0x207d40
// body: available
// range: 0x207d40-0x207fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207d40(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x15;
  undefined8 extraout_x16;
  undefined8 extraout_x17;
  undefined1 auVar17 [16];
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  undefined1 auStack_130 [32];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [32];
  
  bVar5 = param_2[8] == 0;
  bVar6 = param_2[9] == 0;
  bVar7 = param_2[10] == 0;
  bVar8 = param_2[0xb] == 0;
  bVar9 = *param_3 == 0;
  bVar10 = param_3[1] == 0;
  bVar11 = param_3[2] == 0;
  bVar12 = param_3[3] == 0;
  bVar13 = param_3[4] == 0;
  bVar14 = param_3[5] == 0;
  bVar15 = param_3[6] == 0;
  bVar16 = param_3[7] == 0;
  FUN_00207520(&local_110);
  FUN_00207340(auStack_130,extraout_x1,param_3,*param_3,extraout_x14,extraout_x15,extraout_x16,
               extraout_x17);
  FUN_002076e0(&local_f0,extraout_x1_00,param_2,param_2[8],local_110,uStack_108,local_100,uStack_f8)
  ;
  FUN_00207340(&local_110,extraout_x1_01,param_2 + 8);
  FUN_00207340(&local_150,extraout_x1_02,param_2 + 8,param_2[8],local_f0,uStack_e8,local_e0,
               uStack_d8);
  FUN_00207340(&local_110,extraout_x1_03,param_3 + 4,param_3[4],local_110,uStack_108,local_100,
               uStack_f8);
  FUN_002076e0(local_d0,extraout_x1_04,param_2 + 4);
  FUN_00207520(&local_b0);
  FUN_00207520(auStack_70);
  FUN_00207340(&local_90,extraout_x1_05,&local_f0,local_f0,local_b0,uStack_a8,local_a0,uStack_98);
  FUN_00207340(auStack_130,extraout_x1_06,param_2,*param_2,local_b0,uStack_a8,local_a0,uStack_98);
  FUN_00207690(extraout_x14_00,&local_b0);
  auVar17 = FUN_00207730(&local_190,extraout_x1_07,auStack_70);
  FUN_002076e0(auVar17._0_8_,auVar17._8_8_,&local_90);
  FUN_00207730(&local_170,extraout_x1_08,auStack_130,param_2[4],local_90,uStack_88,local_80,
               uStack_78);
  FUN_00207340(&local_110,extraout_x1_09,param_2 + 4);
  auVar17 = FUN_00207340(&local_170,extraout_x1_10,local_d0,local_d0[0],local_170,lStack_168,
                         local_160,lStack_158);
  FUN_002076e0(auVar17._0_8_,auVar17._8_8_,&local_110);
  if ((bVar5 && bVar6) && (bVar7 && bVar8)) {
    lStack_178 = param_3[3];
    local_180 = param_3[2];
    lStack_188 = param_3[1];
    local_190 = *param_3;
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && ((bVar13 && bVar14) && (bVar15 && bVar16))) {
    lStack_188 = param_2[1];
    local_190 = *param_2;
  }
  lVar1 = param_3[4];
  lVar3 = param_3[5];
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && ((bVar13 && bVar14) && (bVar15 && bVar16))) {
    lStack_178 = param_2[3];
    local_180 = param_2[2];
  }
  lVar2 = param_3[6];
  lVar4 = param_3[7];
  *param_1 = local_190;
  param_1[1] = lStack_188;
  param_1[2] = local_180;
  param_1[3] = lStack_178;
  if ((bVar5 && bVar6) && (bVar7 && bVar8)) {
    lStack_158 = lVar4;
    local_160 = lVar2;
    lStack_168 = lVar3;
    local_170 = lVar1;
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && ((bVar13 && bVar14) && (bVar15 && bVar16))) {
    lStack_168 = param_2[5];
    local_170 = param_2[4];
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && ((bVar13 && bVar14) && (bVar15 && bVar16))) {
    lStack_158 = param_2[7];
    local_160 = param_2[6];
  }
  param_1[4] = local_170;
  param_1[5] = lStack_168;
  param_1[6] = local_160;
  param_1[7] = lStack_158;
  if ((bVar5 && bVar6) && (bVar7 && bVar8)) {
    lStack_138 = 0xfffffffe;
    local_140 = -1;
    lStack_148 = -0x100000000;
    local_150 = 1;
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && ((bVar13 && bVar14) && (bVar15 && bVar16))) {
    lStack_138 = param_2[0xb];
    local_140 = param_2[10];
    lStack_148 = param_2[9];
    local_150 = param_2[8];
  }
  param_1[8] = local_150;
  param_1[9] = lStack_148;
  param_1[10] = local_140;
  param_1[0xb] = lStack_138;
  return;
}

