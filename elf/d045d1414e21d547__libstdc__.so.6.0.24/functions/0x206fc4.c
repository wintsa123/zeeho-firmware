// 功能：功能未能确认；可见对 allocator、__cxx11::wstring::c_str 的调用。
// rea decompile_all
// name: std::__cxx11::collate<wchar_t>::do_compare
// address: 0x206fc4
// body: available
// range: 0x206fc4-0x20716f inclusive
// range: 0x2071a0-0x2071ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*,
   wchar_t const*) const */

int __thiscall
std::__cxx11::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  wstring awStack_70 [32];
  wstring awStack_50 [32];
  allocator<wchar_t> aaStack_30 [8];
  allocator<wchar_t> aaStack_28 [4];
  int local_24;
  wchar_t *local_20;
  wchar_t *local_18;
  wchar_t *local_10;
  wchar_t *local_8;
  
  allocator<wchar_t>::allocator(aaStack_30);
                    /* try { // try from 00207000 to 00207003 has its CatchHandler @ 00207170 */
  __cxx11::wstring::wstring<wchar_t_const*,void>(awStack_50,param_1,param_2,(allocator *)aaStack_30)
  ;
  allocator<wchar_t>::~allocator(aaStack_30);
  allocator<wchar_t>::allocator(aaStack_28);
                    /* try { // try from 00207028 to 0020702b has its CatchHandler @ 00207184 */
  __cxx11::wstring::wstring<wchar_t_const*,void>(awStack_70,param_3,param_4,(allocator *)aaStack_28)
  ;
  allocator<wchar_t>::~allocator(aaStack_28);
  local_8 = (wchar_t *)__cxx11::wstring::c_str(awStack_50);
  lVar2 = __cxx11::wstring::data(awStack_50);
  lVar3 = __cxx11::wstring::length(awStack_50);
  local_18 = (wchar_t *)(lVar2 + lVar3 * 4);
  local_10 = (wchar_t *)__cxx11::wstring::c_str(awStack_70);
  lVar2 = __cxx11::wstring::data(awStack_70);
  lVar3 = __cxx11::wstring::length(awStack_70);
  local_20 = (wchar_t *)(lVar2 + lVar3 * 4);
  do {
    iVar1 = _M_compare(this,local_8,local_10);
    local_24 = iVar1;
    if (iVar1 != 0) {
LAB_00207158:
      __cxx11::wstring::~wstring(awStack_70);
      __cxx11::wstring::~wstring(awStack_50);
      return iVar1;
    }
    lVar2 = FUN_001cda00(local_8);
    local_8 = local_8 + lVar2;
    lVar2 = FUN_001cda00(local_10);
    local_10 = local_10 + lVar2;
    if ((local_8 == local_18) && (local_10 == local_20)) {
      iVar1 = 0;
      goto LAB_00207158;
    }
    if (local_8 == local_18) {
      iVar1 = -1;
      goto LAB_00207158;
    }
    if (local_10 == local_20) {
      iVar1 = 1;
      goto LAB_00207158;
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
  } while( true );
}

