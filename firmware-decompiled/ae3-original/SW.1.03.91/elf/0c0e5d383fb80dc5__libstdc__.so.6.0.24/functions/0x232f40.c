// 功能：功能未能确认；可见对 _M_mutate、wmemcpy 的调用。
// rea decompile_all
// name: std::__cxx11::wstring::_M_append
// address: 0x232f40
// body: available
// range: 0x232f40-0x232ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::_M_append(wchar_t const*, unsigned long) */

wstring * __thiscall std::__cxx11::wstring::_M_append(wstring *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  wstring *pwVar3;
  ulong uVar4;
  
  uVar2 = 3;
  uVar4 = *(ulong *)(this + 8);
  pwVar3 = *(wstring **)this;
  uVar1 = uVar4 + param_2;
  if (pwVar3 != this + 0x10) {
    uVar2 = *(ulong *)(this + 0x10);
  }
  if (uVar2 < uVar1) {
    _M_mutate(this,uVar4,0,param_1,param_2);
    *(ulong *)(this + 8) = uVar1;
    *(undefined4 *)(*(long *)this + uVar1 * 4) = 0;
    return this;
  }
  if (param_2 != 0) {
    if (param_2 != 1) {
      wmemcpy((wchar_t *)(pwVar3 + uVar4 * 4),param_1,param_2);
      *(ulong *)(this + 8) = uVar1;
      *(undefined4 *)(*(long *)this + uVar1 * 4) = 0;
      return this;
    }
    *(wchar_t *)(pwVar3 + uVar4 * 4) = *param_1;
  }
  *(ulong *)(this + 8) = uVar1;
  *(undefined4 *)(pwVar3 + uVar1 * 4) = 0;
  return this;
}

