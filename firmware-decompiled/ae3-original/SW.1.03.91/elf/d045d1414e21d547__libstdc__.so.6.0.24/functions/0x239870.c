// 功能：功能未能确认；可见对 wstreambuf::pbase、wstreambuf::eback 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::seekpos
// address: 0x239870
// body: available
// range: 0x239870-0x239a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined1  [16]
std::__cxx11::wstringbuf::seekpos
          (wstreambuf *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  wstreambuf *this;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  wchar_t *pwVar6;
  long lVar7;
  wchar_t *pwVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  wstreambuf *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_19;
  long local_18;
  long local_10;
  char local_2;
  char local_1;
  
  local_48 = param_2;
  uStack_40 = param_3;
  local_38 = param_1;
  FUN_001bd9b4(&local_30,0xffffffffffffffff);
  uVar4 = FUN_001baf14(8,*(undefined4 *)(local_38 + 0x40));
  iVar3 = FUN_001baf14(uVar4,param_4);
  local_1 = iVar3 != 0;
  uVar4 = FUN_001baf14(0x10,*(undefined4 *)(local_38 + 0x40));
  iVar3 = FUN_001baf14(uVar4,param_4);
  local_2 = iVar3 != 0;
  if (local_1 == '\0') {
    local_10 = wstreambuf::pbase(local_38);
  }
  else {
    local_10 = wstreambuf::eback(local_38);
  }
  if (((local_10 == 0) && (lVar5 = FUN_001edf44(&local_48), lVar5 != 0)) ||
     ((local_1 == '\0' && (local_2 == '\0')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _M_update_egptr((wstringbuf *)local_38);
    local_18 = FUN_001edf44(&local_48);
    if ((local_18 < 0) || (lVar5 = wstreambuf::egptr(local_38), lVar5 - local_10 >> 2 < local_18)) {
      local_19 = '\0';
    }
    else {
      local_19 = '\x01';
    }
    this = local_38;
    if (local_19 != '\0') {
      if (local_1 != '\0') {
        pwVar6 = (wchar_t *)wstreambuf::eback(local_38);
        lVar5 = wstreambuf::eback(local_38);
        lVar7 = local_18 * 4;
        pwVar8 = (wchar_t *)wstreambuf::egptr(local_38);
        wstreambuf::setg(this,pwVar6,(wchar_t *)(lVar5 + lVar7),pwVar8);
      }
      if (local_2 != '\0') {
        pwVar6 = (wchar_t *)wstreambuf::pbase(local_38);
        pwVar8 = (wchar_t *)wstreambuf::epptr(local_38);
        _M_pbump((wstringbuf *)local_38,pwVar6,pwVar8,local_18);
      }
      local_30 = local_48;
      uStack_28 = uStack_40;
    }
  }
  auVar2._8_8_ = uStack_28;
  auVar2._0_8_ = local_30;
  return auVar2;
}

