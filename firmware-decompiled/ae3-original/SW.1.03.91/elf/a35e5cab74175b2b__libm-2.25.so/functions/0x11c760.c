// 功能：功能未能确认；可见对 expl、floorl 的调用。
// rea decompile_all
// name: expm1l
// address: 0x11c760
// body: available
// range: 0x11c760-0x11cbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c880 to 0x11def8 expl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] expm1l(undefined1 param_1 [16])

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar11;
  undefined1 auVar10 [16];
  
  uVar11 = param_1._8_8_;
  uVar8 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (-1 < (long)uVar11 && 0x4005ffff < uVar1) {
    auVar10 = expl();
    return auVar10;
  }
  iVar5 = param_1._0_4_;
  iVar2 = param_1._8_4_;
  iVar4 = param_1._4_4_;
  if (uVar1 < 0x7fff0000) {
    if (((uVar11 & 0x7fffffff00000000) != 0) || ((iVar2 != 0 || iVar4 != 0) || iVar5 != 0)) {
      iVar2 = FUN_00155cd8(uVar8,0x90b9ff9d97e6c709);
      if (iVar2 < 0) {
        uVar8 = FUN_001550b0(0,0xed99d037e3d04b75);
        auVar10 = FUN_00156600(uVar8,0);
        return auVar10;
      }
      iVar2 = FUN_00155cd8(uVar8,0);
      if (iVar2 < 0) {
        iVar2 = FUN_00155cd8(uVar8,0);
        if (iVar2 < 0) {
          FUN_00155e20(uVar8,uVar8);
        }
      }
      else {
        uVar6 = FUN_00154488(0,0x9e3b39803f2f6af4);
        uVar6 = FUN_001550b0(uVar8,uVar6);
        FUN_00154488(uVar6,0);
        uVar6 = floorl();
        uVar3 = FUN_001572d0();
        uVar7 = FUN_00155e20(uVar6,0);
        uVar8 = FUN_00156600(uVar8,uVar7);
        uVar6 = FUN_00155e20(uVar6,0x9e3b39803f2f6af4);
        uVar8 = FUN_00156600(uVar8,uVar6);
        uVar6 = FUN_00155e20(uVar8,uVar8);
        uVar7 = FUN_00155e20(uVar8,0x1e1a0a08790ae2ce);
        uVar7 = FUN_00154488(uVar7,0x5cb7b3af79c1ce70);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00156600(uVar7,0x4cbe8d312eb34724);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00154488(uVar7,0xe75e048a64c689c0);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00156600(uVar7,0x83c39ea400d894a2);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00154488(uVar7,0x6efa8978bd75c0a5);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00156600(uVar7,0x31976b98b3e697c3);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00154488(uVar7,0x42c1eac2c0a7a5e);
        uVar7 = FUN_00155e20(uVar7,uVar8);
        uVar7 = FUN_00155e20(uVar7,uVar6);
        uVar9 = FUN_00156600(uVar8,0xac4924ea19c21ecb);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00154488(uVar9,0xc5b2a0885cb5703e);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00156600(uVar9,0x5e51381c74ca5bae);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00154488(uVar9,0x535af72a52fad173);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00156600(uVar9,0xefc2e1ebcb9f9029);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00154488(uVar9,0x900a26e6c4460f28);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00156600(uVar9,0xf5b9df5a647e501b);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar9 = FUN_00154488(uVar9,0x6422e02420fb8ce);
        uVar7 = FUN_001550b0(uVar7,uVar9);
        uVar6 = FUN_00155e20(uVar6,0);
        uVar6 = FUN_00154488(uVar7,uVar6);
        uVar8 = FUN_00154488(uVar8,uVar6);
        uVar6 = ldexpl(0,uVar3);
        uVar8 = FUN_00155e20(uVar8,uVar6);
        uVar6 = FUN_00156600(uVar6,0);
        param_1 = FUN_00154488(uVar8,uVar6);
      }
    }
  }
  else {
    param_1 = ZEXT816(0xbfff000000000000) << 0x40;
    if (((uVar11 & 0xffff00000000) != 0 || iVar5 != 0) || (iVar2 != 0 || iVar4 != 0)) {
      auVar10 = FUN_00154488(uVar8,uVar8);
      return auVar10;
    }
  }
  return param_1;
}

