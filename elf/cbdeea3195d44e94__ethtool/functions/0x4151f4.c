// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_004151f4
// address: 0x4151f4
// body: available
// range: 0x4151f4-0x4153ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004151f4(undefined8 param_1,long param_2)

{
  long lVar1;
  int param2;
  long lVar2;
  
  lVar2 = 0;
  fputs("ST MAC 10/100 Registers\n",stdout);
  fprintf(stdout,"control reg  0x%08X\n",*(uint *)(param_2 + 0xc));
  fprintf(stdout,"addr HI 0x%08X\n",*(uint *)(param_2 + 0x10));
  fprintf(stdout,"addr LO 0x%08X\n",*(uint *)(param_2 + 0x14));
  fprintf(stdout,"multicast hash HI 0x%08X\n",*(uint *)(param_2 + 0x18));
  fprintf(stdout,"multicast hash LO 0x%08X\n",*(uint *)(param_2 + 0x1c));
  fprintf(stdout,"MII addr 0x%08X\n",*(uint *)(param_2 + 0x20));
  fprintf(stdout,"MII data %08X\n",*(uint *)(param_2 + 0x24));
  fprintf(stdout,"flow control 0x%08X\n",*(uint *)(param_2 + 0x28));
  fprintf(stdout,"VLAN1 tag 0x%08X\n",*(uint *)(param_2 + 0x2c));
  fprintf(stdout,"VLAN2 tag 0x%08X\n",*(uint *)(param_2 + 0x30));
  fprintf(stdout,"mac wakeup frame 0x%08X\n",*(uint *)(param_2 + 0x34));
  fprintf(stdout,"mac wakeup crtl 0x%08X\n",*(uint *)(param_2 + 0x38));
  fputc(10,stdout);
  fputs("DMA Registers\n",stdout);
  do {
    lVar1 = lVar2 * 4;
    param2 = (int)lVar2;
    lVar2 = lVar2 + 1;
    fprintf(stdout,"CSR%d  0x%08X\n",param2,*(uint *)(param_2 + 0x3c + lVar1));
  } while (lVar2 != 9);
  fprintf(stdout,"DMA cur tx buf addr 0x%08X\n",*(uint *)(param_2 + 0x60));
  fprintf(stdout,"DMA cur rx buf addr 0x%08X\n",*(uint *)(param_2 + 100));
  fputc(10,stdout);
  return 0;
}

