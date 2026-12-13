// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011c578
// address: 0x11c578
// body: available
// range: 0x11c578-0x11c65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0011c578(char *param_1,char *param_2)

{
  long lVar1;
  size_t __n;
  void *__dest;
  size_t __n_00;
  uint uVar2;
  
  if (param_2 == (char *)0x0) {
    if (param_1 == (char *)0x0) {
      __n_00 = 0;
    }
    else {
LAB_0011c630:
      __n_00 = strlen(param_1);
      if (param_2 != (char *)0x0) goto LAB_0011c5a8;
    }
    __n = 0;
  }
  else {
    if (*param_2 == '/') {
      param_1 = (char *)0x0;
    }
    else if (param_1 != (char *)0x0) goto LAB_0011c630;
    __n_00 = 0;
LAB_0011c5a8:
    __n = strlen(param_2);
  }
  uVar2 = (uint)(param_1 != (char *)0x0);
  if (param_2 == (char *)0x0) {
    uVar2 = 0;
  }
  lVar1 = __n + __n_00 + (ulong)uVar2;
  __dest = malloc(lVar1 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,__n_00);
    if (uVar2 != 0) {
      *(undefined1 *)((long)__dest + __n_00) = 0x2f;
    }
    memcpy((void *)((long)__dest + (uVar2 != 0) + __n_00),param_2,__n);
    *(undefined1 *)((long)__dest + lVar1) = 0;
  }
  return __dest;
}

