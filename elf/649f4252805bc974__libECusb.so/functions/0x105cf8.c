// 功能：功能未能确认；可见对 usbi_log、pthread_mutex_init 的调用。
// rea decompile_all
// name: libusb_open
// address: 0x105cf8
// body: available
// range: 0x105cf8-0x105e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_open(long param_1,undefined8 *param_2)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x38);
  usbi_log(0,4,"libusb_open","open %d.%d",*(undefined1 *)(param_1 + 0x40),
           *(undefined1 *)(param_1 + 0x50));
  if (*(int *)(param_1 + 0x84) == 0) {
    iVar1 = -4;
  }
  else {
    __mutex = malloc(100);
    if (__mutex == (pthread_mutex_t *)0x0) {
      iVar1 = -0xb;
    }
    else {
      iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        uVar2 = libusb_ref_device(param_1);
        *(undefined8 *)((long)__mutex + 0x30) = 0;
        *(undefined8 *)((long)__mutex + 0x48) = uVar2;
        __mutex[2].__data.__lock = 0;
        memset((void *)((long)__mutex + 0x54),0,0xc);
        iVar1 = FUN_001116b0(__mutex);
        if (iVar1 < 0) {
          usbi_log(0,4,"libusb_open","open %d.%d returns %d",*(undefined1 *)(param_1 + 0x40),
                   *(undefined1 *)(param_1 + 0x50));
          libusb_unref_device(param_1);
          pthread_mutex_destroy(__mutex);
          free(__mutex);
          return iVar1;
        }
        pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x60));
        uVar2 = *(undefined8 *)(lVar3 + 0x58);
        *(long *)((long)__mutex + 0x38) = lVar3 + 0x50;
        *(undefined8 *)((long)__mutex + 0x40) = uVar2;
        **(long **)(lVar3 + 0x58) = (long)__mutex + 0x38;
        *(long *)(lVar3 + 0x58) = (long)__mutex + 0x38;
        pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x60));
        *param_2 = &__mutex->__data;
        iVar1 = 0;
      }
      else {
        iVar1 = -99;
        free(__mutex);
      }
    }
  }
  return iVar1;
}

