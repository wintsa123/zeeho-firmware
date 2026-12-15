// 功能：功能未能确认；函数体调用了 FUN_0041bce8、FUN_004161dc。
// rea decompile_all
// name: FUN_00427c24
// address: 0x427c24
// body: available
// range: 0x427c24-0x427d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x427cc4 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x427d18 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427c24(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  
  iVar1 = FUN_0041bce8(&LAB_0042cfc8,param_1,0);
  if (0 < iVar1) {
    FUN_004161dc(2,"P2P: Cancelled P2P group idle timeout");
  }
  lVar2 = *(long *)(param_1 + 0x118);
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x3d0) == 0)) {
    return;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0xe0) + 0x1e0);
  if ((*(int *)(lVar2 + 0x338) == 0) && (iVar1 == 0 || 10 < iVar1)) {
    iVar1 = 10;
  }
  else {
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 < 0) {
      if (*(int *)(lVar2 + 0x338) != 0) {
        return;
      }
      iVar1 = 0;
    }
  }
  if (*(int *)(param_1 + 0xc58) == 0) {
    if (*(int *)(param_1 + 0xc68) == 0) {
      FUN_004161dc(2,"P2P: Set P2P group idle timeout to %u seconds",iVar1);
      FUN_0041bba8(iVar1,0,&LAB_0042cfc8,param_1,0);
      return;
    }
    pcVar3 = 
    "P2P: Do not use P2P group idle timeout while waiting for initial 4-way handshake to complete";
  }
  else {
    pcVar3 = "P2P: Do not use P2P group idle timeout during provisioning";
  }
  FUN_004161dc(2,pcVar3);
  return;
}

