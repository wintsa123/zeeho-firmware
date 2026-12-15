// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00419760
// address: 0x419760
// body: available
// range: 0x419760-0x41995b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419760(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  int extraout_w1;
  int extraout_w1_00;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  long local_58;
  long local_50;
  long local_48;
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  param_1 = (undefined8 *)*param_1;
  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '\0') {
    return;
  }
  lVar5 = *param_3;
  uVar6 = *param_2;
  local_20 = (undefined1 *)CONCAT71(local_20._1_7_,0x2d);
  lVar2 = FUN_00418780(uVar6,lVar5,&local_20,0);
  if (lVar5 == lVar2) {
    *pcVar4 = '\0';
    return;
  }
  local_40 = auStack_30;
  FUN_0040bb60(&local_40,uVar6,lVar2);
  local_20 = auStack_10;
                    /* try { // try from 004197e8 to 004197eb has its CatchHandler @ 00419994 */
  FUN_0040bb60(&local_20,lVar2 + 1,lVar5);
  puVar1 = local_40 + local_38;
                    /* try { // try from 00419804 to 004198e7 has its CatchHandler @ 0041995c */
  puVar3 = (undefined1 *)FUN_00419620(local_40,puVar1,&LAB_0040a090,0);
  if ((puVar1 == puVar3) &&
     (puVar1 = local_20 + local_18,
     puVar3 = (undefined1 *)FUN_00419620(local_20,puVar1,&LAB_0040a090,0), puVar1 == puVar3)) {
    local_58 = -1;
    if ((local_38 != 0) &&
       (FUN_0040fa88(local_40,local_40 + local_38,&local_48,10), extraout_w1 == 0)) {
      local_58 = local_48;
    }
    local_50 = -1;
    if (local_18 == 0) {
      if (local_58 == -1) goto LAB_00419810;
    }
    else {
      FUN_0040fa88(local_20,local_20 + local_18,&local_48,10);
      if (extraout_w1_00 == 0) {
        local_50 = local_48;
      }
      if ((local_58 == -1 && local_50 == -1) ||
         ((local_50 < local_58 && local_50 != -1) && local_58 != -1)) goto LAB_00419810;
    }
    FUN_0040fb90(param_1[2],&local_58,&local_50);
  }
  else {
LAB_00419810:
    *(undefined1 *)*param_1 = 0;
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  if (local_40 == auStack_30) {
    return;
  }
  operator_delete(local_40);
  return;
}

