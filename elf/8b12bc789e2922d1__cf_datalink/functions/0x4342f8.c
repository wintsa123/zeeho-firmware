// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_004342f8
// address: 0x4342f8
// body: available
// range: 0x4342f8-0x434837 inclusive
// range: 0x43484c-0x434863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x434860 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004342f8(long param_1)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  locale *plVar8;
  byte bVar9;
  char cVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined8 uVar13;
  byte *pbVar14;
  ctype *pcVar15;
  undefined1 *puVar16;
  collate *pcVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  byte *pbVar21;
  long lVar22;
  byte *pbVar23;
  undefined8 *puVar24;
  ulong uVar25;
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
  byte local_c0;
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
  undefined4 local_38;
  locale *local_30;
  byte local_28;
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
  
  pbVar11 = *(byte **)(param_1 + 0x110);
  local_c8 = *(locale **)(param_1 + 0x180);
  local_130 = (byte *)0x0;
  local_128 = (byte *)0x0;
  local_120 = 0;
  local_118 = (undefined8 *)0x0;
  local_c0 = (byte)((ushort)*(undefined2 *)
                             (*(long *)(*(long *)(param_1 + 0x188) + 0x30) + (ulong)*pbVar11 * 2) >>
                   8) & 1;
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
                    /* try { // try from 00434380 to 00434507 has its CatchHandler @ 00434838 */
  uVar12 = FUN_0042a158(local_c8,pbVar11,pbVar11 + *(long *)(param_1 + 0x118),0);
  pbVar23 = local_128;
  pbVar11 = local_130;
  if (((uint)((uVar12 & 0xffff) == 0) & ((uint)(uVar12 >> 0x10) & 0xff ^ 0xffffffff)) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00434860 to 00434863 has its CatchHandler @ 00434838 */
    FUN_0040d388(0,"Invalid character class.");
  }
  bVar9 = local_d0._2_1_ | (byte)(uVar12 >> 0x10);
  uVar4 = (ushort)uVar12 | (ushort)local_d0;
  local_d0._0_3_ = CONCAT12(bVar9,uVar4);
  if (local_130 != local_128) {
    FUN_00431cf0(local_130,local_128,(0x3f - LZCOUNT((long)local_128 - (long)local_130)) * 2);
    FUN_0042f330(pbVar11,pbVar23);
    pbVar23 = local_130;
  }
  uVar13 = FUN_0042da50(pbVar23,local_128,0);
  uVar12 = 0;
  FUN_0042dad0(&local_130,uVar13,local_128);
  pbStack_60 = pbStack_f8;
  local_68 = local_100;
  pbVar11 = local_128;
  pbVar23 = local_130;
  local_30 = local_c8;
  do {
    uVar5 = (uint)uVar12;
    uVar2 = uVar5 & 0xff;
    pbVar21 = pbVar23;
    for (lVar22 = (long)pbVar11 - (long)pbVar23; 0 < lVar22; lVar22 = (lVar22 - lVar19) + -1) {
      lVar19 = lVar22 >> 1;
      if (uVar2 <= pbVar21[lVar19]) {
        do {
          lVar22 = lVar19;
          if (lVar22 == 0) goto LAB_00434484;
          lVar19 = lVar22 >> 1;
        } while (uVar2 <= pbVar21[lVar19]);
      }
      pbVar21 = pbVar21 + lVar19 + 1;
    }
LAB_00434484:
    if ((pbVar21 == pbVar11) || (uVar2 < *pbVar21)) {
      if (pbStack_60 == local_68) {
LAB_004344f4:
        bVar9 = FUN_0040c1f0(local_30,uVar2,(ushort)local_d0,local_d0._2_1_);
        plVar8 = local_c8;
        puVar18 = local_110;
        puVar24 = local_118;
        if (bVar9 == 0) {
                    /* try { // try from 00434724 to 00434733 has its CatchHandler @ 00434838 */
          pcVar15 = std::use_facet<std::ctype<char>>(local_c8);
          puVar16 = operator_new(1);
          *puVar16 = (char)uVar12;
                    /* try { // try from 00434754 to 00434777 has its CatchHandler @ 00434894 */
          (**(code **)(*(long *)pcVar15 + 0x28))(pcVar15,puVar16,puVar16 + 1);
          pcVar17 = std::use_facet<std::__cxx11::collate<char>>(plVar8);
          local_98 = (byte *)&local_88;
          FUN_0040bb60(&local_98,puVar16,puVar16 + 1);
                    /* try { // try from 00434794 to 00434797 has its CatchHandler @ 004348a4 */
          (**(code **)(*(long *)pcVar17 + 0x18))
                    (local_150,pcVar17,local_98,local_98 + (long)pbStack_90);
          if (local_98 != (byte *)&local_88) {
            operator_delete(local_98);
          }
          operator_delete(puVar16);
          puVar18 = (undefined8 *)FUN_00430b98(puVar24,puVar18,local_150,0);
          puVar24 = local_110;
          if (local_150[0] != local_140) {
            operator_delete(local_150[0]);
          }
          puVar7 = local_e0;
          puVar6 = local_e8;
          if (puVar24 != puVar18) {
LAB_004347e8:
            bVar9 = 1;
            pbStack_60 = pbStack_f8;
            local_68 = local_100;
            pbVar11 = local_128;
            pbVar23 = local_130;
            local_30 = local_c8;
            goto LAB_0043451c;
          }
          for (; puVar6 != puVar7; puVar6 = puVar6 + 2) {
                    /* try { // try from 00434824 to 00434827 has its CatchHandler @ 00434838 */
            cVar10 = FUN_0040c1f0(local_c8,uVar2,*puVar6,*(undefined1 *)(puVar6 + 1));
            if (cVar10 == '\0') goto LAB_004347e8;
          }
        }
        pbStack_60 = pbStack_f8;
        local_68 = local_100;
        pbVar11 = local_128;
        pbVar23 = local_130;
        local_30 = local_c8;
      }
      else {
        bVar9 = *local_68 <= uVar2 && uVar2 <= local_68[1];
        pbVar21 = local_68;
        if (*local_68 > uVar2 || uVar2 > local_68[1]) {
          do {
            pbVar14 = pbVar21 + 2;
            if (pbStack_60 == pbVar14) goto LAB_004344f4;
            pbVar1 = pbVar21 + 3;
            bVar9 = *pbVar14 <= uVar2 && uVar2 <= *pbVar1;
            pbVar21 = pbVar14;
          } while (*pbVar14 > uVar2 || uVar2 > *pbVar1);
        }
      }
    }
    else {
      bVar9 = 1;
    }
LAB_0043451c:
    local_48 = local_e0;
    local_50 = local_e8;
    local_58 = local_f0;
    uStack_70 = uStack_108;
    local_78 = local_110;
    local_80 = local_118;
    local_88 = local_120;
    uVar20 = uVar12 >> 6;
    uVar12 = uVar12 + 1;
    uVar25 = 1L << (uVar5 & 0x3f);
    uVar3 = uVar25 | (&local_b8)[uVar20];
    if (local_c0 == bVar9) {
      uVar3 = (&local_b8)[uVar20] & (uVar25 ^ 0xffffffffffffffff);
    }
    (&local_b8)[uVar20] = uVar3;
    if (uVar12 == 0x100) {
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
      uVar13 = *(undefined8 *)(param_1 + 0x100);
      local_38 = local_d0;
      local_28 = local_c0;
      local_98 = pbVar23;
      pbStack_90 = pbVar11;
                    /* try { // try from 004345cc to 004345cf has its CatchHandler @ 00434864 */
      FUN_004295c8(local_150,&local_98);
                    /* try { // try from 004345d8 to 004345f3 has its CatchHandler @ 00434874 */
      uStack_160 = FUN_0042c838(uVar13,local_150);
      local_168 = uVar13;
      local_158 = uStack_160;
      FUN_0042cfa8(param_1 + 0x130,&local_168);
      if (local_140[0] != (code *)0x0) {
        (*local_140[0])(local_150,local_150,3);
      }
      if (local_50 != (undefined2 *)0x0) {
        operator_delete(local_50);
      }
      if (local_68 != (byte *)0x0) {
        operator_delete(local_68);
      }
      puVar18 = local_78;
      puVar24 = local_80;
      if (local_80 != local_78) {
        do {
          if ((undefined8 *)*puVar24 != puVar24 + 2) {
            operator_delete((undefined8 *)*puVar24);
          }
          puVar24 = puVar24 + 4;
        } while (puVar18 != puVar24);
        puVar18 = local_80;
      }
      if (puVar18 != (undefined8 *)0x0) {
        operator_delete(puVar18);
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
      puVar18 = local_110;
      puVar24 = local_118;
      if (local_118 != local_110) {
        do {
          if ((undefined8 *)*puVar24 != puVar24 + 2) {
            operator_delete((undefined8 *)*puVar24);
          }
          puVar24 = puVar24 + 4;
        } while (puVar18 != puVar24);
        puVar18 = local_118;
      }
      if (puVar18 != (undefined8 *)0x0) {
        operator_delete(puVar18);
      }
      if (local_130 != (byte *)0x0) {
        operator_delete(local_130);
      }
      return;
    }
  } while( true );
}

