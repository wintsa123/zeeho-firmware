// 功能：功能未能确认；可见对 std::wstring::capacity、std::wstring::max_size 的调用。
// rea decompile_all
// name: std::wstringbuf::overflow
// address: 0x1eb764
// body: available
// range: 0x1eb764-0x1eb9df inclusive
// range: 0x1eb9f4-0x1eba03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringbuf::overflow(unsigned int) */

ulong __thiscall std::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  long lVar6;
  wchar_t *pwVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint local_5c;
  wstringbuf *local_58;
  wstring awStack_50 [8];
  undefined8 local_48;
  long local_40;
  undefined4 local_34;
  long local_30 [3];
  wchar_t local_18;
  char local_11;
  long local_10;
  char local_2;
  undefined1 local_1;
  
  local_5c = param_1;
  local_58 = this;
  iVar1 = FUN_001baf14(*(undefined4 *)(this + 0x40),0x10);
  local_1 = iVar1 != 0;
  if ((bool)local_1) {
    local_34 = FUN_0019c258();
    local_2 = FUN_0019c228(&local_5c,&local_34);
    if (local_2 == '\0') {
      local_10 = std::wstring::capacity((wstring *)(local_58 + 0x48));
      local_40 = std::wstring::max_size();
      uVar2 = wstreambuf::pptr((wstreambuf *)local_58);
      uVar3 = wstreambuf::epptr((wstreambuf *)local_58);
      local_11 = uVar2 < uVar3;
      if ((!(bool)local_11) && (local_10 == local_40)) {
        uVar2 = FUN_0019c258();
        return uVar2;
      }
      local_18 = FUN_001be894(&local_5c);
      if (local_11 == '\x01') {
        pwVar7 = (wchar_t *)wstreambuf::pptr((wstreambuf *)local_58);
        *pwVar7 = local_18;
      }
      else {
        local_30[0] = local_10 << 1;
        local_30[1] = 0x200;
        puVar4 = (undefined8 *)FUN_001ccf68(local_30,local_30 + 1);
        local_48 = *puVar4;
        puVar5 = (ulong *)FUN_001b1864(&local_48,&local_40);
        local_30[2] = *puVar5;
        std::wstring::wstring(awStack_50);
                    /* try { // try from 001eb8d4 to 001eb9ab has its CatchHandler @ 001eb9e0 */
        std::wstring::reserve(awStack_50,local_30[2]);
        lVar6 = wstreambuf::pbase((wstreambuf *)local_58);
        if (lVar6 != 0) {
          pwVar7 = (wchar_t *)wstreambuf::pbase((wstreambuf *)local_58);
          lVar6 = wstreambuf::epptr((wstreambuf *)local_58);
          lVar8 = wstreambuf::pbase((wstreambuf *)local_58);
          std::wstring::assign(awStack_50,pwVar7,lVar6 - lVar8 >> 2);
        }
        std::wstring::push_back(awStack_50,local_18);
        std::wstring::swap((wstring *)(local_58 + 0x48),awStack_50);
        pwVar7 = (wchar_t *)std::wstring::data((wstring *)(local_58 + 0x48));
        lVar6 = wstreambuf::gptr((wstreambuf *)local_58);
        lVar8 = wstreambuf::eback((wstreambuf *)local_58);
        lVar9 = wstreambuf::pptr((wstreambuf *)local_58);
        lVar10 = wstreambuf::pbase((wstreambuf *)local_58);
        _M_sync(local_58,pwVar7,lVar6 - lVar8 >> 2,lVar9 - lVar10 >> 2);
        std::wstring::~wstring(awStack_50);
      }
      wstreambuf::pbump((wstreambuf *)local_58,1);
      uVar2 = (ulong)local_5c;
    }
    else {
      uVar2 = FUN_001e8078(&local_5c);
    }
  }
  else {
    uVar2 = FUN_0019c258();
  }
  return uVar2;
}

