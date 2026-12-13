// 功能：功能未能确认；可见返回表达式 uVar4 & 0xffffffff。
// rea decompile_all
// name: __fixunstfsi
// address: 0x109868
// body: available
// range: 0x109868-0x109943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __fixunstfsi(undefined1 param_1 [16])

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = param_1._8_8_;
  uVar2 = fpcr;
  uVar3 = uVar5 >> 0x30 & 0x7fff;
  if (uVar3 < 0x3fff) {
    if ((uVar3 == 0) && (uVar4 = 0, (uVar5 & 0xffffffffffff) == 0 && param_1._0_8_ == 0)) {
LAB_001098b8:
      return uVar4 & 0xffffffff;
    }
    uVar4 = 0;
    FUN_00106880(0x10,uVar2);
  }
  else {
    if ((long)uVar5 < 0) {
      uVar1 = 1;
      uVar4 = 0;
    }
    else if (uVar3 < 0x401f) {
      uVar5 = uVar5 & 0xffffffffffff | 0x1000000000000;
      uVar2 = (ulong)(0x402f - (int)uVar3);
      uVar4 = uVar5 >> (uVar2 & 0x3f);
      if (uVar5 << ((ulong)((int)uVar3 - 0x3fef) & 0x3f) == 0 && param_1._0_8_ == 0)
      goto LAB_001098b8;
      uVar1 = 0x10;
    }
    else {
      uVar1 = 1;
      uVar4 = 0xffffffff;
    }
    FUN_00106880(uVar1,uVar2);
  }
  return uVar4 & 0xffffffff;
}

