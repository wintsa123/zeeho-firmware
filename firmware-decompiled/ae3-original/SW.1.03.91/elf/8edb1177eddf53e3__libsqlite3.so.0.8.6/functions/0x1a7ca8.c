// 功能：功能未能确认；可见调用方 sqlite3_str_vappendf。
// rea decompile_all
// name: FUN_001a7ca8
// address: 0x1a7ca8
// body: available
// range: 0x1a7ca8-0x1a7deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a7ca8(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar12 = param_2._8_8_;
  uVar11 = param_2._0_8_;
  uVar10 = param_1._8_8_;
  uVar9 = param_1._0_8_;
  uVar3 = fpcr;
  uVar7 = uVar10 >> 0x30 & 0x7fff;
  uVar1 = uVar10 & 0xffffffffffff;
  uVar2 = uVar12 & 0xffffffffffff;
  uVar8 = uVar12 >> 0x30 & 0x7fff;
  lVar6 = -((long)uVar10 >> 0x3f);
  lVar5 = -((long)uVar12 >> 0x3f);
  if (uVar7 == 0x7fff) {
    if (uVar1 != 0 || uVar9 != 0) goto LAB_001a7d2c;
    if (uVar8 != 0x7fff) goto LAB_001a7d58;
    if (uVar2 != 0 || uVar11 != 0) goto LAB_001a7d2c;
LAB_001a7d7c:
    if ((lVar6 != lVar5) || (uVar8 < uVar7)) goto LAB_001a7d64;
  }
  else {
    if ((uVar8 == 0x7fff) && (uVar2 != 0 || uVar11 != 0)) {
LAB_001a7d2c:
      FUN_001a99a8(1);
      return 0xfffffffe;
    }
    if (uVar7 != 0) {
LAB_001a7d58:
      if ((uVar8 == 0) && (uVar2 == 0 && uVar11 == 0)) goto LAB_001a7d64;
      goto LAB_001a7d7c;
    }
    if ((uVar8 == 0) && (uVar2 == 0 && uVar11 == 0)) {
      if (uVar1 == 0 && uVar9 == 0) {
        return 0;
      }
      goto LAB_001a7d64;
    }
    if (uVar1 == 0 && uVar9 == 0) {
      uVar4 = 0xffffffff;
      if (lVar5 != 0) {
        uVar4 = 1;
      }
      return uVar4;
    }
    if (lVar6 != lVar5) goto LAB_001a7d64;
  }
  if (uVar8 <= uVar7) {
    if ((uVar2 < uVar1) || (uVar1 == uVar2 && uVar11 < uVar9)) {
LAB_001a7d64:
      uVar4 = 1;
      if (lVar6 != 0) {
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
    if ((uVar2 <= uVar1) && (uVar1 != uVar2 || uVar11 <= uVar9)) {
      return 0;
    }
  }
  uVar4 = 0xffffffff;
  if (lVar6 != 0) {
    uVar4 = 1;
  }
  return uVar4;
}

