// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_00433328
// address: 0x433328
// body: available
// range: 0x433328-0x43365f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433328(uint *param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  ctype *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined2 local_180;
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
  uint local_e0;
  locale *local_d8;
  locale *plStack_d0;
  undefined1 local_c8;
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
  undefined8 local_48;
  uint local_40;
  locale *local_38;
  locale *plStack_30;
  undefined1 local_28;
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
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = local_e0 & 0xff000000;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  plStack_d0 = local_d8;
  local_c8 = param_2;
  if ((*param_1 >> 4 & 1) == 0) {
                    /* try { // try from 00433600 to 0043364b has its CatchHandler @ 0043369c */
    cVar1 = FUN_004294d8();
    if (cVar1 == '\0') {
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
                    /* try { // try from 0043338c to 004333d3 has its CatchHandler @ 0043369c */
    cVar1 = FUN_004304f0(param_1,&local_180,&local_140);
  } while (cVar1 != '\0');
  if ((char)local_180 != '\0') {
    uVar2 = local_180._1_1_;
    pcVar3 = std::use_facet<std::ctype<char>>(local_d8);
    uVar2 = (**(code **)(*(long *)pcVar3 + 0x20))(pcVar3,uVar2);
    local_a0 = (void *)CONCAT71(local_a0._1_7_,uVar2);
    FUN_0042dfc8(&local_140);
  }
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
  uVar6 = *(undefined8 *)(param_1 + 0x40);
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
  local_50 = local_f0;
  local_48 = local_e8;
  local_f0 = 0;
  local_28 = local_c8;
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
  local_e8 = 0;
  local_40 = local_e0;
  local_38 = local_d8;
  plStack_30 = plStack_d0;
                    /* try { // try from 0043345c to 0043345f has its CatchHandler @ 00433694 */
  FUN_0042a010(auStack_160,&local_a0);
                    /* try { // try from 00433468 to 00433483 has its CatchHandler @ 00433660 */
  uStack_170 = FUN_0042c838(uVar6,auStack_160);
  local_178 = uVar6;
  local_168 = uStack_170;
  FUN_0042cfa8(param_1 + 0x4c,&local_178);
  if (local_150 != (code *)0x0) {
    (*local_150)(auStack_160,auStack_160,3);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  puVar5 = puStack_68;
  puVar4 = local_70;
  if (local_70 != puStack_68) {
    do {
      if ((undefined8 *)puVar4[4] != puVar4 + 6) {
        operator_delete((undefined8 *)puVar4[4]);
      }
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 8;
    } while (puVar5 != puVar4);
    puVar5 = local_70;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  puVar5 = local_80;
  puVar4 = local_88;
  if (local_88 != local_80) {
    do {
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 4;
    } while (puVar5 != puVar4);
    puVar5 = local_88;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  if (local_f8 != (void *)0x0) {
    operator_delete(local_f8);
  }
  puVar5 = puStack_108;
  puVar4 = local_110;
  if (local_110 != puStack_108) {
    do {
      if ((undefined8 *)puVar4[4] != puVar4 + 6) {
        operator_delete((undefined8 *)puVar4[4]);
      }
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 8;
    } while (puVar5 != puVar4);
    puVar5 = local_110;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  puVar5 = local_120;
  puVar4 = local_128;
  if (local_128 != local_120) {
    do {
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 4;
    } while (puVar5 != puVar4);
    puVar5 = local_128;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  if (local_140 != (void *)0x0) {
    operator_delete(local_140);
  }
  return;
}

