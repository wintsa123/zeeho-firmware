// 功能：功能未能确认；可见对 argz_add、strlen 的调用。
// rea decompile_all
// name: argz_insert
// address: 0x17bf58
// body: available
// range: 0x17bf58-0x17c08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17c06c to 0x17bbd0 argz_add (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 argz_insert(long *param_1,size_t *param_2,void *param_3,char *param_4)

{
  void *__src;
  undefined8 uVar1;
  size_t sVar2;
  void *pvVar3;
  void *__ptr;
  size_t sVar4;
  
  if (param_3 == (void *)0x0) {
    uVar1 = argz_add(param_1,param_2,param_4);
    return uVar1;
  }
  uVar1 = 0x16;
  __ptr = (void *)*param_1;
  if (__ptr <= param_3) {
    sVar4 = *param_2;
    if ((void *)((long)__ptr + sVar4) <= param_3) {
      return uVar1;
    }
    if (__ptr < param_3) {
      for (; *(char *)((long)param_3 - 1) != '\0'; param_3 = (void *)((long)param_3 - 1)) {
      }
    }
    sVar2 = strlen(param_4);
    sVar2 = sVar2 + 1;
    pvVar3 = realloc(__ptr,sVar4 + sVar2);
    if (pvVar3 == (void *)0x0) {
      return 0xc;
    }
    __src = (void *)((long)pvVar3 + ((long)param_3 - *param_1));
    memmove((void *)((long)__src + sVar2),__src,sVar4 - ((long)param_3 - (long)__ptr));
    memmove(__src,param_4,sVar2);
    *param_1 = (long)pvVar3;
    uVar1 = 0;
    *param_2 = sVar4 + sVar2;
  }
  return uVar1;
}

