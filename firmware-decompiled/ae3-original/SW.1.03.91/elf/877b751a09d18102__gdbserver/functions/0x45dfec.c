// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、allocator 的调用。
// rea decompile_all
// name: FUN_0045dfec
// address: 0x45dfec
// body: available
// range: 0x45dfec-0x45e12b inclusive
// range: 0x45e168-0x45e173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045dfec(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a8;
  string asStack_98 [32];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  string asStack_58 [32];
  allocator aaStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  int local_c;
  long local_8;
  
  local_b0 = param_2;
  local_a8 = param_1;
  local_8 = FUN_00430988();
  FUN_004726f8(auStack_78,*(undefined4 *)(local_8 + 0x50));
                    /* try { // try from 0045e024 to 0045e027 has its CatchHandler @ 0045e154 */
  FUN_0040cd58(asStack_98,local_b0);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  std::allocator<char>::allocator();
                    /* try { // try from 0045e04c to 0045e04f has its CatchHandler @ 0045e13c */
  std::__cxx11::string::string(asStack_58,pcVar1,aaStack_38);
                    /* try { // try from 0045e050 to 0045e087 has its CatchHandler @ 0045e12c */
  FUN_00430d2c();
  uVar2 = FUN_0040ddec();
  local_c = FUN_00474a58(local_a8,asStack_58,uVar2,FUN_0045ded8,0,0,0,0);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::__cxx11::string::~string(asStack_98);
  FUN_004727f4(auStack_78);
  FUN_0045ce68(local_c,0);
  FUN_00409e20(&local_30,local_c,(long)local_c,0);
  local_70 = local_30;
  uStack_68 = uStack_28;
  local_60 = local_20;
  local_d0 = local_30;
  uStack_c8 = uStack_28;
  local_c0 = local_20;
  local_18 = FUN_0045de4c(&local_d0);
  *(undefined4 *)(local_18 + 0x88) = 1;
  FUN_00474354(local_c,local_a8);
  return local_c;
}

