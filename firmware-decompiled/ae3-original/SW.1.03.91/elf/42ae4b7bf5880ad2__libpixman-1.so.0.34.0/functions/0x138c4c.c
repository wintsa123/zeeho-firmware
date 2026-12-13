// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00138c4c
// address: 0x138c4c
// body: available
// range: 0x138c4c-0x138cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138c4c(long param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  if (param_3 < 1) {
    FUN_0014391c("_pixman_init_gradient","The expression n_stops > 0 was false");
    uVar1 = 0;
  }
  else {
    lVar2 = FUN_001434a0(param_3 + 2,0xc);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x98) = 0;
      uVar1 = 0;
    }
    else {
      *(void **)(param_1 + 0x98) = (void *)(lVar2 + 0xc);
      memcpy((void *)(lVar2 + 0xc),param_2,(long)param_3 * 0xc);
      *(int *)(param_1 + 0x90) = param_3;
      *(undefined1 **)(param_1 + 0x70) = &LAB_00138b6c;
      uVar1 = 1;
    }
  }
  return uVar1;
}

