// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00121f3c
// address: 0x121f3c
// body: available
// range: 0x121f3c-0x12202f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00121f3c(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  
  if ((*(int *)(param_1 + 100) != 0) || (*(int *)(param_1 + 0x18c) != 0)) {
    return false;
  }
  bVar4 = false;
  if (*(long *)(param_1 + 0x38) != 0x300000003) {
    return false;
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 == 2 || uVar1 == 0x10) {
    if (uVar1 == 0x10) {
      bVar3 = *(int *)(param_1 + 0x90) == 3;
      goto LAB_00121fa0;
    }
  }
  else if (9 < uVar1 - 6) {
    return false;
  }
  bVar3 = *(int *)(param_1 + 0x90) == *(int *)(&DAT_0012fa90 + (ulong)uVar1 * 4);
LAB_00121fa0:
  if ((((((bVar3) && (lVar5 = *(long *)(param_1 + 0x130), *(int *)(lVar5 + 8) == 2)) &&
        (*(int *)(lVar5 + 0x68) == 1)) &&
       ((*(int *)(lVar5 + 200) == 1 && (*(int *)(lVar5 + 0xc) < 3)))) &&
      ((*(int *)(lVar5 + 0x6c) == 1 &&
       ((*(int *)(lVar5 + 0xcc) == 1 &&
        (iVar2 = *(int *)(lVar5 + 0x24), iVar2 == *(int *)(param_1 + 0x1a0))))))) &&
     (iVar2 == *(int *)(lVar5 + 0x84))) {
    bVar4 = *(int *)(lVar5 + 0xe4) == iVar2;
  }
  return bVar4;
}

