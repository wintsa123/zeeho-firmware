// 功能：功能未能确认；可见对 pixman_region_rectangles、pixman_region32_fini 的调用。
// rea decompile_all
// name: FUN_00143830
// address: 0x143830
// body: available
// range: 0x143830-0x14390b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00143830(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int *__ptr;
  int *piVar3;
  int iVar4;
  int local_104;
  int aiStack_100 [64];
  
  psVar2 = (short *)pixman_region_rectangles(param_2,&local_104);
  if (local_104 < 0x11) {
    __ptr = aiStack_100;
  }
  else {
    __ptr = (int *)FUN_001434a0(local_104,0x10);
    if (__ptr == (int *)0x0) {
      return 0;
    }
  }
  piVar3 = __ptr;
  for (iVar4 = 0; iVar4 < local_104; iVar4 = iVar4 + 1) {
    *piVar3 = (int)*psVar2;
    piVar3[1] = (int)psVar2[1];
    piVar3[2] = (int)psVar2[2];
    piVar3[3] = (int)psVar2[3];
    psVar2 = psVar2 + 4;
    piVar3 = piVar3 + 4;
  }
  pixman_region32_fini(param_1);
  uVar1 = pixman_region32_init_rects(param_1,__ptr,local_104);
  if (__ptr != aiStack_100) {
    free(__ptr);
  }
  return uVar1;
}

