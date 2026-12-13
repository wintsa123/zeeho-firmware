// 功能：功能未能确认；可见对 LZCOUNT、std::locale::locale 的调用。
// rea decompile_all
// name: FUN_004348c8
// address: 0x4348c8
// body: available
// range: 0x4348c8-0x434e33 inclusive
// range: 0x434e48-0x434e5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x434e5c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004348c8(long param_1)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  locale *plVar12;
  undefined2 uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  byte *pbVar18;
  ulong uVar19;
  undefined8 uVar20;
  ctype *pcVar21;
  undefined1 *puVar22;
  collate *pcVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  byte *pbVar28;
  undefined8 *puVar29;
  ulong uVar30;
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
  byte local_c8;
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
  undefined4 local_40;
  locale *local_38;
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
  
  pbVar18 = *(byte **)(param_1 + 0x110);
  local_d8 = *(locale **)(param_1 + 0x180);
  local_140 = (byte *)0x0;
  local_138 = (byte *)0x0;
  local_130 = 0;
  local_128 = (undefined8 *)0x0;
  local_c8 = (byte)((ushort)*(undefined2 *)
                             (*(long *)(*(long *)(param_1 + 0x188) + 0x30) + (ulong)*pbVar18 * 2) >>
                   8) & 1;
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
                    /* try { // try from 00434950 to 00434a1b has its CatchHandler @ 00434e34 */
  uVar19 = FUN_0042a158(local_d8,pbVar18,pbVar18 + *(long *)(param_1 + 0x118),1);
  pbVar28 = local_138;
  pbVar18 = local_140;
  uVar1 = ~((uint)(uVar19 >> 0x10) & 0xff) & 1;
  if ((uVar19 & 0xffff) != 0) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00434e5c to 00434e5f has its CatchHandler @ 00434e34 */
    FUN_0040d388(0,"Invalid character class.");
  }
  bVar14 = local_e0._2_1_ | (byte)(uVar19 >> 0x10);
  uVar4 = (ushort)uVar19 | (ushort)local_e0;
  local_e0._0_3_ = CONCAT12(bVar14,uVar4);
  if (local_140 != local_138) {
    FUN_00431cf0(local_140,local_138,(0x3f - LZCOUNT((long)local_138 - (long)local_140)) * 2);
    FUN_0042f330(pbVar18,pbVar28);
    pbVar28 = local_140;
  }
  uVar20 = FUN_0042da50(pbVar28,local_138,0);
  uVar19 = 0;
  FUN_0042dad0(&local_140,uVar20,local_138);
  do {
    pbVar28 = local_138;
    pbVar18 = local_140;
    uVar5 = (uint)uVar19;
    uVar1 = uVar5 & 0xff;
    pcVar21 = std::use_facet<std::ctype<char>>(local_d8);
    bVar14 = (**(code **)(*(long *)pcVar21 + 0x20))(pcVar21,uVar1);
    pbVar9 = pbStack_108;
    for (lVar27 = (long)pbVar28 - (long)pbVar18; 0 < lVar27; lVar27 = (lVar27 - lVar25) + -1) {
      lVar25 = lVar27 >> 1;
      if (bVar14 <= pbVar18[lVar25]) {
        do {
          lVar27 = lVar25;
          if (lVar27 == 0) goto LAB_00434a64;
          lVar25 = lVar27 >> 1;
        } while (bVar14 <= pbVar18[lVar25]);
      }
      pbVar18 = pbVar18 + lVar25 + 1;
    }
LAB_00434a64:
    pbVar6 = local_110;
    uVar7 = local_e0;
    if ((pbVar28 == pbVar18) || (bVar14 < *pbVar18)) {
      for (; local_e0 = uVar7, pbVar6 != pbVar9; pbVar6 = pbVar6 + 2) {
        bVar14 = *pbVar6;
        bVar3 = pbVar6[1];
        std::locale::locale((locale *)&local_178,local_d8);
                    /* try { // try from 00434ab8 to 00434abb has its CatchHandler @ 00434e60 */
        pcVar21 = std::use_facet<std::ctype<char>>((locale *)&local_178);
        std::locale::~locale((locale *)&local_178);
                    /* try { // try from 00434ad8 to 00434af3 has its CatchHandler @ 00434e34 */
        bVar15 = (**(code **)(*(long *)pcVar21 + 0x20))(pcVar21,uVar1);
        bVar16 = (**(code **)(*(long *)pcVar21 + 0x10))(pcVar21,uVar1);
        if ((bVar14 <= bVar15 && bVar15 <= bVar3) || (bVar14 <= bVar16 && bVar16 <= bVar3))
        goto LAB_00434b04;
        uVar7 = local_e0;
      }
      local_e0._0_2_ = (ushort)uVar7;
      local_e0._2_1_ = (byte)((uint)uVar7 >> 0x10);
      uVar11 = local_e0._2_1_;
      uVar13 = (ushort)local_e0;
                    /* try { // try from 00434d18 to 00434d43 has its CatchHandler @ 00434e34 */
      cVar17 = FUN_0040c1f0(local_d0,uVar1,uVar13,uVar11);
      plVar12 = local_d0;
      puVar24 = local_120;
      puVar29 = local_128;
      if (cVar17 != '\0') goto LAB_00434b04;
      pcVar21 = std::use_facet<std::ctype<char>>(local_d0);
      puVar22 = operator_new(1);
      *puVar22 = (char)uVar19;
                    /* try { // try from 00434d64 to 00434d87 has its CatchHandler @ 00434ea0 */
      (**(code **)(*(long *)pcVar21 + 0x28))(pcVar21,puVar22,puVar22 + 1);
      pcVar23 = std::use_facet<std::__cxx11::collate<char>>(plVar12);
      local_a0 = (byte *)&local_90;
      FUN_0040bb60(&local_a0,puVar22,puVar22 + 1);
                    /* try { // try from 00434da4 to 00434da7 has its CatchHandler @ 00434eb0 */
      (**(code **)(*(long *)pcVar23 + 0x18))(local_160,pcVar23,local_a0,local_a0 + (long)pbStack_98)
      ;
      if (local_a0 != (byte *)&local_90) {
        operator_delete(local_a0);
      }
      operator_delete(puVar22);
      puVar24 = (undefined8 *)FUN_00430b98(puVar29,puVar24,local_160,0);
      puVar29 = local_120;
      if (local_160[0] != local_150) {
        operator_delete(local_160[0]);
      }
      puVar10 = local_f0;
      puVar8 = local_f8;
      if (puVar29 != puVar24) goto LAB_00434b04;
      for (; bVar14 = 0, puVar8 != puVar10; puVar8 = puVar8 + 2) {
                    /* try { // try from 00434e24 to 00434e27 has its CatchHandler @ 00434e34 */
        cVar17 = FUN_0040c1f0(local_d0,uVar1,*puVar8,*(undefined1 *)(puVar8 + 1));
        if (cVar17 == '\0') goto LAB_00434b04;
      }
    }
    else {
LAB_00434b04:
      bVar14 = 1;
    }
    local_58 = local_f8;
    local_60 = local_100;
    pbStack_68 = pbStack_108;
    local_70 = local_110;
    uStack_78 = uStack_118;
    local_80 = local_120;
    local_88 = local_128;
    local_90 = local_130;
    pbVar28 = local_138;
    pbVar18 = local_140;
    uVar26 = uVar19 >> 6;
    uVar19 = uVar19 + 1;
    uVar30 = 1L << (uVar5 & 0x3f);
    uVar2 = uVar30 | (&local_c0)[uVar26];
    if (local_c8 == bVar14) {
      uVar2 = (&local_c0)[uVar26] & (uVar30 ^ 0xffffffffffffffff);
    }
    (&local_c0)[uVar26] = uVar2;
    if (uVar19 == 0x100) {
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
      local_a0 = pbVar18;
      pbStack_98 = pbVar28;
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
      uVar20 = *(undefined8 *)(param_1 + 0x100);
      local_f0 = (undefined2 *)0x0;
      local_e8 = 0;
      local_40 = local_e0;
      local_38 = local_d8;
      local_30 = local_d0;
      local_28 = local_c8;
                    /* try { // try from 00434bd0 to 00434bd3 has its CatchHandler @ 00434e70 */
      FUN_00429f28(local_160,&local_a0);
                    /* try { // try from 00434bdc to 00434bf7 has its CatchHandler @ 00434e80 */
      uStack_170 = FUN_0042c838(uVar20,local_160);
      local_178 = uVar20;
      local_168 = uStack_170;
      FUN_0042cfa8(param_1 + 0x130,&local_178);
      if (local_150[0] != (code *)0x0) {
        (*local_150[0])(local_160,local_160,3);
      }
      if (local_58 != (undefined2 *)0x0) {
        operator_delete(local_58);
      }
      if (local_70 != (byte *)0x0) {
        operator_delete(local_70);
      }
      puVar24 = local_80;
      puVar29 = local_88;
      if (local_88 != local_80) {
        do {
          if ((undefined8 *)*puVar29 != puVar29 + 2) {
            operator_delete((undefined8 *)*puVar29);
          }
          puVar29 = puVar29 + 4;
        } while (puVar24 != puVar29);
        puVar24 = local_88;
      }
      if (puVar24 != (undefined8 *)0x0) {
        operator_delete(puVar24);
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
      puVar24 = local_120;
      puVar29 = local_128;
      if (local_128 != local_120) {
        do {
          if ((undefined8 *)*puVar29 != puVar29 + 2) {
            operator_delete((undefined8 *)*puVar29);
          }
          puVar29 = puVar29 + 4;
        } while (puVar24 != puVar29);
        puVar24 = local_128;
      }
      if (puVar24 != (undefined8 *)0x0) {
        operator_delete(puVar24);
      }
      if (local_140 != (byte *)0x0) {
        operator_delete(local_140);
      }
      return;
    }
  } while( true );
}

