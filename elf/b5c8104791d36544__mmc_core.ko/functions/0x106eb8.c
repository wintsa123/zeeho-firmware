// 功能：功能未能确认；可见对 _mcount、mmc_send_status 的调用。
// rea decompile_all
// name: FUN_00106eb8
// address: 0x106eb8
// body: available
// range: 0x106eb8-0x106f4b inclusive
// range: 0x106f50-0x106fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00106eb8(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  uint local_4;
  
  _mcount();
  lVar3 = _jiffies + 150000;
  do {
    uVar1 = mmc_send_status(param_1,&local_4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((local_4 & 0xfdffa000) != 0) {
      lVar2 = *(long *)(*param_1 + 0x58);
      if (lVar2 == 0) {
        lVar2 = *(long *)(*param_1 + 0x18);
      }
      printk(&DAT_00116c40,lVar2,local_4);
    }
    if ((local_4 >> 7 & 1) != 0) {
      return 0xffffffb6;
    }
    if (lVar3 - _jiffies < 0) {
      lVar3 = *(long *)(*param_1 + 0x58);
      if (lVar3 == 0) {
        lVar3 = *(long *)(*param_1 + 0x18);
      }
      printk(&DAT_00116c70,lVar3,"mmc_switch_status");
      return 0xffffff92;
    }
  } while (((local_4 >> 8 & 1) == 0) || ((local_4 >> 9 & 0xf) == 7));
  uVar1 = mmc_switch_status_error(*param_1);
  return uVar1;
}

