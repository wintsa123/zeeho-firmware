// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00412228
// address: 0x412228
// body: available
// range: 0x412228-0x4122e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00412228(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if (*(uint *)(param_2 + 4) == 0x20100b) {
    fputs("Address\tData\n",stdout);
    fputs("-------\t------\n",stdout);
    for (lVar2 = 0; (uint)lVar2 < *(uint *)(param_2 + 0xc) >> 1; lVar2 = lVar2 + 1) {
      fprintf(stdout,"0x%02x   \t0x%04x\n",*(int *)(param_2 + 8) + (uint)lVar2,
              (uint)*(ushort *)(param_2 + 0x10 + lVar2 * 2));
    }
    uVar1 = 0;
  }
  else {
    fprintf(stderr,"Magic number 0x%08x does not match 0x%08x\n",*(uint *)(param_2 + 4),0x20100b);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

