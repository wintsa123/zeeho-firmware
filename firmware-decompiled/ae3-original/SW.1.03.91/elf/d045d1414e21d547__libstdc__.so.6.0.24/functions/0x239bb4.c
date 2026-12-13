// 功能：功能未能确认；可见对 wstreambuf::pptr、wstreambuf::egptr 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::_M_update_egptr
// address: 0x239bb4
// body: available
// range: 0x239bb4-0x239cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::_M_update_egptr() */

void __thiscall std::__cxx11::wstringbuf::_M_update_egptr(wstringbuf *this)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  
  iVar2 = FUN_001baf14(*(undefined4 *)(this + 0x40),8);
  lVar3 = wstreambuf::pptr((wstreambuf *)this);
  if (lVar3 != 0) {
    uVar4 = wstreambuf::pptr((wstreambuf *)this);
    uVar5 = wstreambuf::egptr((wstreambuf *)this);
    if (uVar5 < uVar4) {
      bVar1 = true;
      goto LAB_00239c1c;
    }
  }
  bVar1 = false;
LAB_00239c1c:
  if (bVar1) {
    if (iVar2 == 0) {
      pwVar6 = (wchar_t *)wstreambuf::pptr((wstreambuf *)this);
      pwVar7 = (wchar_t *)wstreambuf::pptr((wstreambuf *)this);
      pwVar8 = (wchar_t *)wstreambuf::pptr((wstreambuf *)this);
      wstreambuf::setg((wstreambuf *)this,pwVar6,pwVar7,pwVar8);
    }
    else {
      pwVar6 = (wchar_t *)wstreambuf::eback((wstreambuf *)this);
      pwVar7 = (wchar_t *)wstreambuf::gptr((wstreambuf *)this);
      pwVar8 = (wchar_t *)wstreambuf::pptr((wstreambuf *)this);
      wstreambuf::setg((wstreambuf *)this,pwVar6,pwVar7,pwVar8);
    }
  }
  return;
}

