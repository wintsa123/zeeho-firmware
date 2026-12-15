// 功能：功能未能确认；可见对 __cxx11::wstring::capacity、wstreambuf::epptr 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::overflow
// address: 0x2390a0
// body: available
// range: 0x2390a0-0x23946b inclusive
// range: 0x239480-0x23948f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::overflow(unsigned int) */

ulong __thiscall std::__cxx11::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  wchar_t *pwVar10;
  long lVar11;
  long lVar12;
  uint local_8c;
  wstringbuf *local_88;
  wstring awStack_80 [32];
  undefined8 local_60;
  ulong local_58;
  undefined4 local_4c;
  long local_48 [3];
  long local_30;
  wchar_t *local_28;
  ulong local_20;
  wchar_t local_18;
  char local_11;
  ulong local_10;
  char local_2;
  undefined1 local_1;
  
  local_8c = param_1;
  local_88 = this;
  iVar1 = FUN_001baf14(*(undefined4 *)(this + 0x40),0x10);
  local_1 = iVar1 != 0;
  if ((bool)local_1) {
    local_4c = FUN_0019c258();
    local_2 = FUN_0019c228(&local_8c,&local_4c);
    if (local_2 == '\0') {
      local_10 = __cxx11::wstring::capacity((wstring *)(local_88 + 0x48));
      lVar4 = wstreambuf::epptr((wstreambuf *)local_88);
      lVar5 = wstreambuf::pbase((wstreambuf *)local_88);
      if ((ulong)(lVar4 - lVar5 >> 2) < local_10) {
        local_28 = (wchar_t *)__cxx11::wstring::data((wstring *)(local_88 + 0x48));
        pwVar10 = local_28 + local_10;
        lVar4 = wstreambuf::pptr((wstreambuf *)local_88);
        lVar5 = wstreambuf::pbase((wstreambuf *)local_88);
        _M_pbump(local_88,local_28,pwVar10,lVar4 - lVar5 >> 2);
        iVar1 = FUN_001baf14(*(undefined4 *)(local_88 + 0x40),8);
        if (iVar1 != 0) {
          lVar4 = wstreambuf::gptr((wstreambuf *)local_88);
          lVar5 = wstreambuf::eback((wstreambuf *)local_88);
          local_30 = lVar4 - lVar5 >> 2;
          lVar4 = wstreambuf::egptr((wstreambuf *)local_88);
          lVar5 = wstreambuf::eback((wstreambuf *)local_88);
          local_48[2] = lVar4 - lVar5 >> 2;
          wstreambuf::setg((wstreambuf *)local_88,local_28,local_28 + local_30,
                           local_28 + local_48[2] + 1);
        }
        puVar6 = (undefined4 *)wstreambuf::pptr((wstreambuf *)local_88);
        uVar2 = FUN_001be894(&local_8c);
        *puVar6 = uVar2;
        wstreambuf::pbump((wstreambuf *)local_88,1);
        uVar3 = (ulong)local_8c;
      }
      else {
        local_58 = __cxx11::wstring::max_size((wstring *)(local_88 + 0x48));
        uVar3 = wstreambuf::pptr((wstreambuf *)local_88);
        uVar7 = wstreambuf::epptr((wstreambuf *)local_88);
        local_11 = uVar3 < uVar7;
        if ((!(bool)local_11) && (local_10 == local_58)) {
          uVar3 = FUN_0019c258();
          return uVar3;
        }
        local_18 = FUN_001be894(&local_8c);
        if (local_11 == '\x01') {
          pwVar10 = (wchar_t *)wstreambuf::pptr((wstreambuf *)local_88);
          *pwVar10 = local_18;
        }
        else {
          local_48[0] = local_10 << 1;
          local_48[1] = 0x200;
          puVar8 = (undefined8 *)FUN_001ccf68(local_48,local_48 + 1);
          local_60 = *puVar8;
          puVar9 = (ulong *)FUN_001b1864(&local_60,&local_58);
          local_20 = *puVar9;
          __cxx11::wstring::wstring(awStack_80);
                    /* try { // try from 00239360 to 00239437 has its CatchHandler @ 0023946c */
          __cxx11::wstring::reserve(awStack_80,local_20);
          lVar4 = wstreambuf::pbase((wstreambuf *)local_88);
          if (lVar4 != 0) {
            pwVar10 = (wchar_t *)wstreambuf::pbase((wstreambuf *)local_88);
            lVar4 = wstreambuf::epptr((wstreambuf *)local_88);
            lVar5 = wstreambuf::pbase((wstreambuf *)local_88);
            __cxx11::wstring::assign(awStack_80,pwVar10,lVar4 - lVar5 >> 2);
          }
          __cxx11::wstring::push_back(awStack_80,local_18);
          __cxx11::wstring::swap((wstring *)(local_88 + 0x48),awStack_80);
          pwVar10 = (wchar_t *)__cxx11::wstring::data((wstring *)(local_88 + 0x48));
          lVar4 = wstreambuf::gptr((wstreambuf *)local_88);
          lVar5 = wstreambuf::eback((wstreambuf *)local_88);
          lVar11 = wstreambuf::pptr((wstreambuf *)local_88);
          lVar12 = wstreambuf::pbase((wstreambuf *)local_88);
          _M_sync(local_88,pwVar10,lVar4 - lVar5 >> 2,lVar11 - lVar12 >> 2);
          __cxx11::wstring::~wstring(awStack_80);
        }
        wstreambuf::pbump((wstreambuf *)local_88,1);
        uVar3 = (ulong)local_8c;
      }
    }
    else {
      uVar3 = FUN_001e8078(&local_8c);
    }
  }
  else {
    uVar3 = FUN_0019c258();
  }
  return uVar3;
}

