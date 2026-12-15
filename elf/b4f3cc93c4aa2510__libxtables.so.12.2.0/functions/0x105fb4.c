// 功能：功能未能确认；可见对 SUB82、SUB86 的调用。
// rea decompile_all
// name: xtables_ip6addr_to_anyname
// address: 0x105fb4
// body: available
// range: 0x105fb4-0x10602f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * xtables_ip6addr_to_anyname(undefined8 *param_1)

{
  int iVar1;
  undefined *puVar2;
  sockaddr local_20;
  undefined2 uStack_10;
  undefined6 local_e;
  undefined2 uStack_8;
  undefined2 local_6;
  
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  uStack_8 = 0;
  local_6 = 0;
  local_20.sa_family = 10;
  local_20.sa_data._6_2_ = SUB82(*param_1,0);
  local_20.sa_data._8_6_ = SUB86((ulong)*param_1 >> 0x10,0);
  uStack_10 = (undefined2)param_1[1];
  local_e = (undefined6)((ulong)param_1[1] >> 0x10);
  iVar1 = getnameinfo(&local_20,0x1c,&DAT_0011b7cf,0x400,(char *)0x0,0,0);
  if (iVar1 == 0) {
    puVar2 = &DAT_0011b7cf;
  }
  else {
    puVar2 = (undefined *)xtables_ip6addr_to_numeric(param_1);
  }
  return puVar2;
}

