// 功能：功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00112640
// address: 0x112640
// body: available
// range: 0x112640-0x112777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00112640(undefined8 *param_1,char *param_2,char *param_3,long *param_4)

{
  long lVar1;
  size_t __n;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *__src;
  char *__s;
  uint uVar6;
  
  __n = strlen(param_3);
  __s = (char *)*param_1;
  sVar2 = strlen(__s);
  sVar3 = strlen(param_2);
  if (__s < param_2) {
    uVar6 = (uint)(param_2[-1] != '=');
  }
  else {
    uVar6 = 1;
  }
  pvVar4 = realloc(__s,(long)(int)uVar6 + 1 + __n + sVar2);
  if (pvVar4 == (void *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    lVar1 = (long)(int)uVar6 + __n;
    memset((void *)((long)pvVar4 + sVar2),0,lVar1 + 1);
    *param_1 = pvVar4;
    __src = (void *)((long)pvVar4 + ((long)param_2 - (long)__s));
    if (sVar3 != 0) {
      memmove((void *)((long)__src + lVar1),__src,sVar3 + 1);
    }
    if (uVar6 != 0) {
      __src = (void *)((long)__src + 1);
      *(undefined1 *)((long)pvVar4 + ((long)param_2 - (long)__s)) = 0x3d;
    }
    memcpy(__src,param_3,__n);
    if (param_4 != (long *)0x0) {
      *param_4 = (long)__src + __n;
      if (*(char *)((long)__src + __n) == ',') {
        *param_4 = (long)__src + __n + 1;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

