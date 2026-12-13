// 功能：功能未能确认；函数体调用了 FUN_0041bce8、FUN_004161dc。
// rea decompile_all
// name: FUN_00466ca0
// address: 0x466ca0
// body: available
// range: 0x466ca0-0x466dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x466db4 to 0x47e5c0 FUN_0047e5c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466ca0(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041bce8(FUN_00465c8c,param_1,param_2);
  if (0 < iVar1) {
    FUN_004161dc(2,"%s: Removed ap_sta_deauth_cb_timeout timeout for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_2 + 0x10),
                 *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                 *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                 *(undefined1 *)(param_2 + 0x15));
  }
  iVar1 = FUN_0041bce8(FUN_00465c1c,param_1,param_2);
  if (0 < iVar1) {
    FUN_004161dc(2,
                 "%s: Removed ap_sta_disassoc_cb_timeout timeout for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_2 + 0x10),
                 *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                 *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                 *(undefined1 *)(param_2 + 0x15));
  }
  iVar1 = FUN_0041bce8(&LAB_00466b54,param_1,param_2);
  if (0 < iVar1) {
    FUN_004161dc(2,
                 "%s: Removed ap_sta_delayed_1x_auth_fail_cb timeout for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_2 + 0x10),
                 *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                 *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                 *(undefined1 *)(param_2 + 0x15));
    if ((*(uint *)(param_2 + 0x34) >> 0xc & 1) != 0) {
      FUN_0047e5c0(param_1);
      return;
    }
  }
  return;
}

