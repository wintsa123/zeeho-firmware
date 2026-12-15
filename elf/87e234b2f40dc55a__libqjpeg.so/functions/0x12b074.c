// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012b074
// address: 0x12b074
// body: available
// range: 0x12b074-0x12b13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b074(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x288);
  lVar3 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x7fc);
  *(long *)(lVar6 + 0x50) = lVar3 + 0x3fc;
  lVar6 = 0;
  do {
    iVar4 = (int)lVar6;
    *(int *)(lVar3 + lVar6 * 4 + 0x3fc) = iVar4;
    lVar1 = lVar6 * -4;
    lVar6 = lVar6 + 1;
    *(int *)(lVar3 + lVar1 + 0x3fc) = -iVar4;
  } while (lVar6 != 0x10);
  lVar6 = 0x11;
  iVar4 = 0x10;
  do {
    *(int *)(lVar3 + lVar6 * 4 + 0x3f8) = iVar4;
    *(int *)(lVar3 + lVar6 * -4 + 0x400) = -iVar4;
    uVar5 = (uint)lVar6;
    lVar6 = lVar6 + 1;
    iVar4 = iVar4 + (~uVar5 & 1);
  } while (lVar6 != 0x31);
  lVar6 = 0;
  do {
    lVar1 = lVar3 + lVar6;
    *(int *)(lVar1 + 0x4bc) = iVar4;
    lVar2 = lVar6 * -2;
    lVar6 = lVar6 + 4;
    *(int *)(lVar1 + lVar2 + 0x33c) = -iVar4;
  } while (lVar6 != 0x340);
  return;
}

