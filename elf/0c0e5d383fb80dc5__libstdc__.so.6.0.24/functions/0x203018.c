// 功能：功能未能确认；可见对 _M_widen_init、_M_put 的调用。
// rea decompile_all
// name: std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
// address: 0x203018
// body: available
// range: 0x203018-0x20312f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, tm
   const*, char, char) const */

undefined1  [16]
std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined8 param_1,long *param_2,char param_3,long param_4,undefined8 param_5,tm *param_6
          ,char param_7,char param_8)

{
  ctype *this;
  __timepunct *this_00;
  size_t sVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ctype local_88;
  char local_87;
  char local_86;
  undefined1 local_85;
  char acStack_80 [128];
  
  this = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  this_00 = use_facet<std::__timepunct<char>>((locale *)(param_4 + 0xd0));
  if (this[0x38] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    local_88 = (ctype)0x25;
    if (*(code **)(*(long *)this + 0x30) != ctype<char>::do_widen) {
      local_88 = (ctype)(**(code **)(*(long *)this + 0x30))(this);
    }
  }
  else {
    local_88 = this[0x5e];
  }
  if (param_8 == '\0') {
    local_86 = '\0';
    local_87 = param_7;
  }
  else {
    local_85 = 0;
    local_87 = param_8;
    local_86 = param_7;
  }
  __timepunct<char>::_M_put((__timepunct<char> *)this_00,acStack_80,0x80,(char *)&local_88,param_6);
  sVar1 = strlen(acStack_80);
  if (param_3 == '\0') {
    lVar2 = (**(code **)(*param_2 + 0x60))(param_2,acStack_80,(long)(int)sVar1);
    param_3 = (int)sVar1 != lVar2;
  }
  auVar3[8] = param_3;
  auVar3._0_8_ = param_2;
  auVar3._9_7_ = 0;
  return auVar3;
}

