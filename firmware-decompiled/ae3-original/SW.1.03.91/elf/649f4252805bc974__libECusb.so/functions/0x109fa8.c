// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: usbi_hotplug_match
// address: 0x109fa8
// body: available
// range: 0x109fa8-0x10a097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a094 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usbi_hotplug_match(long param_1,undefined8 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  void *__ptr;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xa0);
  pthread_mutex_lock(__mutex);
  lVar5 = *(long *)(param_1 + 0x98);
  lVar1 = param_1 + 0x90;
  if (lVar1 != lVar5) {
    pvVar3 = (void *)(*(long *)(lVar5 + 8) + -0x40);
    __ptr = (void *)(lVar5 + -0x40);
    do {
      while( true ) {
        pvVar6 = pvVar3;
        pthread_mutex_unlock(__mutex);
        iVar4 = FUN_00109f28(param_1,param_2,param_3,__ptr);
        pthread_mutex_lock(__mutex);
        if (iVar4 == 0) break;
        puVar2 = *(undefined8 **)((long)__ptr + 0x48);
        *puVar2 = *(undefined8 *)((long)__ptr + 0x40);
        *(undefined8 **)(*(long *)((long)__ptr + 0x40) + 8) = puVar2;
        free(__ptr);
        pvVar3 = (void *)(*(long *)((long)pvVar6 + 0x48) + -0x40);
        __ptr = pvVar6;
        if (lVar1 == (long)pvVar6 + 0x40) goto LAB_0010a07c;
      }
      pvVar3 = (void *)(*(long *)((long)pvVar6 + 0x48) + -0x40);
      __ptr = pvVar6;
    } while (lVar1 != (long)pvVar6 + 0x40);
  }
LAB_0010a07c:
  iVar4 = pthread_mutex_unlock(__mutex);
  return iVar4;
}

