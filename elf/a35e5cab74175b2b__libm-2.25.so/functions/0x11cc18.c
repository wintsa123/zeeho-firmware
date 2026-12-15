// 功能：功能未能确认；函数体调用了 FUN_00154488。
// rea decompile_all
// name: floorl
// address: 0x11cc18
// body: available
// range: 0x11cc18-0x11cd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] floorl(undefined1 param_1 [16])

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  uVar2 = param_1._8_8_;
  uVar4 = param_1._0_8_;
  uVar1 = (uVar2 >> 0x30 & 0x7fff) - 0x3fff;
  if ((long)uVar1 < 0x30) {
    if ((long)uVar1 < 0) {
      if ((long)uVar2 < 0) {
        uVar1 = 0;
        if ((uVar2 & 0x7fffffffffffffff) != 0 || uVar4 != 0) {
          uVar2 = 0xbfff000000000000;
        }
      }
      else {
        uVar1 = 0;
        uVar2 = 0;
      }
LAB_0011cd04:
      auVar6._8_8_ = uVar2;
      auVar6._0_8_ = uVar1;
      return auVar6;
    }
    uVar3 = 0xffffffffffff >> (uVar1 & 0x3f);
    if ((uVar2 & uVar3) != 0 || uVar4 != 0) {
      uVar1 = uVar2 + (0x1000000000000 >> (uVar1 & 0x3f));
      if (-1 < (long)uVar2) {
        uVar1 = uVar2;
      }
      uVar2 = uVar1 & (uVar3 ^ 0xffffffffffffffff);
      uVar4 = 0;
    }
  }
  else if ((long)uVar1 < 0x70) {
    uVar3 = 0xffffffffffffffff >> ((ulong)((int)uVar1 - 0x30) & 0x3f);
    if ((uVar3 & uVar4) != 0) {
      if ((long)uVar2 < 0) {
        if (uVar1 == 0x30) {
          uVar2 = uVar2 + 1;
        }
        else {
          uVar1 = (1L << ((ulong)(0x70 - (int)uVar1) & 0x3f)) + uVar4;
          if (uVar1 < uVar4) {
            uVar2 = uVar2 + 1;
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1;
          }
        }
      }
      uVar1 = uVar4 & (uVar3 ^ 0xffffffffffffffff);
      goto LAB_0011cd04;
    }
  }
  else if (uVar1 == 0x4000) {
    auVar6 = FUN_00154488(uVar4,uVar4);
    return auVar6;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

