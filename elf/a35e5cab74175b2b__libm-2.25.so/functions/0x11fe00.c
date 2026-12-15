// 功能：功能未能确认；可见对 nearbyintl、feraiseexcept 的调用。
// rea decompile_all
// name: lrintl
// address: 0x11fe00
// body: available
// range: 0x11fe00-0x120007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong lrintl(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong extraout_var;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  
  uVar7 = param_1._0_8_;
  iVar3 = (param_1._14_2_ & 0x7fff) - 0x3fff;
  if (iVar3 < 0x3f) {
    lVar2 = param_1._8_8_ >> 0x3f;
    if (iVar3 < 0x30) {
      uVar9 = *(undefined8 *)(&DAT_00166ba0 + lVar2 * -0x10);
      uVar7 = FUN_00154488(uVar9,uVar7);
      FUN_00156600(uVar7,uVar9);
      iVar3 = ((ushort)(extraout_var >> 0x30) & 0x7fff) - 0x3fff;
      uVar5 = (extraout_var & 0xffffffffffff | 0x1000000000000) >> ((ulong)(0x30 - iVar3) & 0x3f);
      if (iVar3 < 0) {
        uVar5 = 0;
      }
    }
    else {
      iVar3 = FUN_00155b90();
      if (iVar3 < 1) {
        uVar9 = *(undefined8 *)(&DAT_00166ba0 + lVar2 * -0x10);
        uVar7 = FUN_00154488(uVar9,uVar7);
        auVar8 = FUN_00156600(uVar7,uVar9);
      }
      else {
        auVar8 = nearbyintl(uVar7);
        iVar4 = FUN_00155a80(auVar8._0_8_,0xfffc000000000000);
        iVar3 = 0x10;
        if (iVar4 != 0) {
          iVar3 = 1;
        }
        feraiseexcept(iVar3);
      }
      uVar6 = auVar8._14_2_ & 0x7fff;
      iVar3 = uVar6 - 0x3fff;
      uVar5 = auVar8._8_8_ & 0xffffffffffff | 0x1000000000000;
      if (iVar3 != 0x30) {
        uVar5 = uVar5 << ((ulong)(uVar6 - 0x402f) & 0x3f) |
                auVar8._0_8_ >> ((ulong)(0x70 - iVar3) & 0x3f);
      }
    }
    uVar1 = -uVar5;
    if (-1 < param_1._8_8_) {
      uVar1 = uVar5;
    }
    return uVar1;
  }
  iVar3 = FUN_00155cd8();
  if ((-1 < iVar3) || (iVar3 = FUN_00155b90(uVar7,0x2000000000000), iVar3 < 1)) {
    uVar5 = FUN_001574b8(uVar7);
    return uVar5;
  }
  uVar7 = nearbyintl(uVar7);
  iVar4 = FUN_00155a80(uVar7,0);
  iVar3 = 0x10;
  if (iVar4 != 0) {
    iVar3 = 1;
  }
  feraiseexcept(iVar3);
  return 0x8000000000000000;
}

