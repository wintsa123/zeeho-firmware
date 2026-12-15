// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00431eb8
// address: 0x431eb8
// body: available
// range: 0x431eb8-0x43248b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00431eb8(uint *param_1,char param_2)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 uVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  locale *plVar11;
  undefined2 uVar12;
  char cVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  ctype *pcVar17;
  undefined8 uVar18;
  undefined1 *puVar19;
  collate *pcVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  byte *pbVar25;
  undefined8 *puVar26;
  ulong uVar27;
  byte *pbVar28;
  ulong uVar29;
  undefined1 local_181;
  undefined2 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  code **local_160 [2];
  code *local_150 [2];
  byte *local_140;
  byte *local_138;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 uStack_118;
  byte *local_110;
  byte *pbStack_108;
  undefined8 local_100;
  undefined2 *local_f8;
  undefined2 *local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  locale *local_d8;
  locale *local_d0;
  char local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  byte *local_a0;
  byte *pbStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  byte *local_70;
  byte *pbStack_68;
  undefined8 local_60;
  undefined2 *local_58;
  undefined2 *local_50;
  undefined8 uStack_48;
  uint local_40;
  locale *local_38;
  locale *local_30;
  char local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_180 = 0;
  local_d8 = *(locale **)(param_1 + 0x60);
  local_140 = (byte *)0x0;
  local_138 = (byte *)0x0;
  local_130 = 0;
  local_128 = (undefined8 *)0x0;
  local_120 = (undefined8 *)0x0;
  uStack_118 = 0;
  local_110 = (byte *)0x0;
  pbStack_108 = (byte *)0x0;
  local_100 = 0;
  local_f8 = (undefined2 *)0x0;
  local_f0 = (undefined2 *)0x0;
  local_e8 = 0;
  local_e0 = local_e0 & 0xff000000;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_d0 = local_d8;
  local_c8 = param_2;
  if ((*param_1 >> 4 & 1) == 0) {
    cVar13 = FUN_004294d8();
    if (cVar13 == '\0') {
      if (param_1[0x26] == 0x1c) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        FUN_00428210(param_1 + 2);
        local_180 = 0x2d01;
      }
    }
    else {
      local_180 = CONCAT11(**(undefined1 **)(param_1 + 0x44),1);
    }
  }
  do {
                    /* try { // try from 00431f2c to 00431ffb has its CatchHandler @ 0043248c */
    cVar13 = FUN_00431518(param_1,&local_180,&local_140);
  } while (cVar13 != '\0');
  if ((char)local_180 != '\0') {
    uVar8 = local_180._1_1_;
    pcVar17 = std::use_facet<std::ctype<char>>(local_d8);
    local_181 = (**(code **)(*(long *)pcVar17 + 0x20))(pcVar17,uVar8);
    FUN_0042dfc8(&local_140,&local_181);
  }
  pbVar25 = local_138;
  pbVar28 = local_140;
  if (local_140 != local_138) {
    FUN_00431cf0(local_140,local_138,(0x3f - LZCOUNT((long)local_138 - (long)local_140)) * 2);
    FUN_0042f330(pbVar28,pbVar25);
    pbVar25 = local_140;
  }
  uVar18 = FUN_0042da50(pbVar25,local_138,0);
  uVar27 = 0;
  FUN_0042dad0(&local_140,uVar18,local_138);
  do {
    pbVar25 = local_138;
    pbVar28 = local_140;
    uVar4 = (uint)uVar27;
    uVar1 = uVar4 & 0xff;
    pcVar17 = std::use_facet<std::ctype<char>>(local_d8);
    bVar14 = (**(code **)(*(long *)pcVar17 + 0x20))(pcVar17,uVar1);
    pbVar9 = pbStack_108;
    for (lVar24 = (long)pbVar25 - (long)pbVar28; 0 < lVar24; lVar24 = (lVar24 - lVar22) + -1) {
      lVar22 = lVar24 >> 1;
      if (bVar14 <= pbVar28[lVar22]) {
        do {
          lVar24 = lVar22;
          if (lVar24 == 0) goto LAB_00432044;
          lVar22 = lVar24 >> 1;
        } while (bVar14 <= pbVar28[lVar22]);
      }
      pbVar28 = pbVar28 + lVar22 + 1;
    }
LAB_00432044:
    pbVar5 = local_110;
    uVar6 = local_e0;
    if ((pbVar25 == pbVar28) || (bVar14 < *pbVar28)) {
      for (; local_e0 = uVar6, pbVar5 != pbVar9; pbVar5 = pbVar5 + 2) {
        bVar14 = *pbVar5;
        bVar3 = pbVar5[1];
        std::locale::locale((locale *)&local_178,local_d8);
                    /* try { // try from 00432098 to 0043209b has its CatchHandler @ 004324a0 */
        pcVar17 = std::use_facet<std::ctype<char>>((locale *)&local_178);
        std::locale::~locale((locale *)&local_178);
                    /* try { // try from 004320b8 to 004320d3 has its CatchHandler @ 0043248c */
        bVar15 = (**(code **)(*(long *)pcVar17 + 0x20))(pcVar17,uVar1);
        bVar16 = (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17,uVar1);
        if ((bVar14 <= bVar15 && bVar15 <= bVar3) || (bVar14 <= bVar16 && bVar16 <= bVar3))
        goto LAB_004320e4;
        uVar6 = local_e0;
      }
      local_e0._0_2_ = (undefined2)uVar6;
      local_e0._2_1_ = (undefined1)(uVar6 >> 0x10);
      uVar8 = local_e0._2_1_;
      uVar12 = (undefined2)local_e0;
                    /* try { // try from 004322f8 to 00432323 has its CatchHandler @ 0043248c */
      cVar13 = FUN_0040c1f0(local_d0,uVar1,uVar12,uVar8);
      plVar11 = local_d0;
      puVar21 = local_120;
      puVar26 = local_128;
      if (cVar13 != '\0') goto LAB_004320e4;
      pcVar17 = std::use_facet<std::ctype<char>>(local_d0);
      puVar19 = operator_new(1);
      *puVar19 = (char)uVar27;
                    /* try { // try from 00432344 to 00432367 has its CatchHandler @ 004324e0 */
      (**(code **)(*(long *)pcVar17 + 0x28))(pcVar17,puVar19,puVar19 + 1);
      pcVar20 = std::use_facet<std::__cxx11::collate<char>>(plVar11);
      local_a0 = (byte *)&local_90;
      FUN_0040bb60(&local_a0,puVar19,puVar19 + 1);
                    /* try { // try from 00432384 to 00432387 has its CatchHandler @ 004324f0 */
      (**(code **)(*(long *)pcVar20 + 0x18))(local_160,pcVar20,local_a0,local_a0 + (long)pbStack_98)
      ;
      if (local_a0 != (byte *)&local_90) {
        operator_delete(local_a0);
      }
      operator_delete(puVar19);
      puVar21 = (undefined8 *)FUN_00430b98(puVar26,puVar21,local_160,0);
      puVar26 = local_120;
      if (local_160[0] != local_150) {
        operator_delete(local_160[0]);
      }
      puVar10 = local_f0;
      puVar7 = local_f8;
      if (puVar26 != puVar21) goto LAB_004320e4;
      for (; cVar13 = '\0', puVar7 != puVar10; puVar7 = puVar7 + 2) {
                    /* try { // try from 00432404 to 00432477 has its CatchHandler @ 0043248c */
        cVar13 = FUN_0040c1f0(local_d0,uVar1,*puVar7,*(undefined1 *)(puVar7 + 1));
        if (cVar13 == '\0') goto LAB_004320e4;
      }
    }
    else {
LAB_004320e4:
      cVar13 = '\x01';
    }
    local_58 = local_f8;
    local_60 = local_100;
    pbStack_68 = pbStack_108;
    local_70 = local_110;
    uStack_78 = uStack_118;
    local_80 = local_120;
    local_88 = local_128;
    local_90 = local_130;
    pbVar25 = local_138;
    pbVar28 = local_140;
    uVar23 = uVar27 >> 6;
    uVar27 = uVar27 + 1;
    uVar29 = 1L << (uVar4 & 0x3f);
    uVar2 = uVar29 | (&local_c0)[uVar23];
    if (local_c8 == cVar13) {
      uVar2 = (&local_c0)[uVar23] & (uVar29 ^ 0xffffffffffffffff);
    }
    (&local_c0)[uVar23] = uVar2;
    if (uVar27 == 0x100) {
      local_140 = (byte *)0x0;
      local_138 = (byte *)0x0;
      local_130 = 0;
      local_128 = (undefined8 *)0x0;
      local_120 = (undefined8 *)0x0;
      uStack_118 = 0;
      local_110 = (void *)0x0;
      pbStack_108 = (byte *)0x0;
      local_100 = 0;
      local_f8 = (void *)0x0;
      local_a0 = pbVar28;
      pbStack_98 = pbVar25;
      local_20 = (undefined1)local_c0;
      uStack_1f = local_c0._1_1_;
      uStack_1e = local_c0._2_1_;
      uStack_1d = local_c0._3_1_;
      uStack_1c = local_c0._4_1_;
      uStack_1b = local_c0._5_1_;
      uStack_1a = local_c0._6_1_;
      uStack_19 = local_c0._7_1_;
      uStack_18 = (undefined1)uStack_b8;
      uStack_17 = uStack_b8._1_1_;
      uStack_16 = uStack_b8._2_1_;
      uStack_15 = uStack_b8._3_1_;
      uStack_14 = uStack_b8._4_1_;
      uStack_13 = uStack_b8._5_1_;
      uStack_12 = uStack_b8._6_1_;
      uStack_11 = uStack_b8._7_1_;
      uStack_10 = (undefined1)local_b0;
      uStack_f = local_b0._1_1_;
      uStack_e = local_b0._2_1_;
      uStack_d = local_b0._3_1_;
      uStack_c = local_b0._4_1_;
      uStack_b = local_b0._5_1_;
      uStack_a = local_b0._6_1_;
      uStack_9 = local_b0._7_1_;
      uStack_8 = (undefined1)uStack_a8;
      uStack_7 = uStack_a8._1_1_;
      uStack_6 = uStack_a8._2_1_;
      uStack_5 = uStack_a8._3_1_;
      uStack_4 = uStack_a8._4_1_;
      uStack_3 = uStack_a8._5_1_;
      uStack_2 = uStack_a8._6_1_;
      uStack_1 = uStack_a8._7_1_;
      local_50 = local_f0;
      uStack_48 = local_e8;
      uVar18 = *(undefined8 *)(param_1 + 0x40);
      local_f0 = (undefined2 *)0x0;
      local_e8 = 0;
      local_40 = local_e0;
      local_38 = local_d8;
      local_30 = local_d0;
      local_28 = local_c8;
                    /* try { // try from 004321b0 to 004321b3 has its CatchHandler @ 004324b0 */
      FUN_00429f28(local_160,&local_a0);
                    /* try { // try from 004321bc to 004321d7 has its CatchHandler @ 004324c0 */
      uStack_170 = FUN_0042c838(uVar18,local_160);
      local_178 = uVar18;
      local_168 = uStack_170;
      FUN_0042cfa8(param_1 + 0x4c,&local_178);
      if (local_150[0] != (code *)0x0) {
        (*local_150[0])(local_160,local_160,3);
      }
      if (local_58 != (undefined2 *)0x0) {
        operator_delete(local_58);
      }
      if (local_70 != (byte *)0x0) {
        operator_delete(local_70);
      }
      puVar21 = local_80;
      puVar26 = local_88;
      if (local_88 != local_80) {
        do {
          if ((undefined8 *)*puVar26 != puVar26 + 2) {
            operator_delete((undefined8 *)*puVar26);
          }
          puVar26 = puVar26 + 4;
        } while (puVar21 != puVar26);
        puVar21 = local_88;
      }
      if (puVar21 != (undefined8 *)0x0) {
        operator_delete(puVar21);
      }
      if (local_a0 != (byte *)0x0) {
        operator_delete(local_a0);
      }
      if (local_f8 != (void *)0x0) {
        operator_delete(local_f8);
      }
      if (local_110 != (void *)0x0) {
        operator_delete(local_110);
      }
      puVar21 = local_120;
      puVar26 = local_128;
      if (local_128 != local_120) {
        do {
          if ((undefined8 *)*puVar26 != puVar26 + 2) {
            operator_delete((undefined8 *)*puVar26);
          }
          puVar26 = puVar26 + 4;
        } while (puVar21 != puVar26);
        puVar21 = local_128;
      }
      if (puVar21 != (undefined8 *)0x0) {
        operator_delete(puVar21);
      }
      if (local_140 != (byte *)0x0) {
        operator_delete(local_140);
      }
      return;
    }
  } while( true );
}

