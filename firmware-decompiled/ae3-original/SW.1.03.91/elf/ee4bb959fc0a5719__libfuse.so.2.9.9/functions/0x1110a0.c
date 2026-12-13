// 功能：功能未能确认；可见对 fputs、fuse_chan_bufsize 的调用。
// rea decompile_all
// name: FUN_001110a0
// address: 0x1110a0
// body: available
// range: 0x1110a0-0x1111a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001110a0(long param_1)

{
  int iVar1;
  long *__ptr;
  size_t __size;
  void *pvVar2;
  long lVar3;
  
  __ptr = malloc(0x30);
  if (__ptr == (long *)0x0) {
    fputs("fuse: failed to allocate worker structure\n",_stderr);
  }
  else {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = 0;
    __ptr[3] = 0;
    __ptr[4] = 0;
    __ptr[5] = 0;
    __size = fuse_chan_bufsize(*(undefined8 *)(param_1 + 0x40));
    __ptr[3] = __size;
    pvVar2 = malloc(__size);
    __ptr[4] = (long)pvVar2;
    __ptr[5] = param_1;
    if (pvVar2 != (void *)0x0) {
      iVar1 = FUN_00110f68(__ptr + 2,FUN_001111a4,__ptr);
      if (iVar1 == -1) {
        free((void *)__ptr[4]);
        free(__ptr);
        return 0xffffffff;
      }
      lVar3 = *(long *)(param_1 + 0x48);
      *__ptr = lVar3;
      __ptr[1] = param_1 + 0x48;
      *(long **)(lVar3 + 8) = __ptr;
      *(long **)(param_1 + 0x48) = __ptr;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      return 0;
    }
    fputs("fuse: failed to allocate read buffer\n",_stderr);
    free(__ptr);
  }
  return 0xffffffff;
}

