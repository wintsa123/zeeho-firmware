// 功能：功能未能确认；可见对 pixman_region32_rectangles、pixman_region_fini 的调用。
// rea decompile_all
// name: FUN_00143770
// address: 0x143770
// body: available
// range: 0x143770-0x14382f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00143770(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 *__ptr;
  undefined2 *puVar3;
  int iVar4;
  int local_4;
  
  puVar2 = (undefined4 *)pixman_region32_rectangles(param_2,&local_4);
  __ptr = (undefined2 *)FUN_001434a0(local_4,8);
  if (__ptr == (undefined2 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar4 = 0;
    puVar3 = __ptr;
    while( true ) {
      if (local_4 <= iVar4) break;
      iVar4 = iVar4 + 1;
      *puVar3 = (short)*puVar2;
      puVar3[1] = (short)puVar2[1];
      puVar3[2] = (short)puVar2[2];
      puVar3[3] = (short)puVar2[3];
      puVar2 = puVar2 + 4;
      puVar3 = puVar3 + 4;
    }
    pixman_region_fini(param_1);
    uVar1 = pixman_region_init_rects(param_1,__ptr,local_4);
    free(__ptr);
  }
  return uVar1;
}

