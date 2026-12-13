// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: pixman_image_set_filter
// address: 0x13942c
// body: available
// range: 0x13942c-0x13951f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_image_set_filter(long param_1,int param_2,void *param_3,uint param_4)

{
  undefined8 uVar1;
  void *__dest;
  
  if ((*(void **)(param_1 + 0x48) == param_3) && (*(int *)(param_1 + 0x44) == param_2)) {
    return 1;
  }
  if (param_2 == 6) {
    if (((int)*(short *)((long)param_3 + 2) << (ulong)((int)*(short *)((long)param_3 + 10) & 0x1f))
        + 4 + ((int)*(short *)((long)param_3 + 6) <<
              (ulong)((int)*(short *)((long)param_3 + 0xe) & 0x1f)) == param_4) {
LAB_001394bc:
      __dest = (void *)FUN_001434a0((ulong)param_4,4);
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_3,-(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2);
        goto LAB_001394dc;
      }
    }
    else {
      FUN_0014391c("pixman_image_set_filter",
                   "The expression n_params == 4 + n_x_phases * width + n_y_phases * height was false"
                  );
    }
    uVar1 = 0;
  }
  else {
    if (param_3 != (void *)0x0) goto LAB_001394bc;
    __dest = (void *)0x0;
LAB_001394dc:
    *(int *)(param_1 + 0x44) = param_2;
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      free(*(void **)(param_1 + 0x48));
    }
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(void **)(param_1 + 0x48) = __dest;
    *(uint *)(param_1 + 0x50) = param_4;
  }
  return uVar1;
}

