// 功能：功能未能确认；可见将 0xffff 写入 param_2 偏移 0x188 处的操作。
// rea decompile_all
// name: FUN_004664ec
// address: 0x4664ec
// body: available
// range: 0x4664ec-0x46667f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x466540 to 0x466364 FUN_00466364 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x46667c to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004664ec(long *param_1,long param_2,undefined2 param_3)

{
  if ((*(int **)(*param_1 + 0x890) == (int *)0x0) || (**(int **)(*param_1 + 0x890) != 3)) {
    FUN_004161dc(2,"%s: deauthenticate STA %02x:%02x:%02x:%02x:%02x:%02x",param_1[2],
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    *(undefined2 *)(param_2 + 0x188) = 0xffff;
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xffff7ffc;
    FUN_00466150(param_1,param_2,0);
    *(undefined4 *)(param_2 + 0x68) = 3;
    FUN_004161dc(2,
                 "%s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - AP_MAX_INACTIVITY_AFTER_DEAUTH)"
                 ,"ap_sta_deauthenticate",*(undefined1 *)(param_2 + 0x10),
                 *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                 *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                 *(undefined1 *)(param_2 + 0x15),5);
    FUN_0041bce8(&LAB_0046737c,param_1,param_2);
    FUN_0041bba8(5,0,&LAB_0046737c,param_1,param_2);
    FUN_004692c8(param_1,param_2);
    *(undefined2 *)(param_2 + 0x6c) = param_3;
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x40000000;
    FUN_0041bce8(FUN_00465c8c,param_1,param_2);
    FUN_0041bba8((uint)((ulong)*(undefined8 *)(*param_1 + 0x858) >> 0x10) & 2,0,FUN_00465c8c,param_1
                 ,param_2);
    return;
  }
  FUN_00466364(param_1,param_2,param_3);
  return;
}

