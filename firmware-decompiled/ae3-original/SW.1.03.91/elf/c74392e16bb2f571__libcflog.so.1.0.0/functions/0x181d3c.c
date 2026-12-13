// 功能：string：交换对象内容。
// rea decompile_all
// name: std::__cxx11::string::swap
// address: 0x181d3c
// body: available
// range: 0x181d3c-0x182043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::swap(std::__cxx11::string&) */

void __thiscall std::__cxx11::string::swap(string *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  allocator *paVar3;
  allocator *paVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  char acStack_30 [16];
  ulong local_20;
  ulong local_18;
  char *local_10;
  ulong local_8;
  
  if (this == param_1) {
    return;
  }
  paVar3 = (allocator *)_M_get_allocator(this);
  paVar4 = (allocator *)_M_get_allocator(param_1);
  __gnu_cxx::__alloc_traits<std::allocator<char>>::_S_on_swap(paVar3,paVar4);
  cVar2 = _M_is_local(this);
  if (cVar2 == '\0') {
    local_8 = *(ulong *)(this + 0x10);
    cVar2 = _M_is_local(param_1);
    if (cVar2 == '\0') {
      local_10 = (char *)_M_data(this);
      pcVar6 = (char *)_M_data(param_1);
      _M_data(this,pcVar6);
      _M_data(param_1,local_10);
      _M_capacity(this,*(ulong *)(param_1 + 0x10));
    }
    else {
      char_traits<char>::copy((char *)(this + 0x10),(char *)(param_1 + 0x10),0x10);
      pcVar6 = (char *)_M_data(this);
      _M_data(param_1,pcVar6);
      _M_data(this,(char *)(this + 0x10));
    }
    _M_capacity(param_1,local_8);
  }
  else {
    cVar2 = _M_is_local(param_1);
    if (cVar2 == '\0') {
      local_18 = *(ulong *)(param_1 + 0x10);
      char_traits<char>::copy((char *)(param_1 + 0x10),(char *)(this + 0x10),0x10);
      pcVar6 = (char *)_M_data(param_1);
      _M_data(this,pcVar6);
      _M_data(param_1,(char *)(param_1 + 0x10));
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
        char_traits<char>::copy(acStack_30,(char *)(param_1 + 0x10),0x10);
        char_traits<char>::copy((char *)(param_1 + 0x10),(char *)(this + 0x10),0x10);
        char_traits<char>::copy((char *)(this + 0x10),acStack_30,0x10);
      }
      else {
        lVar5 = length(param_1);
        if (lVar5 != 0) {
          char_traits<char>::copy((char *)(this + 0x10),(char *)(param_1 + 0x10),0x10);
          uVar7 = length(param_1);
          _M_length(this,uVar7);
          _M_set_length(param_1,0);
          return;
        }
        lVar5 = length(this);
        if (lVar5 != 0) {
          char_traits<char>::copy((char *)(param_1 + 0x10),(char *)(this + 0x10),0x10);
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

