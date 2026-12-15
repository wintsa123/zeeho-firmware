// 功能：功能未能确认；可见将 0xb 写入 param_1 偏移 0x55 处的操作。
// rea decompile_all
// name: FUN_00449c44
// address: 0x449c44
// body: available
// range: 0x449c44-0x449d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x449d38 to 0x41711c FUN_0041711c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449c44(long *param_1,undefined1 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = FUN_00416fcc(100);
  if (lVar3 == 0) {
    return;
  }
  FUN_00441134(lVar3,6,param_2);
  uVar4 = FUN_004411b4(lVar3);
  FUN_004418c0(lVar3,param_5);
  FUN_00441214(lVar3,uVar4);
  FUN_004384a0(param_1,
               "Sending Device Discoverability Response to %02x:%02x:%02x:%02x:%02x:%02x (status %u freq %d)"
               ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_5,param_4);
  uVar4 = *(undefined8 *)(lVar3 + 8);
  uVar1 = *(undefined8 *)(lVar3 + 0x10);
  *(undefined4 *)(param_1 + 0x55) = 0xb;
  iVar2 = FUN_0043d330(param_1,param_4,param_3,*param_1 + 0x428,*param_1 + 0x428,uVar1,uVar4,200);
  if (iVar2 < 0) {
    FUN_004384a0(param_1,"Failed to send Action frame");
  }
  FUN_0041711c(lVar3);
  return;
}

