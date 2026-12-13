// 功能：功能未能确认；可见对 dcgettext、calloc 的调用。
// rea decompile_all
// name: svcudp_enablecache
// address: 0x1f6728
// body: available
// range: 0x1f6728-0x1f6887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 svcudp_enablecache(long param_1,size_t param_2)

{
  undefined8 uVar1;
  size_t *__ptr;
  void *__ptr_00;
  void *pvVar2;
  char *pcVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x48);
  if (*(long *)(lVar4 + 0x1d0) == 0) {
    __ptr = malloc(0x48);
    if (__ptr == (size_t *)0x0) {
      uVar1 = dcgettext(&_libc_intl_domainname,"enablecache: could not allocate cache",5);
      FUN_0015f0b8(0,"%s\n",uVar1);
    }
    else {
      *__ptr = param_2;
      __ptr[3] = 0;
      __ptr_00 = calloc(8,param_2 << 2);
      __ptr[1] = (size_t)__ptr_00;
      if (__ptr_00 == (void *)0x0) {
        free(__ptr);
        pcVar3 = "enablecache: could not allocate cache data";
      }
      else {
        pvVar2 = calloc(8,param_2);
        __ptr[2] = (size_t)pvVar2;
        if (pvVar2 != (void *)0x0) {
          *(size_t **)(lVar4 + 0x1d0) = __ptr;
          return 1;
        }
        free(__ptr_00);
        free(__ptr);
        pcVar3 = "enablecache: could not allocate cache fifo";
      }
      uVar1 = dcgettext(&_libc_intl_domainname,pcVar3,5);
      FUN_0015f0b8(0,"%s\n",uVar1);
    }
  }
  else {
    uVar1 = dcgettext(&_libc_intl_domainname,"enablecache: cache already enabled",5);
    FUN_0015f0b8(0,"%s\n",uVar1);
  }
  return 0;
}

