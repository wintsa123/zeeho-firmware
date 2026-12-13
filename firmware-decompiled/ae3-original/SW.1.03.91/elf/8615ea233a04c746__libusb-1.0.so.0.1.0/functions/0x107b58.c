// 功能：功能未能确认；可见对 libusb_has_capability 的调用。
// rea decompile_all
// name: libusb_hotplug_deregister_callback
// address: 0x107b58
// body: available
// range: 0x107b58-0x107c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107c40 to 0x103f10 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_hotplug_deregister_callback(long param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = libusb_has_capability(1);
  if ((int)uVar3 != 0) {
    if (param_1 == 0) {
      param_1 = DAT_00123370;
    }
    FUN_0010480c(0,4,"libusb_hotplug_deregister_callback","deregister hotplug cb %d",param_2);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xa8));
    bVar1 = false;
    for (lVar4 = *(long *)(param_1 + 0x98); lVar4 != param_1 + 0x90; lVar4 = *(long *)(lVar4 + 8)) {
      if (param_2 == *(int *)(lVar4 + -0x10)) {
        bVar1 = true;
        *(byte *)(lVar4 + -0x20) = *(byte *)(lVar4 + -0x20) | 0x40;
      }
    }
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xa8));
    uVar3 = (ulong)uVar2;
    if (bVar1) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c8));
      bVar1 = true;
      if ((*(long *)(param_1 + 0x1f8) == 0) && (*(long *)(param_1 + 0x228) == param_1 + 0x220)) {
        bVar1 = *(long *)(param_1 + 0x238) != param_1 + 0x230;
      }
      *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 4;
      if (!bVar1) {
        FUN_00104e4c(param_1);
      }
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c8));
      return (ulong)uVar2;
    }
  }
  return uVar3;
}

