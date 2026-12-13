// 功能：功能未能确认。
// rea decompile_all
// name: setpayloadl
// address: 0x121f68
// body: available
// range: 0x121f68-0x122053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 setpayloadl(undefined1 param_1 [16],ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar2 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar5 = uVar2 >> 0x30;
  if (0x406d < uVar5) goto LAB_00121ffc;
  uVar4 = (uint)param_1._14_2_;
  if (uVar5 < 0x3fff) {
    if (uVar2 != 0 || uVar3 != 0) goto LAB_00121ffc;
    uVar6 = (ulong)(0x406f - uVar4);
LAB_00121fa4:
    uVar1 = uVar2 & (-1L << ((ulong)(0x402f - uVar4) & 0x3f) ^ 0xffffffffffffffffU);
  }
  else {
    uVar6 = (ulong)(0x406f - uVar4);
    if (0x3f < (int)(0x406f - uVar4)) {
      if (uVar3 != 0) goto LAB_00121ffc;
      goto LAB_00121fa4;
    }
    uVar1 = uVar3 & (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
  }
  if (uVar1 == 0) {
    if (uVar5 == 0) {
      uVar2 = uVar2 | 0x7fff800000000000;
    }
    else {
      uVar5 = uVar2 & 0xffffffffffff | 0x1000000000000;
      if ((int)uVar6 < 0x40) {
        uVar2 = uVar5 >> (uVar6 & 0x3f) | 0x7fff800000000000;
        uVar3 = uVar5 << ((ulong)(uVar4 - 0x402f) & 0x3f) | uVar3 >> (uVar6 & 0x3f);
      }
      else {
        uVar2 = 0x7fff800000000000;
        uVar3 = uVar5 >> ((ulong)(0x402f - uVar4) & 0x3f);
      }
    }
    param_2[1] = uVar2;
    *param_2 = uVar3;
    return 0;
  }
LAB_00121ffc:
  *param_2 = 0;
  param_2[1] = 0;
  return 1;
}

