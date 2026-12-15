// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00469bf0
// address: 0x469bf0
// body: available
// range: 0x469bf0-0x469cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469bf0(undefined8 param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong local_18;
  long local_10;
  long local_8;
  
  if (param_4 != 0) {
    return;
  }
  lVar2 = FUN_00469bcc(*(undefined8 *)(param_2 + 0x70),&local_18);
  if ((*(byte *)(param_2 + 0x62) >> 3 & 1) == 0) {
    lVar3 = 0xa8c0;
  }
  else {
    FUN_0041af0c(&local_10);
    lVar3 = (*(long *)(param_2 + 0x178) - local_10) + (*(long *)(param_2 + 0x180) - local_8 >> 0x3f)
    ;
    if (lVar3 < 1) {
      lVar3 = 1;
    }
  }
  if (param_3 == 0 || lVar2 == 0) {
    if (param_3 == 0) {
      FUN_00467a6c(param_1,param_2);
    }
  }
  else if (((0x1f < local_18) && ((*(byte *)(param_2 + 0x62) & 6) == 0)) &&
          (iVar1 = FUN_00483d44(*(undefined8 *)(param_2 + 0xc0),lVar2,local_18,lVar3,
                                *(undefined8 *)(param_2 + 0x70)), iVar1 == 0)) {
    FUN_00416d54(param_1,param_2 + 0x10,8,1,"Added PMKSA cache entry (IEEE 802.1X)");
  }
  return;
}

