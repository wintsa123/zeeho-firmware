// 功能：功能未能确认；可见对 nearbyintl、feraiseexcept 的调用。
// rea decompile_all
// name: llrintl
// address: 0x120008
// body: available
// range: 0x120008-0x1201cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong llrintl(undefined1 param_1 [16])

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar8;
  undefined1 auVar7 [16];
  undefined8 uVar9;
  
  lVar8 = param_1._8_8_;
  uVar6 = param_1._0_8_;
  if ((int)((param_1._14_2_ & 0x7fff) - 0x3fff) < 0x3f) {
    iVar1 = FUN_00155b90();
    if (iVar1 < 1) {
      uVar9 = *(undefined8 *)(&DAT_00166bc0 + (lVar8 >> 0x3f) * -0x10);
      uVar6 = FUN_00154488(uVar9,uVar6);
      auVar7 = FUN_00156600(uVar6,uVar9);
    }
    else {
      auVar7 = nearbyintl(uVar6);
      iVar2 = FUN_00155a80(auVar7._0_8_,0xfffc000000000000);
      iVar1 = 0x10;
      if (iVar2 != 0) {
        iVar1 = 1;
      }
      feraiseexcept(iVar1);
    }
    uVar5 = auVar7._14_2_ & 0x7fff;
    uVar3 = 0;
    iVar1 = uVar5 - 0x3fff;
    if (-1 < iVar1) {
      uVar3 = auVar7._8_8_ & 0xffffffffffff | 0x1000000000000;
      if (0x30 < iVar1) {
        uVar4 = uVar3 << ((ulong)(uVar5 - 0x402f) & 0x3f) |
                auVar7._0_8_ >> ((ulong)(0x70 - iVar1) & 0x3f);
        uVar3 = -uVar4;
        if (-1 < lVar8) {
          uVar3 = uVar4;
        }
        return uVar3;
      }
      uVar3 = uVar3 >> ((ulong)(0x30 - iVar1) & 0x3f);
    }
    uVar4 = -uVar3;
    if (-1 < lVar8) {
      uVar4 = uVar3;
    }
    return uVar4;
  }
  iVar1 = FUN_00155cd8();
  if ((-1 < iVar1) || (iVar1 = FUN_00155b90(uVar6,0x2000000000000), iVar1 < 1)) {
    uVar3 = FUN_001574b8(uVar6);
    return uVar3;
  }
  uVar6 = nearbyintl(uVar6);
  iVar2 = FUN_00155a80(uVar6,0);
  iVar1 = 0x10;
  if (iVar2 != 0) {
    iVar1 = 1;
  }
  feraiseexcept(iVar1);
  return 0x8000000000000000;
}

