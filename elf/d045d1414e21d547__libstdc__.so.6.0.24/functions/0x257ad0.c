// 功能：wstring：查找 first_not_of。
// rea decompile_all
// name: std::__cxx11::wstring::find_first_not_of
// address: 0x257ad0
// body: available
// range: 0x257ad0-0x257b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::find_first_not_of(wchar_t, unsigned long) const */

ulong __thiscall
std::__cxx11::wstring::find_first_not_of(wstring *this,wchar_t param_1,ulong param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  ulong local_18;
  wchar_t local_c;
  wstring *local_8;
  
  local_18 = param_2;
  local_c = param_1;
  local_8 = this;
  while( true ) {
    uVar2 = size(local_8);
    if (uVar2 <= local_18) {
      return 0xffffffffffffffff;
    }
    lVar3 = _M_data(local_8);
    cVar1 = char_traits<wchar_t>::eq((wchar_t *)(lVar3 + local_18 * 4),&local_c);
    if (cVar1 != '\x01') break;
    local_18 = local_18 + 1;
  }
  return local_18;
}

