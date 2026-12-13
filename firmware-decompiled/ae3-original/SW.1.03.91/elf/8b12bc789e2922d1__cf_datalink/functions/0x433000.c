// 功能：功能未能确认；检查 uVar5 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00433000
// address: 0x433000
// body: available
// range: 0x433000-0x4332cb inclusive
// range: 0x433314-0x433327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x433324 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433000(long param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined1 auStack_160 [16];
  code *local_150;
  void *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 uStack_118;
  undefined8 *local_110;
  undefined8 *puStack_108;
  undefined8 local_100;
  void *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  byte local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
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
  
  pbVar2 = *(byte **)(param_1 + 0x110);
  local_d8 = *(undefined8 *)(param_1 + 0x180);
  local_140 = (void *)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = (undefined8 *)0x0;
  local_c8 = (byte)((ushort)*(undefined2 *)
                             (*(long *)(*(long *)(param_1 + 0x188) + 0x30) + (ulong)*pbVar2 * 2) >>
                   8) & 1;
  local_120 = (undefined8 *)0x0;
  uStack_118 = 0;
  local_110 = (undefined8 *)0x0;
  puStack_108 = (undefined8 *)0x0;
  local_100 = 0;
  local_f8 = (void *)0x0;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = local_e0 & 0xff000000;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  uStack_d0 = local_d8;
                    /* try { // try from 0043306c to 004330ab has its CatchHandler @ 004332cc */
  uVar5 = FUN_0042a158(local_d8,pbVar2,pbVar2 + *(long *)(param_1 + 0x118),1);
  uVar1 = ~((uint)(uVar5 >> 0x10) & 0xff) & 1;
  if ((uVar5 & 0xffff) != 0) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00433324 to 00433327 has its CatchHandler @ 004332cc */
    FUN_0040d388(0,"Invalid character class.");
  }
  uVar4 = (ushort)local_e0;
  bVar3 = local_e0._2_1_ | (byte)(uVar5 >> 0x10);
  local_e0._0_3_ = CONCAT12(bVar3,(ushort)uVar5 | uVar4);
  FUN_00432b18(&local_140);
  local_58 = local_f8;
  local_60 = local_100;
  puStack_68 = puStack_108;
  local_70 = local_110;
  uStack_78 = uStack_118;
  local_80 = local_120;
  local_88 = local_128;
  local_90 = local_130;
  uStack_98 = uStack_138;
  local_a0 = local_140;
  local_140 = (void *)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = (undefined8 *)0x0;
  local_120 = (undefined8 *)0x0;
  uStack_118 = 0;
  local_110 = (undefined8 *)0x0;
  puStack_108 = (undefined8 *)0x0;
  local_100 = 0;
  local_f8 = (void *)0x0;
  uVar8 = *(undefined8 *)(param_1 + 0x100);
  local_50 = local_f0;
  uStack_48 = local_e8;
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
  local_f0 = 0;
  local_e8 = 0;
  local_40 = local_e0;
  local_38 = local_d8;
  uStack_30 = uStack_d0;
  local_28 = local_c8;
                    /* try { // try from 00433130 to 00433133 has its CatchHandler @ 0043330c */
  FUN_0042a010(auStack_160,&local_a0);
                    /* try { // try from 0043313c to 00433157 has its CatchHandler @ 004332e4 */
  uStack_170 = FUN_0042c838(uVar8,auStack_160);
  local_178 = uVar8;
  local_168 = uStack_170;
  FUN_0042cfa8(param_1 + 0x130,&local_178);
  if (local_150 != (code *)0x0) {
    (*local_150)(auStack_160,auStack_160,3);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  puVar7 = puStack_68;
  puVar6 = local_70;
  if (local_70 != puStack_68) {
    do {
      if ((undefined8 *)puVar6[4] != puVar6 + 6) {
        operator_delete((undefined8 *)puVar6[4]);
      }
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        operator_delete((undefined8 *)*puVar6);
      }
      puVar6 = puVar6 + 8;
    } while (puVar7 != puVar6);
    puVar7 = local_70;
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  puVar7 = local_80;
  puVar6 = local_88;
  if (local_88 != local_80) {
    do {
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        operator_delete((undefined8 *)*puVar6);
      }
      puVar6 = puVar6 + 4;
    } while (puVar7 != puVar6);
    puVar7 = local_88;
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  if (local_f8 != (void *)0x0) {
    operator_delete(local_f8);
  }
  puVar7 = puStack_108;
  puVar6 = local_110;
  if (local_110 != puStack_108) {
    do {
      if ((undefined8 *)puVar6[4] != puVar6 + 6) {
        operator_delete((undefined8 *)puVar6[4]);
      }
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        operator_delete((undefined8 *)*puVar6);
      }
      puVar6 = puVar6 + 8;
    } while (puVar7 != puVar6);
    puVar7 = local_110;
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  puVar7 = local_120;
  puVar6 = local_128;
  if (local_128 != local_120) {
    do {
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        operator_delete((undefined8 *)*puVar6);
      }
      puVar6 = puVar6 + 4;
    } while (puVar7 != puVar6);
    puVar7 = local_128;
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  if (local_140 != (void *)0x0) {
    operator_delete(local_140);
  }
  return;
}

