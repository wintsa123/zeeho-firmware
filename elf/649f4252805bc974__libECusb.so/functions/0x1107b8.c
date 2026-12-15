// 功能：功能未能确认；可见对 usbi_get_device_by_session_id、usbi_disconnect_device 的调用。
// rea decompile_all
// name: linux_device_disconnected
// address: 0x1107b8
// body: available
// range: 0x1107b8-0x110893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110890 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int linux_device_disconnected(uint param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  
  uVar2 = (param_1 & 0xff) << 8 | param_2 & 0xff;
  pthread_mutex_lock((pthread_mutex_t *)active_contexts_lock);
  if (DAT_00126598 != &active_contexts_list) {
    puVar5 = DAT_00126598 + -0x48;
    do {
      while (lVar4 = usbi_get_device_by_session_id(puVar5,uVar2), lVar4 != 0) {
        usbi_disconnect_device();
        libusb_unref_device(lVar4);
        puVar1 = puVar5 + 0x49;
        puVar5 = (undefined8 *)*puVar1 + -0x48;
        if ((undefined8 *)*puVar1 == &active_contexts_list) goto LAB_00110880;
      }
      usbi_log(0,4,"linux_device_disconnected","device not found for session %x",uVar2);
      puVar1 = puVar5 + 0x49;
      puVar5 = (undefined8 *)*puVar1 + -0x48;
    } while ((undefined8 *)*puVar1 != &active_contexts_list);
  }
LAB_00110880:
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)active_contexts_lock);
  return iVar3;
}

