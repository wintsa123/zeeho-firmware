// 功能：功能未能确认；可见对 sqrtl、__sqrtl_finite 的调用。
// rea decompile_all
// name: __acoshl_finite
// address: 0x10cec0
// body: available
// range: 0x10cec0-0x10d067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cf90 to 0x11cd78 FUN_0011cd78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d064 to 0x1167b8 __logl_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __acoshl_finite(undefined1 param_1 [16])

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar6;
  undefined1 auVar5 [16];
  
  lVar6 = param_1._8_8_;
  lVar1 = param_1._0_8_;
  if (lVar6 < 0x3fff000000000000) {
    uVar4 = FUN_00156600(lVar1,lVar1);
    auVar5 = FUN_001550b0(uVar4,uVar4);
  }
  else {
    if (lVar6 < 0x4035000000000000) {
      if (lVar6 == 0x3fff000000000000 && lVar1 == 0) {
        return ZEXT816(0);
      }
      if (lVar6 < 0x4000000000000001) {
        uVar4 = FUN_00156600(lVar1,0);
        uVar2 = FUN_00154488(uVar4,uVar4);
        uVar3 = FUN_00155e20(uVar4,uVar4);
        FUN_00154488(uVar2,uVar3);
        uVar2 = sqrtl();
        FUN_00154488(uVar2,uVar4);
        auVar5 = FUN_0011cd78();
        return auVar5;
      }
      uVar4 = FUN_00155e20(lVar1,lVar1);
      FUN_00156600(uVar4,0);
      uVar4 = __sqrtl_finite();
      uVar2 = FUN_00154488(lVar1,lVar1);
      uVar4 = FUN_00154488(lVar1,uVar4);
      uVar4 = FUN_001550b0(0,uVar4);
      FUN_00156600(uVar2,uVar4);
      auVar5 = __logl_finite();
      return auVar5;
    }
    if (0x7ffeffffffffffff < lVar6) {
      auVar5 = FUN_00154488(lVar1,lVar1);
      return auVar5;
    }
    uVar4 = __logl_finite();
    auVar5 = FUN_00154488(uVar4,0xf35793c7673007e6);
  }
  return auVar5;
}

