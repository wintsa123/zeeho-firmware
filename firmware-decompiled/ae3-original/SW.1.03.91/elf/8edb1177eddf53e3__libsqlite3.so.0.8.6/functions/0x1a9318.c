// 功能：功能未能确认；可见调用方 sqlite3_str_vappendf。
// rea decompile_all
// name: FUN_001a9318
// address: 0x1a9318
// body: available
// range: 0x1a9318-0x1a940b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a9318(undefined1 param_1 [16])

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  uVar7 = param_1._8_8_;
  lVar6 = param_1._0_8_;
  uVar2 = fpcr;
  uVar3 = uVar7 >> 0x30 & 0x7fff;
  uVar1 = uVar7 & 0xffffffffffff;
  if (uVar3 < 0x3fff) {
    if (uVar3 != 0) {
      FUN_001a99a8(0x10);
      return 0;
    }
    iVar4 = 0;
    if (uVar1 == 0 && lVar6 == 0) {
      return 0;
    }
    uVar2 = 0x10;
  }
  else if (uVar3 < 0x401e) {
    iVar5 = (int)((uVar1 | 0x1000000000000) >> ((ulong)(0x402f - (int)uVar3) & 0x3f));
    iVar4 = -iVar5;
    if (-1 < (long)uVar7) {
      iVar4 = iVar5;
    }
    if ((uVar1 | 0x1000000000000) << ((ulong)((int)uVar3 - 0x3fef) & 0x3f) == 0 && lVar6 == 0) {
      return iVar4;
    }
    uVar2 = 0x10;
  }
  else {
    iVar4 = -(param_1._12_4_ >> 0x1f);
    iVar5 = iVar4;
    if (uVar3 != 0x401e) {
      iVar5 = 0;
    }
    iVar4 = iVar4 + 0x7fffffff;
    if ((iVar5 == 0) || (uVar1 >> 0x11 != 0)) {
      uVar2 = 1;
    }
    else {
      if (lVar6 == 0 && (uVar7 & 0x1ffff) == 0) {
        return iVar4;
      }
      uVar2 = 0x10;
    }
  }
  FUN_001a99a8(uVar2);
  return iVar4;
}

