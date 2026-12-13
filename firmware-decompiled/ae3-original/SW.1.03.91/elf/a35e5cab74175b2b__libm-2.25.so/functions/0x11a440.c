// 功能：功能未能确认；可见对 __logl_finite、__sqrtl_finite 的调用。
// rea decompile_all
// name: asinhl
// address: 0x11a440
// body: available
// range: 0x11a440-0x11a6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] asinhl(undefined1 param_1 [16])

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_10;
  
  uVar5 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (uVar1 == 0x7fff0000) {
    auVar7 = FUN_00154488(uVar5,uVar5);
    return auVar7;
  }
  if (uVar1 < 0x3fc70000) {
    iVar3 = FUN_00155cd8(uVar5,0,0x3fc6ffff,param_1._8_8_ & 0x7fffffffffffffff);
    if (iVar3 < 0) {
      FUN_00155e20(uVar5,uVar5);
    }
    uVar4 = FUN_00154488(uVar5,0x498151922505cb5f);
    iVar3 = FUN_00155b90(uVar4,0);
    if (0 < iVar3) {
      return param_1;
    }
    local_10 = FUN_00155e20(uVar5);
    uVar4 = FUN_00154488(local_10,0);
  }
  else {
    if (0x40350000 < uVar1) {
      uVar5 = __logl_finite(uVar5);
      auVar7 = FUN_00154488(uVar5,0xf35793c7673007e6);
      goto LAB_0011a590;
    }
    local_10 = FUN_00155e20(uVar5,uVar5);
    uVar4 = FUN_00154488(local_10,0);
    if (0x40000000 < uVar1) {
      uVar4 = __sqrtl_finite();
      uVar4 = FUN_00154488(uVar4,uVar5);
      uVar4 = FUN_001550b0(0,uVar4);
      uVar5 = FUN_00154488(uVar5);
      FUN_00154488(uVar4,uVar5);
      auVar7 = __logl_finite();
      goto LAB_0011a590;
    }
  }
  uVar4 = __sqrtl_finite(uVar4);
  uVar4 = FUN_00154488(uVar4,0);
  uVar4 = FUN_001550b0(local_10,uVar4);
  FUN_00154488(uVar4,uVar5);
  auVar7 = FUN_0011cd78();
LAB_0011a590:
  uVar2 = auVar7._8_8_ ^ 0x8000000000000000;
  if (-1 < (long)param_1._8_8_) {
    uVar2 = auVar7._8_8_;
  }
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = auVar7._0_8_;
  return auVar6;
}

