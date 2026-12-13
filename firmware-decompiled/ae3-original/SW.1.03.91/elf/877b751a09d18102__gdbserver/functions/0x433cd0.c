// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_00433cd0
// address: 0x433cd0
// body: available
// range: 0x433cd0-0x433f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433cd0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 auStack_190 [128];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  int local_bc;
  char acStack_b8 [24];
  undefined1 auStack_a0 [104];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 *local_20;
  char local_11;
  long local_10;
  uint local_4;
  
  local_e0 = param_2;
  local_d8 = param_1;
  FUN_004301a8(&local_38,param_1);
  if (*(long *)(DAT_004d0e18 + 0x160) == 0) {
    local_4 = 0xffffffff;
  }
  else {
    local_100 = local_38;
    uStack_f8 = uStack_30;
    local_f0 = local_28;
    local_4 = (**(code **)(DAT_004d0e18 + 0x160))(&local_100);
  }
  if (*(long *)(DAT_004d0e18 + 0x240) == 0) {
    local_10 = 0;
  }
  else {
    local_100 = local_38;
    uStack_f8 = uStack_30;
    local_f0 = local_28;
    local_10 = (**(code **)(DAT_004d0e18 + 0x240))(&local_100);
  }
  if (*(long *)(DAT_004d0e18 + 0x268) != 0) {
    local_100 = local_38;
    uStack_f8 = uStack_30;
    local_f0 = local_28;
    cVar1 = (**(code **)(DAT_004d0e18 + 0x268))(&local_100,&local_c8,&local_bc);
    if (cVar1 != '\0') {
      local_11 = '\x01';
      goto LAB_00433e00;
    }
  }
  local_11 = '\0';
LAB_00433e00:
  local_100 = local_38;
  uStack_f8 = uStack_30;
  local_f0 = local_28;
  FUN_0042d5c4(auStack_a0,&local_100);
  FUN_0040a7e8(local_e0,"<thread id=\"%s\"",auStack_a0);
  if (local_4 != 0xffffffff) {
    sprintf(acStack_b8,"%d",(ulong)local_4);
    FUN_0040a7e8(local_e0," core=\"%s\"",acStack_b8);
  }
  if (local_10 != 0) {
    FUN_0040a7e8(local_e0," name=\"%s\"",local_10);
  }
  if (local_11 != '\0') {
    local_20 = auStack_190 + (0x80 - ((long)(local_bc * 2 + 1) + 0x1eU & 0xfffffffffffffff0));
    FUN_00417a3c(local_c8,local_20,local_bc);
    FUN_0040a7e8(local_e0," handle=\"%s\"",local_20);
  }
  FUN_0040a7e8(local_e0,&DAT_00487e28);
  return;
}

