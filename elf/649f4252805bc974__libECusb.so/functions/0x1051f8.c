// 功能：功能未能确认；可见对 libusb_has_capability、usbi_hotplug_notification 的调用。
// rea decompile_all
// name: usbi_disconnect_device
// address: 0x1051f8
// body: available
// range: 0x1051f8-0x10528b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105278 to 0x104b50 usbi_hotplug_notification (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usbi_disconnect_device(pthread_mutex_t *param_1)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)((long)param_1 + 0x38);
  pthread_mutex_lock(param_1);
  *(undefined4 *)((long)param_1 + 0x84) = 0;
  __mutex = (pthread_mutex_t *)(lVar3 + 0x20);
  pthread_mutex_unlock(param_1);
  pthread_mutex_lock(__mutex);
  puVar1 = *(undefined8 **)((long)param_1 + 0x60);
  *puVar1 = *(undefined8 *)((long)param_1 + 0x58);
  *(undefined8 **)(*(long *)((long)param_1 + 0x58) + 8) = puVar1;
  *(undefined8 *)((long)param_1 + 0x58) = 0;
  *(undefined8 *)((long)param_1 + 0x60) = 0;
  pthread_mutex_unlock(__mutex);
  iVar2 = libusb_has_capability(1);
  if ((iVar2 == 0) || (*(long *)(*(long *)((long)param_1 + 0x38) + 0x228) == 0)) {
    return;
  }
  usbi_hotplug_notification(lVar3,param_1,2);
  return;
}

