// 功能：功能未能确认；可见对 _mcount、regulator_put 的调用。
// rea decompile_all
// name: exit_sunxi_hci
// address: 0x100890
// body: available
// range: 0x100890-0x100923 inclusive
// range: 0x100928-0x10097f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 exit_sunxi_hci(long param_1)

{
  int iVar1;
  
  _mcount();
  if (*(long *)(param_1 + 0x160) != 0) {
    regulator_put(*(undefined8 *)(param_1 + 0x178));
  }
  if (*(int *)(param_1 + 0x1c4) == 0) {
    if (*(int *)(param_1 + 0x198) == 0) {
      return 0;
    }
LAB_00100930:
    gpio_free(*(undefined4 *)(param_1 + 0x14c));
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  else {
    if (*(long *)(param_1 + 0x1c8) == 0) {
      if (*(int *)(param_1 + 0x198) == 0) {
        iVar1 = *(int *)(param_1 + 0x1ec);
        goto joined_r0x0010094c;
      }
      goto LAB_00100930;
    }
    regulator_put(*(undefined8 *)(param_1 + 0x1d0));
    if (*(int *)(param_1 + 0x198) != 0) goto LAB_00100930;
  }
  if (*(int *)(param_1 + 0x1c4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x1ec);
joined_r0x0010094c:
  if (iVar1 != 0) {
    gpio_free(*(undefined4 *)(param_1 + 0x1d8));
    *(undefined4 *)(param_1 + 0x1ec) = 0;
  }
  if (*(int *)(param_1 + 0x1f8) != 0) {
    if (*(int *)(param_1 + 0x210) != 0) {
      gpio_free(*(undefined4 *)(param_1 + 0x1fc));
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
    if (*(int *)(param_1 + 0x228) != 0) {
      gpio_free(*(undefined4 *)(param_1 + 0x214));
      *(undefined4 *)(param_1 + 0x228) = 0;
    }
    if (*(int *)(param_1 + 0x240) != 0) {
      gpio_free(*(undefined4 *)(param_1 + 0x22c));
      *(undefined4 *)(param_1 + 0x240) = 0;
    }
  }
  return 0;
}

