// 功能：功能未能确认；可见对 libusb_unref_device、libusb_has_capability 的调用。
// rea decompile_all
// name: libusb_unref_device
// address: 0x104ac4
// body: available
// range: 0x104ac4-0x104b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104b64 to 0x103c80 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_unref_device(pthread_mutex_t *param_1)

{
  uint uVar1;
  int iVar2;
  ulong extraout_x0;
  
  if (param_1 == (pthread_mutex_t *)0x0) {
    return 0;
  }
  pthread_mutex_lock(param_1);
  iVar2 = *(int *)((long)param_1 + 0x30) + -1;
  *(int *)((long)param_1 + 0x30) = iVar2;
  uVar1 = pthread_mutex_unlock(param_1);
  if (iVar2 != 0) {
    return (ulong)uVar1;
  }
  FUN_0010480c(0,4,"libusb_unref_device","destroy device %d.%d",
               *(undefined1 *)((long)param_1 + 0x40),param_1[2].__size[0]);
  libusb_unref_device(*(undefined8 *)((long)param_1 + 0x48));
  FUN_0010a5e0(param_1);
  iVar2 = libusb_has_capability(1);
  if (iVar2 == 0) {
    FUN_00104504(param_1);
  }
  pthread_mutex_destroy(param_1);
  free(param_1);
  return extraout_x0;
}

