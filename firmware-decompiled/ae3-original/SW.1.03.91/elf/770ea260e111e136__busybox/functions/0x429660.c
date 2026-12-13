// 功能：功能未能确认；可见对 sendmsg 的调用。
// rea decompile_all
// name: FUN_00429660
// address: 0x429660
// body: available
// range: 0x429660-0x4296f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429660(int *param_1,undefined2 param_2,undefined8 param_3,int param_4)

{
  iovec local_78;
  undefined8 local_68;
  long local_60;
  int local_58;
  undefined2 local_54;
  undefined2 local_52;
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [56];
  undefined1 local_10 [4];
  undefined8 local_c;
  undefined4 local_4;
  
  local_60 = (long)param_4;
  local_52 = 0x301;
  local_78.iov_base = &local_58;
  local_58 = param_4 + 0x10;
  local_4c = 0;
  auStack_48._12_4_ = 0;
  local_50 = param_1[7] + 1;
  auStack_48._32_4_ = 0;
  auStack_48._36_8_ = 0;
  auStack_48._44_8_ = 0;
  auStack_48._0_8_ = local_10;
  param_1[7] = local_50;
  param_1[8] = local_50;
  auStack_48._8_4_ = 0xc;
  auStack_48._16_8_ = &local_78;
  local_78.iov_len = 0x10;
  auStack_48._24_4_ = 2;
  auStack_48._28_4_ = 0;
  stack0xffffffffffffffec = 0x1000000000;
  local_c = 0;
  local_4 = 0;
  local_68 = param_3;
  local_54 = param_2;
  sendmsg(*param_1,(msghdr *)auStack_48,0);
  return;
}

