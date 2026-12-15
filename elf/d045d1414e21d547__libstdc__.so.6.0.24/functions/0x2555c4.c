// 功能：wstring：预留存储容量。
// rea decompile_all
// name: std::__cxx11::wstring::reserve
// address: 0x2555c4
// body: available
// range: 0x2555c4-0x25572b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::reserve(unsigned long) */

void __thiscall std::__cxx11::wstring::reserve(wstring *this,ulong param_1)

{
  char cVar1;
  ulong uVar2;
  wchar_t *pwVar3;
  long lVar4;
  wchar_t *pwVar5;
  ulong local_20;
  wstring *local_18;
  wchar_t *local_10;
  ulong local_8;
  
  local_20 = param_1;
  local_18 = this;
  uVar2 = length(this);
  if (local_20 < uVar2) {
    local_20 = length(local_18);
  }
  local_8 = capacity(local_18);
  if (local_8 != local_20) {
    if ((local_8 < local_20) || (3 < local_20)) {
      local_10 = (wchar_t *)_M_create(local_18,&local_20,local_8);
      pwVar3 = (wchar_t *)_M_data(local_18);
      lVar4 = length(local_18);
      _S_copy(local_10,pwVar3,lVar4 + 1);
      _M_dispose(local_18);
      _M_data(local_18,local_10);
      _M_capacity(local_18,local_20);
    }
    else {
      cVar1 = _M_is_local(local_18);
      if (cVar1 != '\x01') {
        pwVar3 = (wchar_t *)_M_local_data(local_18);
        pwVar5 = (wchar_t *)_M_data(local_18);
        lVar4 = length(local_18);
        _S_copy(pwVar3,pwVar5,lVar4 + 1);
        _M_destroy(local_18,local_8);
        pwVar3 = (wchar_t *)_M_local_data(local_18);
        _M_data(local_18,pwVar3);
      }
    }
  }
  return;
}

