// 功能：功能未能确认；可见对 _mcount、mmc_gpio_get_cd 的调用。
// rea decompile_all
// name: FUN_001037f8
// address: 0x1037f8
// body: available
// range: 0x1037f8-0x10387b inclusive
// range: 0x103880-0x10389f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001037f8(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  _mcount();
  if (((*(uint *)(param_1 + 0x314) >> 5 & 1) == 0) || ((*(uint *)(param_1 + 0x8e8) >> 6 & 1) == 0))
  {
    uVar2 = mmc_gpio_get_cd(param_1);
  }
  else {
    iVar3 = 5;
    iVar4 = 0;
    do {
      iVar1 = mmc_gpio_get_cd(param_1);
      iVar4 = iVar4 + iVar1;
      usleep_range(1000,0x5dc);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if ((uint)(iVar4 == 5) != *(uint *)(param_1 + 0x910)) {
      *(uint *)(param_1 + 0x910) = (uint)(iVar4 == 5);
      return 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}

