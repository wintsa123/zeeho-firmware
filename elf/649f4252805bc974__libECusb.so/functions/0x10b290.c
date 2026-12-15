// 功能：功能未能确认；可见对 usbi_log、libusb_free_transfer 的调用。
// rea decompile_all
// name: usbi_handle_transfer_completion
// address: 0x10b290
// body: available
// range: 0x10b290-0x10b3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usbi_handle_transfer_completion(long param_1,int param_2)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = *(long *)(param_1 + 0xa8);
  lVar1 = param_1 + 0xa8;
  __mutex = (pthread_mutex_t *)(*(long *)(*(long *)(lVar5 + 0x48) + 0x38) + 0xe0);
  pthread_mutex_lock(__mutex);
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  *puVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(*(long *)(param_1 + 8) + 8) = puVar3;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  pthread_mutex_unlock(__mutex);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x78));
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xdf | 0x40;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x78));
  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 0x38);
    uVar6 = (uint)*(byte *)(param_1 + 0xb0);
    if ((*(byte *)(param_1 + 0xb0) & 1) != 0) {
      iVar2 = *(int *)(param_1 + 0xbc) + -8;
      if (*(char *)(param_1 + 0xb2) != '\0') {
        iVar2 = *(int *)(param_1 + 0xbc);
      }
      if (iVar4 != iVar2) {
        usbi_log(0,4,"usbi_handle_transfer_completion","interpreting short transfer as error");
        param_2 = 1;
        uVar6 = (uint)*(byte *)(param_1 + 0xb0);
        iVar4 = *(int *)(param_1 + 0x38);
      }
    }
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0xb0);
    iVar4 = *(int *)(param_1 + 0x38);
  }
  *(int *)(param_1 + 0xb8) = param_2;
  *(int *)(param_1 + 0xc0) = iVar4;
  usbi_log(0,4,"usbi_handle_transfer_completion","transfer %p has callback %p",lVar1,
           *(undefined8 *)(param_1 + 200));
  if (*(code **)(param_1 + 200) != (code *)0x0) {
    (**(code **)(param_1 + 200))(lVar1);
  }
  if ((uVar6 >> 2 & 1) != 0) {
    libusb_free_transfer(lVar1);
  }
  libusb_unref_device(*(undefined8 *)(lVar5 + 0x48));
  return 0;
}

