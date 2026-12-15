// 功能：功能未能确认；可见对 strlen、realloc 的调用。
// rea decompile_all
// name: FUN_00109140
// address: 0x109140
// body: available
// range: 0x109140-0x10922b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00109140(undefined8 *param_1,uint *param_2,void *param_3,char *param_4)

{
  char *__dest;
  uint uVar1;
  size_t __n;
  void *pvVar2;
  ulong __size;
  uint uVar3;
  ulong __n_00;
  
  __n = strlen(param_4);
  pvVar2 = (void *)*param_1;
  if ((void *)((long)param_3 + -__n) <= pvVar2) {
    __n_00 = (ulong)(*param_2 - ((int)param_3 - (int)pvVar2));
    uVar3 = *param_2;
    while (__size = (ulong)uVar3, __size < __n_00 + 1 + __n) {
      uVar1 = uVar3 << 1;
      if ((int)uVar3 < 0) {
        uVar1 = 0xffffffff;
      }
      uVar3 = uVar1;
    }
    pvVar2 = realloc(pvVar2,__size);
    if (pvVar2 == (void *)0x0) {
      return (char *)0x0;
    }
    uVar1 = *param_2;
    *param_1 = pvVar2;
    param_3 = (void *)((long)pvVar2 + (__size - __n_00));
    memmove(param_3,(void *)((long)pvVar2 + (uVar1 - __n_00)),__n_00);
    *param_2 = uVar3;
  }
  __dest = (char *)((long)param_3 + -__n);
  strncpy(__dest,param_4,__n);
  __dest[-1] = '/';
  return __dest + -1;
}

