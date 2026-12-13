// 功能：功能未能确认；可见对 __cxx11::wstring::max_size、wistream::sentry::sentry 的调用。
// rea decompile_all
// name: std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// address: 0x1c0494
// body: available
// range: 0x1c0494-0x1c0763 inclusive
// range: 0x1c07fc-0x1c0807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::__cxx11::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  bool bVar1;
  char cVar2;
  wchar_t wVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  undefined8 uVar7;
  wchar_t *pwVar8;
  wchar_t local_74;
  wstring *local_70;
  wistream *local_68;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  sentry asStack_48 [4];
  int local_44;
  long local_40;
  long local_38 [2];
  long local_28;
  wstreambuf *local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_8 = 0;
  local_74 = param_3;
  local_70 = param_2;
  local_68 = param_1;
  local_18 = __cxx11::wstring::max_size(param_2);
  local_44 = 0;
  wistream::sentry::sentry(asStack_48,local_68,true);
  bVar1 = wistream::sentry::operator_cast_to_bool(asStack_48);
  if (bVar1) {
                    /* try { // try from 001c04f0 to 001c0703 has its CatchHandler @ 001c0764 */
    __cxx11::wstring::erase(local_70,0,0xffffffffffffffff);
    local_4c = FUN_001be8ac(&local_74);
    local_50 = FUN_0019c258();
    local_20 = (wstreambuf *)wios::rdbuf((wios *)(local_68 + *(long *)(*(long *)local_68 + -0x18)));
    local_54 = wstreambuf::sgetc(local_20);
    while( true ) {
      if (((local_8 < local_18) && (cVar2 = FUN_0019c228(&local_54,&local_50), cVar2 != '\x01')) &&
         (cVar2 = FUN_0019c228(&local_54,&local_4c), cVar2 != '\x01')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      lVar4 = wstreambuf::egptr(local_20);
      lVar5 = wstreambuf::gptr(local_20);
      local_40 = lVar4 - lVar5 >> 2;
      local_38[0] = local_18 - local_8;
      puVar6 = (ulong *)FUN_0019d564(&local_40,local_38);
      local_10 = *puVar6;
      if ((long)local_10 < 2) {
        wVar3 = FUN_001be894(&local_54);
        __cxx11::wstring::operator+=(local_70,wVar3);
        local_8 = local_8 + 1;
        local_54 = wstreambuf::snextc(local_20);
      }
      else {
        uVar7 = wstreambuf::gptr(local_20);
        lVar4 = FUN_001be84c(uVar7,local_10,&local_74);
        local_28 = lVar4;
        if (lVar4 != 0) {
          lVar5 = wstreambuf::gptr(local_20);
          local_10 = lVar4 - lVar5 >> 2;
        }
        pwVar8 = (wchar_t *)wstreambuf::gptr(local_20);
        __cxx11::wstring::append(local_70,pwVar8,local_10);
        wstreambuf::__safe_gbump(local_20,local_10);
        local_8 = local_8 + local_10;
        local_54 = wstreambuf::sgetc(local_20);
      }
    }
    cVar2 = FUN_0019c228(&local_54,&local_50);
    if (cVar2 == '\0') {
      cVar2 = FUN_0019c228(&local_54,&local_4c);
      if (cVar2 == '\0') {
        FUN_0019c280(&local_44,4);
      }
      else {
        local_8 = local_8 + 1;
        wstreambuf::sbumpc(local_20);
      }
    }
    else {
      FUN_0019c280(&local_44,2);
    }
  }
  if (local_8 == 0) {
    FUN_0019c280(&local_44,4);
  }
  if (local_44 != 0) {
    wios::setstate((wios *)(local_68 + *(long *)(*(long *)local_68 + -0x18)),local_44);
  }
  return local_68;
}

