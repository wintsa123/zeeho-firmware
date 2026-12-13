// 功能：功能未能确认；可见对 wstreambuf::pbase、wstreambuf::eback 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::seekoff
// address: 0x2394ec
// body: available
// range: 0x2394ec-0x23986f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::__cxx11::wstringbuf::seekoff(wstringbuf *this,long param_1,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  wchar_t *pwVar6;
  long lVar7;
  wchar_t *pwVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  char local_13;
  byte local_12;
  byte local_11;
  long local_10;
  long local_8;
  
  FUN_001bd9b4(&local_50,0xffffffffffffffff);
  uVar4 = FUN_001baf14(8,*(undefined4 *)(this + 0x40));
  iVar3 = FUN_001baf14(uVar4,param_4);
  local_11 = iVar3 != 0;
  uVar4 = FUN_001baf14(0x10,*(undefined4 *)(this + 0x40));
  iVar3 = FUN_001baf14(uVar4,param_4);
  local_12 = iVar3 != 0;
  if (((local_11 == 0) || (!(bool)local_12)) || (param_3 == 1)) {
    local_13 = '\0';
  }
  else {
    local_13 = '\x01';
  }
  iVar3 = FUN_001baf14(param_4,0x10);
  local_11 = (local_11 & iVar3 == 0) != 0;
  iVar3 = FUN_001baf14(param_4,8);
  local_12 = (local_12 & iVar3 == 0) != 0;
  if (local_11 == '\0') {
    local_20 = wstreambuf::pbase((wstreambuf *)this);
  }
  else {
    local_20 = wstreambuf::eback((wstreambuf *)this);
  }
  if (((local_20 != 0) || (param_1 == 0)) &&
     ((local_11 != '\0' || ((local_12 != '\0' || (local_13 != '\0')))))) {
    _M_update_egptr(this);
    local_10 = param_1;
    local_8 = param_1;
    if (param_3 == 1) {
      lVar5 = wstreambuf::gptr((wstreambuf *)this);
      local_8 = local_8 + (lVar5 - local_20 >> 2);
      lVar5 = wstreambuf::pptr((wstreambuf *)this);
      local_10 = local_10 + (lVar5 - local_20 >> 2);
    }
    else if (param_3 == 2) {
      lVar5 = wstreambuf::egptr((wstreambuf *)this);
      local_10 = local_8 + (lVar5 - local_20 >> 2);
      local_8 = local_10;
    }
    if ((((local_11 == '\0') && (local_13 == '\0')) || (local_8 < 0)) ||
       (lVar5 = wstreambuf::egptr((wstreambuf *)this), lVar5 - local_20 >> 2 < local_8)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pwVar6 = (wchar_t *)wstreambuf::eback((wstreambuf *)this);
      lVar5 = wstreambuf::eback((wstreambuf *)this);
      lVar7 = local_8 * 4;
      pwVar8 = (wchar_t *)wstreambuf::egptr((wstreambuf *)this);
      wstreambuf::setg((wstreambuf *)this,pwVar6,(wchar_t *)(lVar5 + lVar7),pwVar8);
      FUN_001bd9b4(&local_40,local_8);
      local_50 = local_40;
      uStack_48 = uStack_38;
    }
    if (((local_12 == '\0') && (local_13 == '\0')) ||
       ((local_10 < 0 ||
        (lVar5 = wstreambuf::egptr((wstreambuf *)this), lVar5 - local_20 >> 2 < local_10)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pwVar6 = (wchar_t *)wstreambuf::pbase((wstreambuf *)this);
      pwVar8 = (wchar_t *)wstreambuf::epptr((wstreambuf *)this);
      _M_pbump(this,pwVar6,pwVar8,local_10);
      FUN_001bd9b4(&local_30,local_10);
      local_50 = local_30;
      uStack_48 = uStack_28;
    }
  }
  auVar2._8_8_ = uStack_48;
  auVar2._0_8_ = local_50;
  return auVar2;
}

