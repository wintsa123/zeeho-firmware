// 功能：wstring：交换对象内容。
// rea decompile_all
// name: std::__cxx11::wstring::swap
// address: 0x256e9c
// body: available
// range: 0x256e9c-0x2571a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::swap(std::__cxx11::wstring&) */

void __thiscall std::__cxx11::wstring::swap(wstring *this,wstring *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  wchar_t *pwVar6;
  ulong uVar7;
  undefined1 auStack_30 [16];
  ulong local_20;
  ulong local_18;
  wchar_t *local_10;
  ulong local_8;
  
  if (this == param_1) {
    return;
  }
  uVar3 = _M_get_allocator(this);
  uVar4 = _M_get_allocator(param_1);
  FUN_00258aac(uVar3,uVar4);
  cVar2 = _M_is_local(this);
  if (cVar2 == '\0') {
    local_8 = *(ulong *)(this + 0x10);
    cVar2 = _M_is_local(param_1);
    if (cVar2 == '\0') {
      local_10 = (wchar_t *)_M_data(this);
      pwVar6 = (wchar_t *)_M_data(param_1);
      _M_data(this,pwVar6);
      _M_data(param_1,local_10);
      _M_capacity(this,*(ulong *)(param_1 + 0x10));
    }
    else {
      FUN_0019c1a8(this + 0x10,param_1 + 0x10,4);
      pwVar6 = (wchar_t *)_M_data(this);
      _M_data(param_1,pwVar6);
      _M_data(this,(wchar_t *)(this + 0x10));
    }
    _M_capacity(param_1,local_8);
  }
  else {
    cVar2 = _M_is_local(param_1);
    if (cVar2 == '\0') {
      local_18 = *(ulong *)(param_1 + 0x10);
      FUN_0019c1a8(param_1 + 0x10,this + 0x10,4);
      pwVar6 = (wchar_t *)_M_data(param_1);
      _M_data(this,pwVar6);
      _M_data(param_1,(wchar_t *)(param_1 + 0x10));
      _M_capacity(this,local_18);
    }
    else {
      lVar5 = length(this);
      if ((lVar5 == 0) || (lVar5 = length(param_1), lVar5 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_0019c1a8(auStack_30,param_1 + 0x10,4);
        FUN_0019c1a8(param_1 + 0x10,this + 0x10,4);
        FUN_0019c1a8(this + 0x10,auStack_30,4);
      }
      else {
        lVar5 = length(param_1);
        if (lVar5 != 0) {
          FUN_0019c1a8(this + 0x10,param_1 + 0x10,4);
          uVar7 = length(param_1);
          _M_length(this,uVar7);
          _M_set_length(param_1,0);
          return;
        }
        lVar5 = length(this);
        if (lVar5 != 0) {
          FUN_0019c1a8(param_1 + 0x10,this + 0x10,4);
          uVar7 = length(this);
          _M_length(param_1,uVar7);
          _M_set_length(this,0);
          return;
        }
      }
    }
  }
  local_20 = length(this);
  uVar7 = length(param_1);
  _M_length(this,uVar7);
  _M_length(param_1,local_20);
  return;
}

