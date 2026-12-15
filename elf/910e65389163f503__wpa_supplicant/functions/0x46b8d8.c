// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_0046aab4。
// rea decompile_all
// name: FUN_0046b8d8
// address: 0x46b8d8
// body: available
// range: 0x46b8d8-0x46ba1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46ba18 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046b8d8(undefined8 param_1,int *param_2)

{
  int iVar1;
  
  if ((0 < *param_2) && (iVar1 = *param_2 + -1, *param_2 = iVar1, iVar1 == 0)) {
    FUN_004161dc(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x - aWhile --> 0",(char)param_2[0x3f],
                 *(undefined1 *)((long)param_2 + 0xfd),*(undefined1 *)((long)param_2 + 0xfe),
                 *(undefined1 *)((long)param_2 + 0xff),(char)param_2[0x40],
                 *(undefined1 *)((long)param_2 + 0x101));
  }
  if ((0 < param_2[1]) && (iVar1 = param_2[1] + -1, param_2[1] = iVar1, iVar1 == 0)) {
    FUN_004161dc(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x - quietWhile --> 0",
                 (char)param_2[0x3f],*(undefined1 *)((long)param_2 + 0xfd),
                 *(undefined1 *)((long)param_2 + 0xfe),*(undefined1 *)((long)param_2 + 0xff),
                 (char)param_2[0x40],*(undefined1 *)((long)param_2 + 0x101));
  }
  if ((0 < param_2[2]) && (iVar1 = param_2[2] + -1, param_2[2] = iVar1, iVar1 == 0)) {
    FUN_004161dc(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x - reAuthWhen --> 0",
                 (char)param_2[0x3f],*(undefined1 *)((long)param_2 + 0xfd),
                 *(undefined1 *)((long)param_2 + 0xfe),*(undefined1 *)((long)param_2 + 0xff),
                 (char)param_2[0x40],*(undefined1 *)((long)param_2 + 0x101));
  }
  iVar1 = *(int *)(*(long *)(param_2 + 0x42) + 0x14);
  if ((0 < iVar1) &&
     (iVar1 = iVar1 + -1, *(int *)(*(long *)(param_2 + 0x42) + 0x14) = iVar1, iVar1 == 0)) {
    FUN_004161dc(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x - (EAP) retransWhile --> 0",
                 (char)param_2[0x3f],*(undefined1 *)((long)param_2 + 0xfd),
                 *(undefined1 *)((long)param_2 + 0xfe),*(undefined1 *)((long)param_2 + 0xff),
                 (char)param_2[0x40],*(undefined1 *)((long)param_2 + 0x101));
  }
  FUN_0046aab4(param_2);
  FUN_0041bba8(1,0,FUN_0046b8d8,param_1,param_2);
  return;
}

