// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0043cc28
// address: 0x43cc28
// body: available
// range: 0x43cc28-0x43d39f inclusive
// range: 0x43d3dc-0x43d3eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043cc28(long param_1)

{
  long lVar1;
  ulong local_10;
  undefined4 local_8;
  
  lVar1 = param_1 + 8;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_10 = 0x4116a2fc3f0c7bfe;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
                    /* try { // try from 0043cc74 to 0043d39b has its CatchHandler @ 0043d3a0 */
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x411c1fd44032e5ef;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x4114fd883fba94b4;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x4112855a40203d75;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x410fc6ee3fdb81c7;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40f923f24006ff2e;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40e072263fa4a15a;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40c243813fe67b78;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40a52dd13f7ea0cb;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40988eae3fe44988;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x408559b83f717529;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x4089bd983fed1149;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x406330903f881826;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x407ea0cb40018256;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x404b0b413fb3feeb;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40780afa40142ad0;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x40412a884000695e;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x407c6edb4033fee7;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x405b81c7402e820e;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x408440c24050881a;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x412ec84d3ffea0cb;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x4144bbae4031ccf7;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x413adaf5403ddfa0;
  FUN_0041eb44(lVar1,&local_10);
  local_10 = 0x414f28e2406bf851;
  FUN_0041eb44(lVar1,&local_10);
  lVar1 = param_1 + 0x20;
  local_10 = local_10 & 0xffffffffffff0000;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 1;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 2;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 3;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 4;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 5;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 6;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 7;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 8;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 9;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 10;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xb;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xc;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xd;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xe;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xf;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x10;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x11;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x12;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x13;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x14;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x15;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x16;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x17;
  FUN_0042ac78(lVar1,&local_10);
  local_10 = (ulong)local_10._2_6_ << 0x10;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 2;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 4;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 6;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 8;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 10;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xc;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xe;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x10;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x12;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x13;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x11;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xf;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xd;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0xb;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 9;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 7;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 5;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 3;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 1;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x14;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x16;
  FUN_0042ac78(lVar1,&local_10);
  local_10._0_2_ = 0x17;
  FUN_0042ac78(lVar1,&local_10);
  local_10 = CONCAT62(local_10._2_6_,0x15);
  FUN_0042ac78(lVar1,&local_10);
  param_1 = param_1 + 0x40;
  local_10 = 0x1400000005;
  local_8 = 0;
  FUN_0043b78c(param_1,&local_10);
  local_10 = 0x400000005;
  local_8 = 0x28;
  FUN_0043b78c(param_1,&local_10);
  local_10 = 0x1400000005;
  local_8 = 0x30;
  FUN_0043b78c(param_1,&local_10);
  local_10 = 0x400000005;
  local_8 = 0x58;
  FUN_0043b78c(param_1,&local_10);
  return;
}

