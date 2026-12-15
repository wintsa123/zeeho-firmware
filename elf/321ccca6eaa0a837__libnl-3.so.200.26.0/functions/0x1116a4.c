// 功能：功能未能确认；可见对 nlmsg_get_dst、nlmsg_get_creds 的调用。
// rea decompile_all
// name: nl_send_iovec
// address: 0x1116a4
// body: available
// range: 0x1116a4-0x111757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nl_send_iovec(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  short *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_2c = 0;
  uStack_18._0_4_ = 0;
  uStack_18._4_4_ = 0;
  uStack_10 = 0;
  local_38 = (short *)(param_1 + 0xc);
  local_30 = 0xc;
  uStack_28 = (undefined4)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_1c = 0;
  local_c = 0;
  uStack_8 = 0;
  local_4 = 0;
  uStack_20 = param_4;
  psVar1 = (short *)nlmsg_get_dst(param_2);
  if (*psVar1 == 0x10) {
    local_38 = psVar1;
  }
  puVar2 = (undefined8 *)nlmsg_get_creds(param_2);
  if (puVar2 != (undefined8 *)0x0) {
    uStack_18 = &local_58;
    uStack_10 = 0x20;
    local_c = 0;
    local_58 = 0x1c;
    local_50 = 0x200000001;
    local_48 = *puVar2;
    local_40 = *(undefined4 *)(puVar2 + 1);
  }
  nl_sendmsg(param_1,param_2,&local_38);
  return;
}

