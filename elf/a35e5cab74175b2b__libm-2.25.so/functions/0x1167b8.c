// 功能：功能未能确认；可见对 frexpl 的调用。
// rea decompile_all
// name: __logl_finite
// address: 0x1167b8
// body: available
// range: 0x1167b8-0x116c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __logl_finite(undefined1 param_1 [16])

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  uint extraout_var;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  int local_4;
  
  uVar5 = param_1._0_8_;
  if (((param_1._8_8_ & 0x7fffffff00000000) == 0 && param_1._0_4_ == 0) &&
      (param_1._8_4_ == 0 && param_1._4_4_ == 0)) {
    auVar7 = FUN_001550b0(0,0);
    return auVar7;
  }
  if ((long)param_1._8_8_ < 0) {
    uVar5 = FUN_00156600(uVar5,uVar5);
    auVar7 = FUN_001550b0(uVar5,0);
    return auVar7;
  }
  if (0x7ffeffff < (param_1._12_4_ & 0x7fffffff)) {
    auVar7 = FUN_00154488(uVar5,uVar5);
    return auVar7;
  }
  frexpl(&local_4);
  uVar4 = extraout_var & 0xffff | 0x10000;
  if (uVar4 < 0x16800) {
    uVar2 = uVar4 - 0xff00 >> 9;
    iVar3 = extraout_var + 0x10000;
    uVar4 = uVar2 + 0x40;
    iVar1 = uVar2 * 0x200 + 0x3fff0000;
    local_4 = local_4 + -1;
  }
  else {
    iVar3 = 0x3ffe0000;
    uVar4 = uVar4 - 0xfe00 >> 10;
    iVar1 = uVar4 * 0x400 + 0x3ffe0000;
  }
  iVar3 = FUN_00155cd8(uVar5,0,iVar1,iVar3);
  if ((iVar3 < 1) && (iVar3 = FUN_00155b90(uVar5,0), -1 < iVar3)) {
    iVar3 = FUN_00155a80(uVar5,0);
    if (iVar3 == 0) {
      return ZEXT816(0);
    }
    local_60 = 0;
    local_30 = 0;
    local_20 = FUN_00156600(uVar5,0);
    local_50 = 0;
    local_40 = 0;
  }
  else {
    uVar5 = FUN_00156600(extraout_d0,0);
    local_20 = FUN_001550b0(uVar5,0);
    uVar5 = FUN_001573c8(local_4);
    local_40 = FUN_00155e20(uVar5,0x9e3b39803f2f6af4);
    local_50 = *(undefined8 *)(&DAT_001627d0 + (long)(int)(uVar4 - 0x1a) * 0x10);
    local_60 = FUN_00156600(0,0);
    local_30 = FUN_00155e20(uVar5,0);
  }
  uVar5 = FUN_00155e20(local_20,local_20);
  uVar6 = FUN_00155e20(local_20,0xf18cc4d616b52fe2);
  uVar6 = FUN_00156600(uVar6,0x307cefa7dce419cb);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00154488(uVar6,0x952586ea703c0a32);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00156600(uVar6,0x2abc4cd1817a9e2a);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00154488(uVar6,0xfca77d048b595aee);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00156600(uVar6,0xa16d45e032b400df);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00154488(uVar6,0xc521dfbadaa44000);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00156600(uVar6,0xfe9a6b0bcc1095b3);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00154488(uVar6,0x24924a0a48ba103f);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00156600(uVar6,0x555555d4c8e6392d);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00154488(uVar6,0x99999999993b7e9b);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00156600(uVar6,0xffffffffffdf79b7);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00154488(uVar6,0x555555555555555b);
  uVar6 = FUN_00155e20(uVar6,local_20);
  uVar6 = FUN_00155e20(uVar6,uVar5);
  uVar5 = FUN_00155e20(uVar5,0);
  uVar5 = FUN_00156600(uVar6,uVar5);
  uVar5 = FUN_00154488(uVar5,local_40);
  uVar5 = FUN_00154488(local_20,uVar5);
  uVar5 = FUN_00154488(uVar5,local_50);
  uVar5 = FUN_00154488(uVar5,local_60);
  auVar7 = FUN_00154488(uVar5,local_30);
  return auVar7;
}

