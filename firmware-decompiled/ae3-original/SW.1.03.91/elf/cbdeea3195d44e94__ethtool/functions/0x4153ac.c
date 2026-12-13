// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_004153ac
// address: 0x4153ac
// body: available
// range: 0x4153ac-0x415473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004153ac(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  fputs("ST GMAC Registers\n",stdout);
  fputs("GMAC Registers\n",stdout);
  do {
    lVar1 = lVar3 * 4;
    iVar2 = (int)lVar3;
    lVar3 = lVar3 + 1;
    fprintf(stdout,"Reg%d  0x%08X\n",iVar2,*(uint *)(param_2 + 0xc + lVar1));
  } while (lVar3 != 0x37);
  lVar3 = 0;
  fputc(10,stdout);
  fputs("DMA Registers\n",stdout);
  do {
    lVar1 = lVar3 * 4;
    iVar2 = (int)lVar3;
    lVar3 = lVar3 + 1;
    fprintf(stdout,"Reg%d  0x%08X\n",iVar2,*(uint *)(param_2 + 0xc + lVar1 + 0xdc));
  } while (lVar3 != 0x17);
  return 0;
}

