// 功能：功能未能确认；检查 uVar4 与掩码 0x800000000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00203fa0
// address: 0x203fa0
// body: available
// range: 0x203fa0-0x20406b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00203fa0(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = param_2._8_8_;
  uVar4 = param_1._8_8_;
  uVar1 = fpcr;
  uVar3 = uVar4 >> 0x30 & 0x7fff;
  uVar2 = uVar5 >> 0x30 & 0x7fff;
  if ((uVar3 == 0x7fff) && (param_1._0_8_ != 0 || (uVar4 & 0xffffffffffff) != 0)) {
    if ((uVar4 & 0x800000000000) == 0) goto LAB_00204010;
    if (uVar2 != 0x7fff) {
      return 1;
    }
LAB_00204060:
    if ((uVar5 & 0xffffffffffff) == 0 && param_2._0_8_ == 0) {
      return 1;
    }
  }
  else {
    if (uVar2 != 0x7fff) {
      return 0;
    }
    if ((uVar5 & 0xffffffffffff) == 0 && param_2._0_8_ == 0) {
      return 0;
    }
    if ((uVar3 == 0x7fff) && (param_1._0_8_ != 0 || (uVar4 & 0xffffffffffff) != 0)) {
      if ((uVar4 & 0x800000000000) == 0) goto LAB_00204010;
      goto LAB_00204060;
    }
  }
  if ((uVar5 & 0x800000000000) != 0) {
    return 1;
  }
LAB_00204010:
  FUN_002044f8(1);
  return 1;
}

