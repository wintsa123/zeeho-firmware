// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00432510
// address: 0x432510
// body: available
// range: 0x432510-0x432a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00432510(uint *param_1,char param_2)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  locale *plVar7;
  char cVar8;
  char cVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ctype *pcVar12;
  undefined1 *puVar13;
  collate *pcVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  byte *pbVar18;
  long lVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong uVar24;
  undefined2 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  code **local_150 [2];
  code *local_140 [2];
  byte *local_130;
  byte *local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  byte *local_100;
  byte *pbStack_f8;
  undefined8 local_f0;
  undefined2 *local_e8;
  undefined2 *local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  locale *local_c8;
  char local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte *local_98;
  byte *pbStack_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  byte *local_68;
  byte *pbStack_60;
  undefined8 local_58;
  undefined2 *local_50;
  undefined2 *local_48;
  undefined8 uStack_40;
  uint local_38;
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
  
  local_c8 = *(locale **)(param_1 + 0x60);
  local_170 = 0;
  local_130 = (byte *)0x0;
  local_128 = (byte *)0x0;
  local_120 = 0;
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  uStack_108 = 0;
  local_100 = (byte *)0x0;
  pbStack_f8 = (byte *)0x0;
  local_f0 = 0;
  local_e8 = (undefined2 *)0x0;
  local_e0 = (undefined2 *)0x0;
  local_d8 = 0;
  local_d0 = local_d0 & 0xff000000;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_c0 = param_2;
  if ((*param_1 >> 4 & 1) == 0) {
    cVar8 = FUN_004294d8();
    if (cVar8 == '\0') {
      if (param_1[0x26] == 0x1c) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        FUN_00428210(param_1 + 2);
        local_170 = 0x2d01;
      }
    }
    else {
      local_170 = CONCAT11(**(undefined1 **)(param_1 + 0x44),1);
    }
  }
  do {
                    /* try { // try from 00432584 to 004326f7 has its CatchHandler @ 00432aa0 */
    cVar8 = FUN_00430ee8(param_1,&local_170,&local_130);
  } while (cVar8 != '\0');
  if ((char)local_170 != '\0') {
    local_168 = CONCAT71(local_168._1_7_,local_170._1_1_);
    FUN_0042dfc8(&local_130,&local_168);
  }
  pbVar21 = local_128;
  pbVar20 = local_130;
  if (local_130 != local_128) {
    FUN_00431cf0(local_130,local_128,(0x3f - LZCOUNT((long)local_128 - (long)local_130)) * 2);
    FUN_0042f330(pbVar20,pbVar21);
    pbVar21 = local_130;
  }
  uVar10 = FUN_0042da50(pbVar21,local_128,0);
  uVar23 = 0;
  FUN_0042dad0(&local_130,uVar10,local_128);
  pbStack_60 = pbStack_f8;
  local_68 = local_100;
  pbVar20 = local_128;
  pbVar21 = local_130;
  local_30 = local_c8;
  do {
    uVar4 = (uint)uVar23;
    uVar2 = uVar4 & 0xff;
    pbVar18 = pbVar21;
    for (lVar19 = (long)pbVar20 - (long)pbVar21; 0 < lVar19; lVar19 = (lVar19 - lVar16) + -1) {
      lVar16 = lVar19 >> 1;
      if (uVar2 <= pbVar18[lVar16]) {
        do {
          lVar19 = lVar16;
          if (lVar19 == 0) goto LAB_00432674;
          lVar16 = lVar19 >> 1;
        } while (uVar2 <= pbVar18[lVar16]);
      }
      pbVar18 = pbVar18 + lVar16 + 1;
    }
LAB_00432674:
    if ((pbVar20 == pbVar18) || (uVar2 < *pbVar18)) {
      if (pbStack_60 == local_68) {
LAB_004326e4:
        cVar8 = FUN_0040c1f0(local_30,uVar2,(undefined2)local_d0,local_d0._2_1_);
        plVar7 = local_c8;
        puVar15 = local_110;
        puVar22 = local_118;
        if (cVar8 == '\0') {
                    /* try { // try from 00432914 to 00432923 has its CatchHandler @ 00432aa0 */
          pcVar12 = std::use_facet<std::ctype<char>>(local_c8);
          puVar13 = operator_new(1);
          *puVar13 = (char)uVar23;
                    /* try { // try from 00432944 to 00432967 has its CatchHandler @ 00432ae4 */
          (**(code **)(*(long *)pcVar12 + 0x28))(pcVar12,puVar13,puVar13 + 1);
          pcVar14 = std::use_facet<std::__cxx11::collate<char>>(plVar7);
          local_98 = (byte *)&local_88;
          FUN_0040bb60(&local_98,puVar13,puVar13 + 1);
                    /* try { // try from 00432984 to 00432987 has its CatchHandler @ 00432af4 */
          (**(code **)(*(long *)pcVar14 + 0x18))
                    (local_150,pcVar14,local_98,local_98 + (long)pbStack_90);
          if (local_98 != (byte *)&local_88) {
            operator_delete(local_98);
          }
          operator_delete(puVar13);
          puVar15 = (undefined8 *)FUN_00430b98(puVar22,puVar15,local_150,0);
          puVar22 = local_110;
          if (local_150[0] != local_140) {
            operator_delete(local_150[0]);
          }
          puVar6 = local_e0;
          puVar5 = local_e8;
          if (puVar22 != puVar15) {
LAB_004329d8:
            cVar8 = '\x01';
            pbStack_60 = pbStack_f8;
            local_68 = local_100;
            pbVar20 = local_128;
            pbVar21 = local_130;
            local_30 = local_c8;
            goto LAB_0043270c;
          }
          for (; puVar5 != puVar6; puVar5 = puVar5 + 2) {
                    /* try { // try from 00432a14 to 00432a8b has its CatchHandler @ 00432aa0 */
            cVar9 = FUN_0040c1f0(local_c8,uVar2,*puVar5,*(undefined1 *)(puVar5 + 1));
            if (cVar9 == '\0') goto LAB_004329d8;
          }
        }
        pbStack_60 = pbStack_f8;
        local_68 = local_100;
        pbVar20 = local_128;
        pbVar21 = local_130;
        local_30 = local_c8;
      }
      else {
        cVar8 = uVar2 <= local_68[1] && *local_68 <= uVar2;
        pbVar18 = local_68;
        if (uVar2 > local_68[1] || *local_68 > uVar2) {
          do {
            pbVar11 = pbVar18 + 2;
            if (pbStack_60 == pbVar11) goto LAB_004326e4;
            pbVar1 = pbVar18 + 3;
            cVar8 = *pbVar11 <= uVar2 && uVar2 <= *pbVar1;
            pbVar18 = pbVar11;
          } while (*pbVar11 > uVar2 || uVar2 > *pbVar1);
        }
      }
    }
    else {
      cVar8 = '\x01';
    }
LAB_0043270c:
    local_48 = local_e0;
    local_50 = local_e8;
    local_58 = local_f0;
    uStack_70 = uStack_108;
    local_78 = local_110;
    local_80 = local_118;
    local_88 = local_120;
    uVar17 = uVar23 >> 6;
    uVar23 = uVar23 + 1;
    uVar24 = 1L << (uVar4 & 0x3f);
    uVar3 = uVar24 | (&local_b8)[uVar17];
    if (local_c0 == cVar8) {
      uVar3 = (&local_b8)[uVar17] & (uVar24 ^ 0xffffffffffffffff);
    }
    (&local_b8)[uVar17] = uVar3;
    if (uVar23 == 0x100) {
      local_130 = (byte *)0x0;
      local_128 = (byte *)0x0;
      local_120 = 0;
      local_118 = (undefined8 *)0x0;
      local_110 = (undefined8 *)0x0;
      uStack_108 = 0;
      local_100 = (void *)0x0;
      pbStack_f8 = (byte *)0x0;
      local_f0 = 0;
      local_e8 = (void *)0x0;
      local_e0 = (undefined2 *)0x0;
      uStack_40 = local_d8;
      local_20 = (undefined1)local_b8;
      uStack_1f = local_b8._1_1_;
      uStack_1e = local_b8._2_1_;
      uStack_1d = local_b8._3_1_;
      uStack_1c = local_b8._4_1_;
      uStack_1b = local_b8._5_1_;
      uStack_1a = local_b8._6_1_;
      uStack_19 = local_b8._7_1_;
      uStack_18 = (undefined1)uStack_b0;
      uStack_17 = uStack_b0._1_1_;
      uStack_16 = uStack_b0._2_1_;
      uStack_15 = uStack_b0._3_1_;
      uStack_14 = uStack_b0._4_1_;
      uStack_13 = uStack_b0._5_1_;
      uStack_12 = uStack_b0._6_1_;
      uStack_11 = uStack_b0._7_1_;
      uStack_10 = (undefined1)local_a8;
      uStack_f = local_a8._1_1_;
      uStack_e = local_a8._2_1_;
      uStack_d = local_a8._3_1_;
      uStack_c = local_a8._4_1_;
      uStack_b = local_a8._5_1_;
      uStack_a = local_a8._6_1_;
      uStack_9 = local_a8._7_1_;
      uStack_8 = (undefined1)uStack_a0;
      uStack_7 = uStack_a0._1_1_;
      uStack_6 = uStack_a0._2_1_;
      uStack_5 = uStack_a0._3_1_;
      uStack_4 = uStack_a0._4_1_;
      uStack_3 = uStack_a0._5_1_;
      uStack_2 = uStack_a0._6_1_;
      uStack_1 = uStack_a0._7_1_;
      local_d8 = 0;
      uVar10 = *(undefined8 *)(param_1 + 0x40);
      local_38 = local_d0;
      local_28 = local_c0;
      local_98 = pbVar21;
      pbStack_90 = pbVar20;
                    /* try { // try from 004327bc to 004327bf has its CatchHandler @ 00432ab4 */
      FUN_004295c8(local_150,&local_98);
                    /* try { // try from 004327c8 to 004327e3 has its CatchHandler @ 00432ac4 */
      uStack_160 = FUN_0042c838(uVar10,local_150);
      local_168 = uVar10;
      local_158 = uStack_160;
      FUN_0042cfa8(param_1 + 0x4c,&local_168);
      if (local_140[0] != (code *)0x0) {
        (*local_140[0])(local_150,local_150,3);
      }
      if (local_50 != (undefined2 *)0x0) {
        operator_delete(local_50);
      }
      if (local_68 != (byte *)0x0) {
        operator_delete(local_68);
      }
      puVar15 = local_78;
      puVar22 = local_80;
      if (local_80 != local_78) {
        do {
          if ((undefined8 *)*puVar22 != puVar22 + 2) {
            operator_delete((undefined8 *)*puVar22);
          }
          puVar22 = puVar22 + 4;
        } while (puVar15 != puVar22);
        puVar15 = local_80;
      }
      if (puVar15 != (undefined8 *)0x0) {
        operator_delete(puVar15);
      }
      if (local_98 != (byte *)0x0) {
        operator_delete(local_98);
      }
      if (local_e8 != (void *)0x0) {
        operator_delete(local_e8);
      }
      if (local_100 != (void *)0x0) {
        operator_delete(local_100);
      }
      puVar15 = local_110;
      puVar22 = local_118;
      if (local_118 != local_110) {
        do {
          if ((undefined8 *)*puVar22 != puVar22 + 2) {
            operator_delete((undefined8 *)*puVar22);
          }
          puVar22 = puVar22 + 4;
        } while (puVar15 != puVar22);
        puVar15 = local_118;
      }
      if (puVar15 != (undefined8 *)0x0) {
        operator_delete(puVar15);
      }
      if (local_130 != (byte *)0x0) {
        operator_delete(local_130);
      }
      return;
    }
  } while( true );
}

