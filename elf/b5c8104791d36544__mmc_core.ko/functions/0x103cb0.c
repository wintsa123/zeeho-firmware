// 功能：功能未能确认；可见对 _mcount、devm_regulator_get_optional 的调用。
// rea decompile_all
// name: mmc_regulator_get_supply
// address: 0x103cb0
// body: available
// range: 0x103cb0-0x103d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_regulator_get_supply(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  _mcount();
  uVar4 = *param_1;
  uVar2 = devm_regulator_get_optional(uVar4,&DAT_00116590);
  param_1[0x90] = uVar2;
  uVar3 = devm_regulator_get_optional(uVar4,"vqmmc");
  param_1[0x91] = uVar3;
  if ((ulong)param_1[0x90] < 0xfffffffffffff001) {
    iVar1 = mmc_regulator_get_ocrmask();
    if (iVar1 < 1) {
      dev_warn(uVar4,"Failed getting OCR mask: %d\n",iVar1);
      uVar3 = param_1[0x91];
    }
    else {
      uVar3 = param_1[0x91];
      *(int *)((long)param_1 + 0x2dc) = iVar1;
    }
  }
  else if (param_1[0x90] == 0xfffffffffffffdfb) {
    return 0xfffffdfb;
  }
  if (uVar3 < 0xfffffffffffff001) {
    return 0;
  }
  if (uVar3 == 0xfffffffffffffdfb) {
    return 0xfffffdfb;
  }
  return 0;
}

