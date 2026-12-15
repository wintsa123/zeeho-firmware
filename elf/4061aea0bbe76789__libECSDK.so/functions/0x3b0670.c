// 功能：功能未能确认；可见对 wmemcpy 的调用。
// rea decompile_all
// name: std::wstreambuf::xsputn
// address: 0x3b0670
// body: available
// range: 0x3b0670-0x3b0757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstreambuf::xsputn(wchar_t const*, long) */

long __thiscall std::wstreambuf::xsputn(wstreambuf *this,wchar_t *param_1,long param_2)

{
  int iVar1;
  wchar_t *__s1;
  size_t __n;
  long lVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  lVar2 = 0;
  while( true ) {
    __s1 = *(wchar_t **)(this + 0x28);
    if (*(long *)(this + 0x30) - (long)__s1 != 0) {
      __n = *(long *)(this + 0x30) - (long)__s1 >> 2;
      if (param_2 - lVar2 < (long)__n) {
        __n = param_2 - lVar2;
      }
      if (__n != 0) {
        wmemcpy(__s1,param_1,__n);
        __s1 = *(wchar_t **)(this + 0x28);
      }
      lVar2 = lVar2 + __n;
      *(wchar_t **)(this + 0x28) = __s1 + __n;
      if (param_2 <= lVar2) {
        return lVar2;
      }
      param_1 = param_1 + __n;
    }
    if (*(code **)(*(long *)this + 0x68) == overflow) {
      return lVar2;
    }
    iVar1 = (**(code **)(*(long *)this + 0x68))(this,*param_1);
    if (iVar1 == -1) break;
    lVar2 = lVar2 + 1;
    param_1 = param_1 + 1;
    if (param_2 <= lVar2) {
      return lVar2;
    }
  }
  return lVar2;
}

