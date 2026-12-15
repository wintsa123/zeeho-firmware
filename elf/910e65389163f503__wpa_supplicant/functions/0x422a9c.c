// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00422a9c
// address: 0x422a9c
// body: available
// range: 0x422a9c-0x422bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422b84 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x422ba8 to 0x45afb0 FUN_0045afb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00422a9c(long param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  
  FUN_004161dc(2,"RX pre-auth from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],param_2[2],
               param_2[3],param_2[4],param_2[5]);
  FUN_004162a8(1,"RX pre-auth",param_3,param_4);
  lVar2 = *(long *)(param_1 + 0x368);
  if (((lVar2 == 0) ||
      (((*(char *)(param_1 + 0x360) == '\0' && *(char *)(param_1 + 0x361) == '\0') &&
       (*(char *)(param_1 + 0x362) == '\0' && *(char *)(param_1 + 0x363) == '\0')) &&
       (*(char *)(param_1 + 0x364) == '\0' && *(char *)(param_1 + 0x365) == '\0'))) ||
     (iVar1 = memcmp((void *)(param_1 + 0x360),param_2,6), iVar1 != 0)) {
    FUN_004161dc(4,
                 "RSN pre-auth frame received from unexpected source %02x:%02x:%02x:%02x:%02x:%02x - dropped"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  FUN_0045afb0(lVar2,param_2,param_3,param_4);
  return;
}

