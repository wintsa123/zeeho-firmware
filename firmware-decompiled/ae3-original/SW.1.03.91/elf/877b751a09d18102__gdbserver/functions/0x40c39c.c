// 功能：功能未能确认；可见对 vsnprintf、allocator 的调用。
// rea decompile_all
// name: FUN_0040c39c
// address: 0x40c39c
// body: available
// range: 0x40c39c-0x40c4df inclusive
// range: 0x40c508-0x40c517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0040c39c(string *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                     undefined8 param_9,char *param_10,undefined8 param_11,undefined8 param_12,
                     undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16
                     ,undefined8 param_17)

{
  char *__s;
  ulong uVar1;
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  char *local_f8;
  allocator aaStack_c8 [4];
  int local_c4;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_110 = auStack_40;
  uStack_108 = 0xffffff80ffffffc8;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  local_f8 = param_10;
  local_c0 = param_2;
  local_b0 = param_3;
  local_a0 = param_4;
  local_90 = param_5;
  local_80 = param_6;
  local_70 = param_7;
  local_60 = param_8;
  local_50 = param_9;
  local_38 = param_11;
  local_30 = param_12;
  local_28 = param_13;
  local_20 = param_14;
  local_18 = param_15;
  local_10 = param_16;
  local_8 = param_17;
  local_c4 = vsnprintf((char *)0x0,0,param_10,&local_120);
  uVar1 = (ulong)local_c4;
  std::allocator<char>::allocator();
                    /* try { // try from 0040c468 to 0040c46b has its CatchHandler @ 0040c4e0 */
  std::__cxx11::string::string(param_1,uVar1,'\0',aaStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
                    /* try { // try from 0040c4a4 to 0040c4a7 has its CatchHandler @ 0040c4f4 */
  __s = (char *)std::__cxx11::string::operator[]((ulong)param_1);
  uStack_108 = 0xffffff80ffffffc8;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  local_110 = auStack_40;
  vsprintf(__s,local_f8,&local_120);
  return param_1;
}

