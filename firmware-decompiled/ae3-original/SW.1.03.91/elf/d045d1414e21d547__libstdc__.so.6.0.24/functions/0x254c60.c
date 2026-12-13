// 功能：wstring：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::wstring::operator=
// address: 0x254c60
// body: available
// range: 0x254c60-0x254def inclusive
// range: 0x254e04-0x254e0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&) */

void __thiscall std::__cxx11::wstring::operator=(wstring *this,wstring *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  wchar_t *pwVar6;
  allocator *paVar7;
  allocator<wchar_t> aaStack_18 [8];
  wchar_t *local_10;
  ulong local_8;
  
  cVar2 = FUN_002587ec();
  if (cVar2 == '\0') goto LAB_00254de0;
  cVar2 = FUN_002587e4();
  if ((cVar2 == '\x01') || (cVar2 = _M_is_local(this), cVar2 == '\x01')) {
LAB_00254cec:
    bVar1 = false;
  }
  else {
    uVar3 = _M_get_allocator(this);
    uVar4 = _M_get_allocator(param_1);
    cVar2 = FUN_00258930(uVar3,uVar4);
    if (cVar2 == '\0') goto LAB_00254cec;
    bVar1 = true;
  }
  if (bVar1) {
    uVar5 = size(param_1);
    if (uVar5 < 4) {
      _M_destroy(this,*(ulong *)(this + 0x10));
      pwVar6 = (wchar_t *)_M_local_data(this);
      _M_data(this,pwVar6);
      _M_set_length(this,0);
    }
    else {
      local_8 = size(param_1);
      paVar7 = (allocator *)_M_get_allocator(param_1);
      allocator<wchar_t>::allocator(aaStack_18,paVar7);
                    /* try { // try from 00254d78 to 00254d7b has its CatchHandler @ 00254df0 */
      local_10 = (wchar_t *)
                 allocator_traits<std::allocator<wchar_t>>::allocate
                           ((allocator *)aaStack_18,local_8 + 1);
      _M_destroy(this,*(ulong *)(this + 0x10));
      _M_data(this,local_10);
      _M_capacity(this,local_8);
      _M_set_length(this,local_8);
      allocator<wchar_t>::~allocator(aaStack_18);
    }
  }
  uVar3 = _M_get_allocator(this);
  uVar4 = _M_get_allocator(param_1);
  FUN_00258948(uVar3,uVar4);
LAB_00254de0:
  assign(this,param_1);
  return;
}

