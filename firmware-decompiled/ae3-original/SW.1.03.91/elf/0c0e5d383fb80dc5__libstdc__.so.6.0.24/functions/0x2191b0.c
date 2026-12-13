// 功能：功能未能确认；可见对 _M_pbump 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::_M_sync
// address: 0x2191b0
// body: available
// range: 0x2191b0-0x219263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x219260 to 0x189290 std::__cxx11::wstringbuf::_M_pbump (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::_M_sync(wchar_t*, unsigned long, unsigned long) */

void __thiscall
std::__cxx11::wstringbuf::_M_sync(wstringbuf *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  
  lVar2 = 0xc;
  uVar1 = *(uint *)(this + 0x40) & 0x10;
  if (*(wstringbuf **)(this + 0x48) != this + 0x58) {
    lVar2 = *(long *)(this + 0x58) << 2;
  }
  pwVar3 = (wchar_t *)((long)param_1 + lVar2);
  pwVar4 = param_1 + *(long *)(this + 0x50);
  if ((wstringbuf *)param_1 != *(wstringbuf **)(this + 0x48)) {
    pwVar3 = param_1 + *(long *)(this + 0x50) + param_2;
    param_2 = 0;
    pwVar4 = pwVar3;
  }
  if ((*(uint *)(this + 0x40) & 8) == 0) {
    if (uVar1 != 0) {
      _M_pbump(this,param_1,pwVar3,param_3);
      *(wchar_t **)(this + 8) = pwVar4;
      *(wchar_t **)(this + 0x10) = pwVar4;
      *(wchar_t **)(this + 0x18) = pwVar4;
      return;
    }
  }
  else {
    *(wchar_t **)(this + 8) = param_1;
    *(wchar_t **)(this + 0x10) = param_1 + param_2;
    *(wchar_t **)(this + 0x18) = pwVar4;
    if (uVar1 != 0) {
      _M_pbump(this,param_1,pwVar3,param_3);
      return;
    }
  }
  return;
}

