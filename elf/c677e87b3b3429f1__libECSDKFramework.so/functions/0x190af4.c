// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_00190af4
// address: 0x190af4
// body: available
// range: 0x190af4-0x190af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00190af4(ulong *param_1,ulong param_2)

{
  char cVar1;
  size_t __n;
  ulong *__dest;
  ulong uVar2;
  char *__s;
  size_t asStack_28 [3];
  char acStack_9 [9];
  
  __s = acStack_9 + 1;
  acStack_9[1] = 0;
  do {
    uVar2 = param_2 / 10;
    cVar1 = (char)param_2 + (char)uVar2 * -10 + '0';
    __s = __s + -1;
    *__s = cVar1;
    param_2 = uVar2;
  } while (uVar2 != 0);
  __dest = param_1 + 2;
  *param_1 = (ulong)__dest;
  __n = strlen(__s);
  asStack_28[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      param_1[1] = 1;
      *(char *)(param_1 + 2) = cVar1;
      *(undefined1 *)((long)param_1 + 0x11) = 0;
      return param_1;
    }
    if (__n == 0) {
      param_1[1] = 0;
      *(undefined1 *)__dest = 0;
      return param_1;
    }
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(param_1,(ulong)asStack_28);
    *param_1 = (ulong)__dest;
    param_1[2] = asStack_28[0];
  }
  memcpy(__dest,__s,__n);
  param_1[1] = asStack_28[0];
  *(undefined1 *)(*param_1 + asStack_28[0]) = 0;
  return param_1;
}

