// 功能：功能未能确认；可见对 vfwprintf 的调用。
// rea decompile_all
// name: vswprintf
// address: 0x163df0
// body: available
// range: 0x163df0-0x163ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int vswprintf(wchar_t *__s,size_t __n,wchar_t *__format,__gnuc_va_list __arg)

{
  int iVar1;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined1 auStack_328 [312];
  __FILE _Stack_1f0;
  undefined1 auStack_100 [256];
  
  _Stack_1f0._lock = (_IO_lock_t *)0x0;
  if (__n != 0) {
    FUN_0016dfe0(&_Stack_1f0,0x8000,0,auStack_328,&DAT_00244050);
    FUN_00167430(&_Stack_1f0,1);
    *__s = L'\0';
    FUN_00165420(&_Stack_1f0,__s,__n - 1,__s);
    local_350 = *(undefined8 *)__arg;
    uStack_348 = *(undefined8 *)((long)__arg + 8);
    local_340 = *(undefined8 *)((long)__arg + 0x10);
    uStack_338 = *(undefined8 *)((long)__arg + 0x18);
    iVar1 = vfwprintf(&_Stack_1f0,__format,&local_350);
    if (*(undefined1 **)((long)_Stack_1f0.__pad2 + 0x30) != auStack_100) {
      **(undefined4 **)((long)_Stack_1f0.__pad2 + 0x20) = 0;
      return iVar1;
    }
  }
  return -1;
}

