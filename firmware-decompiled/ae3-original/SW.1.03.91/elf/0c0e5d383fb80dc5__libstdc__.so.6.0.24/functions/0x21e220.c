// 功能：功能未能确认；可见对 wmemcpy 的调用。
// rea decompile_all
// name: std::wstreambuf::xsgetn
// address: 0x21e220
// body: available
// range: 0x21e220-0x21e33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstreambuf::xsgetn(wchar_t*, long) */

long __thiscall std::wstreambuf::xsgetn(wstreambuf *this,wchar_t *param_1,long param_2)

{
  wchar_t wVar1;
  int iVar2;
  size_t __n;
  code *pcVar3;
  wchar_t *__s2;
  long lVar4;
  
  if (param_2 < 1) {
    return 0;
  }
  lVar4 = 0;
  do {
    __s2 = *(wchar_t **)(this + 0x10);
    if (*(wchar_t **)(this + 0x18) != __s2) {
      __n = (long)*(wchar_t **)(this + 0x18) - (long)__s2 >> 2;
      if (param_2 - lVar4 < (long)__n) {
        __n = param_2 - lVar4;
      }
      if (__n != 0) {
        wmemcpy(param_1,__s2,__n);
        __s2 = *(wchar_t **)(this + 0x10);
      }
      lVar4 = lVar4 + __n;
      *(wchar_t **)(this + 0x10) = __s2 + __n;
      if (param_2 <= lVar4) {
        return lVar4;
      }
      param_1 = param_1 + __n;
    }
    pcVar3 = *(code **)(*(long *)this + 0x50);
    if (pcVar3 == uflow) {
      pcVar3 = *(code **)(*(long *)this + 0x48);
      if (pcVar3 == underflow) {
        return lVar4;
      }
      iVar2 = (*pcVar3)(this);
      if (iVar2 == -1) {
        return lVar4;
      }
      wVar1 = **(wchar_t **)(this + 0x10);
      *(wchar_t **)(this + 0x10) = *(wchar_t **)(this + 0x10) + 1;
    }
    else {
      wVar1 = (*pcVar3)(this);
    }
    if (wVar1 == L'\xffffffff') {
      return lVar4;
    }
    *param_1 = wVar1;
    lVar4 = lVar4 + 1;
    param_1 = param_1 + 1;
  } while (lVar4 < param_2);
  return lVar4;
}

