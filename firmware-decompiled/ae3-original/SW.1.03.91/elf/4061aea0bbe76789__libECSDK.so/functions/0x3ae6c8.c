// 功能：功能未能确认；可见对 std::string::resize、std::string::_M_leak_hard 的调用。
// rea decompile_all
// name: std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
// address: 0x3ae6c8
// body: available
// range: 0x3ae6c8-0x3ae817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5
          ,char param_6,long param_7,undefined8 param_8,string *param_9)

{
  char *pcVar1;
  char *pcVar2;
  ctype *this;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_10 [8];
  char *local_8;
  
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0xd0));
  local_8 = &DAT_00555b90;
  if (param_6 == '\0') {
    auVar7 = _M_extract<false>(param_1,param_2,param_3,param_4,param_5,param_7,param_8,&local_8);
    uVar3 = auVar7._0_8_;
    uVar6 = param_3 & 0xffffffff00000000 | auVar7._8_8_ & 0xffffffff;
    uVar5 = *(ulong *)(local_8 + -0x18);
  }
  else {
                    /* try { // try from 003ae744 to 003ae7f7 has its CatchHandler @ 003ae818 */
    auVar7 = _M_extract<true>();
    uVar3 = auVar7._0_8_;
    uVar6 = param_3 & 0xffffffff00000000 | auVar7._8_8_ & 0xffffffff;
    uVar5 = *(ulong *)(local_8 + -0x18);
  }
  if (uVar5 != 0) {
    std::string::resize(param_9,uVar5,'\0');
    pcVar2 = local_8;
    pcVar1 = local_8 + uVar5;
    pcVar4 = *(char **)param_9;
    if (-1 < *(int *)(pcVar4 + -8)) {
      std::string::_M_leak_hard(param_9);
      pcVar4 = *(char **)param_9;
    }
    ctype<char>::widen((ctype<char> *)this,pcVar2,pcVar1,pcVar4);
  }
  if (local_8 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,auStack_10);
  }
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = uVar3;
  return auVar7;
}

