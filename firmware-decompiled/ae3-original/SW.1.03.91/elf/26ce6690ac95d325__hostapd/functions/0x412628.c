// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 0x9c 处的操作。
// rea decompile_all
// name: FUN_00412628
// address: 0x412628
// body: available
// range: 0x412628-0x412703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412638 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4126ac to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x412700 to 0x419a24 FUN_00419a24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412628(undefined8 param_1,undefined1 *param_2)

{
  long lVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    FUN_00427ff0(2,"hostapd_notif_disassoc: Skip event with no address");
    return;
  }
  FUN_00428a48(param_1,param_2,1,2,"disassociated");
  lVar1 = FUN_00418690(param_1,param_2);
  if (lVar1 == 0) {
    FUN_00427ff0(2,"Disassociation notification for unknown STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  FUN_00418f3c(param_1,lVar1,0);
  *(uint *)(lVar1 + 0x34) = *(uint *)(lVar1 + 0x34) & 0xfffffffc;
  FUN_0041e9f0(*(undefined8 *)(lVar1 + 0xc0),2);
  *(undefined4 *)(lVar1 + 0x9c) = 1;
  FUN_00416a58(*(undefined8 *)(lVar1 + 0x70),0);
  FUN_00419a24(param_1,lVar1);
  return;
}

