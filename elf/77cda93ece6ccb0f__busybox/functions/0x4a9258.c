// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_004a9258
// address: 0x4a9258
// body: available
// range: 0x4a9258-0x4a930f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a92fc to 0x4a8358 FUN_004a8358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a9258(int param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar2 = DAT_00529378;
  if (*(long *)(DAT_00529378 + 0x18) == 0) {
    return;
  }
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  puVar4 = *(undefined8 **)(lVar2 + 0x18);
  iVar5 = 0;
  do {
    if (*(int *)(puVar4 + 1) <= iVar5) {
      *(undefined8 *)(lVar2 + 0x18) = *puVar4;
      FUN_00437fd0(puVar4);
      FUN_004a8358();
      return;
    }
    iVar3 = *(int *)((long)puVar4 + (long)iVar5 * 8 + 0xc);
    iVar1 = *(int *)(puVar4 + (long)iVar5 + 2);
    if (iVar1 == -1) {
      if (param_1 == 0) {
LAB_004a92d4:
        FUN_004024f0(iVar3);
      }
    }
    else if (iVar1 != -2) {
      if (param_1 == 0) {
        FUN_004a921c(iVar1,iVar3);
      }
      iVar3 = iVar1;
      goto LAB_004a92d4;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

