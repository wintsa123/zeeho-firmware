// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00460fb8
// address: 0x460fb8
// body: available
// range: 0x460fb8-0x4611d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x460ff0 to 0x46ded8 FUN_0046ded8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4611d0 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460fb8(long *param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  if (*(int *)((long)param_1 + 0x9b4) != 0) {
    FUN_0046ded8(param_1,param_2 + 0x10,0xe);
    return;
  }
  FUN_00464730(param_1,param_2 + 0x10);
  FUN_00466ca0(param_1,param_2);
  if ((*(long *)(param_2 + 0x120) == 0) && (-1 < *(char *)(param_2 + 0x61))) {
    *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) | 0x80;
    iVar2 = (int)param_1[0x169] + 1;
    *(int *)(param_1 + 0x169) = iVar2;
    if (iVar2 == 1) {
      FUN_0044b7f0(param_1);
    }
  }
  lVar3 = param_1[2];
  if (((*(int *)(lVar3 + 100) == 0) && (*(int *)(lVar3 + 0x254) == 0)) &&
     (*(int *)(lVar3 + 0x61c) == 0)) {
    FUN_00466150(param_1,param_2,1);
    FUN_0041af0c(param_2 + 0x168);
  }
  FUN_00469318(param_1,param_2);
  if (param_3 == 0) {
    FUN_00482c7c(param_1[0x131],*(undefined8 *)(param_2 + 0xc0));
  }
  else if ((2 < (ushort)(*(short *)(param_2 + 100) - 4U) && *(short *)(param_2 + 100) != 2) &&
          ((*(uint *)(param_2 + 0x34) & 0x3000) == 0)) {
    FUN_00483724(*(undefined8 *)(param_2 + 0xc0),4);
  }
  uVar1 = (uint)*(undefined8 *)(*param_1 + 0x858);
  if ((uVar1 >> 4 & 1) == 0) {
    if ((uVar1 >> 0x17 & 1) == 0) {
      FUN_004161dc(2,
                   "%s: %s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - ap_max_inactivity)"
                   ,param_1[2],"hostapd_new_assoc_sta",*(undefined1 *)(param_2 + 0x10),
                   *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                   *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                   *(undefined1 *)(param_2 + 0x15),*(undefined4 *)(param_1[2] + 0x358));
      FUN_0041bce8(&LAB_0046737c,param_1,param_2);
      FUN_0041bba8(*(undefined4 *)(param_1[2] + 0x358),0,&LAB_0046737c,param_1,param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_0041bce8(&LAB_0046737c,param_1,param_2);
    if (0 < iVar2) {
      FUN_004161dc(2,
                   "%s: %s: canceled wired ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,param_1[2],"hostapd_new_assoc_sta",*(undefined1 *)(param_2 + 0x10),
                   *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                   *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                   *(undefined1 *)(param_2 + 0x15));
    }
  }
  return;
}

