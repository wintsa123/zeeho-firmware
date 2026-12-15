// 功能：构造 __xfer_bufptrs 对象。
// rea decompile_all
// name: std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs
// address: 0x239da0
// body: available
// range: 0x239da0-0x239fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs(std::__cxx11::wstringbuf const&,
   std::__cxx11::wstringbuf*) */

void __thiscall
std::__cxx11::wstringbuf::__xfer_bufptrs::__xfer_bufptrs
          (__xfer_bufptrs *this,wstringbuf *param_1,wstringbuf *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong local_8;
  
  *(wstringbuf **)this = param_2;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
  lVar1 = __cxx11::wstring::data((wstring *)(param_1 + 0x48));
  local_8 = 0;
  lVar2 = wstreambuf::eback((wstreambuf *)param_1);
  if (lVar2 != 0) {
    lVar2 = wstreambuf::eback((wstreambuf *)param_1);
    *(long *)(this + 8) = lVar2 - lVar1 >> 2;
    lVar2 = wstreambuf::gptr((wstreambuf *)param_1);
    *(long *)(this + 0x10) = lVar2 - lVar1 >> 2;
    lVar2 = wstreambuf::egptr((wstreambuf *)param_1);
    *(long *)(this + 0x18) = lVar2 - lVar1 >> 2;
    local_8 = wstreambuf::egptr((wstreambuf *)param_1);
  }
  lVar2 = wstreambuf::pbase((wstreambuf *)param_1);
  if (lVar2 != 0) {
    lVar2 = wstreambuf::pbase((wstreambuf *)param_1);
    *(long *)(this + 0x20) = lVar2 - lVar1 >> 2;
    lVar2 = wstreambuf::pptr((wstreambuf *)param_1);
    lVar3 = wstreambuf::pbase((wstreambuf *)param_1);
    *(long *)(this + 0x28) = lVar2 - lVar3 >> 2;
    lVar2 = wstreambuf::epptr((wstreambuf *)param_1);
    *(long *)(this + 0x30) = lVar2 - lVar1 >> 2;
    uVar4 = wstreambuf::pptr((wstreambuf *)param_1);
    if (local_8 < uVar4) {
      local_8 = wstreambuf::pptr((wstreambuf *)param_1);
    }
  }
  if (local_8 != 0) {
    __cxx11::wstring::_M_length((wstring *)(param_1 + 0x48),(long)(local_8 - lVar1) >> 2);
  }
  return;
}

