// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_0041bce8。
// rea decompile_all
// name: FUN_0042958c
// address: 0x42958c
// body: available
// range: 0x42958c-0x429683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429680 to 0x412b98 FUN_00412b98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042958c(long param_1)

{
  *(int *)(param_1 + 0xcb0) = *(int *)(param_1 + 0xcb0) + 1;
  FUN_004161dc(2,"P2P: Join scan attempt %d");
  if (10 < *(int *)(param_1 + 0xcb0)) {
    FUN_004161dc(2,
                 "P2P: Failed to find GO %02x:%02x:%02x:%02x:%02x:%02x for join operationg - stop join attempt"
                 ,*(undefined1 *)(param_1 + 0xc78),*(undefined1 *)(param_1 + 0xc79),
                 *(undefined1 *)(param_1 + 0xc7a),*(undefined1 *)(param_1 + 0xc7b),
                 *(undefined1 *)(param_1 + 0xc7c),*(undefined1 *)(param_1 + 0xc7d));
    FUN_0041bce8(FUN_00430fb8,param_1,0);
    if ((*(byte *)(param_1 + 0xd34) >> 1 & 1) == 0) {
      FUN_00416828(*(undefined8 *)(param_1 + 0x28),3,"P2P-GROUP-FORMATION-FAILURE ");
      FUN_00412b98(param_1,&DAT_005034e4);
      return;
    }
    *(byte *)(param_1 + 0xd34) = *(byte *)(param_1 + 0xd34) & 0xfd;
    FUN_00416828(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=N/A",
                 *(undefined1 *)(param_1 + 0xc7e),*(undefined1 *)(param_1 + 0xc7f),
                 *(undefined1 *)(param_1 + 0xc80),*(undefined1 *)(param_1 + 0xc81),
                 *(undefined1 *)(param_1 + 0xc82),*(undefined1 *)(param_1 + 0xc83));
  }
  return;
}

