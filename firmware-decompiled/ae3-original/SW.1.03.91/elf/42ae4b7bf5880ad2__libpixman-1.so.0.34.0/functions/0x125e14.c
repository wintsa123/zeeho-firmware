// 功能：功能未能确认；可见对 ABS、memcpy 的调用。
// rea decompile_all
// name: pixman_filter_create_separable_convolution
// address: 0x125e14
// body: available
// range: 0x125e14-0x125f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * pixman_filter_create_separable_convolution
                (uint *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,uint param_8,uint param_9)

{
  uint uVar1;
  void *__src;
  void *__src_00;
  int *piVar2;
  ulong __n;
  int local_8;
  int iStack_4;
  
  __src = (void *)FUN_00125a6c(ABS((double)param_2 * 1.52587890625e-05),&local_8,param_4,param_6,
                               1 << (ulong)(param_8 & 0x1f));
  __src_00 = (void *)FUN_00125a6c(ABS((double)param_3 * 1.52587890625e-05),&iStack_4,param_5,param_7
                                  ,1 << (ulong)(param_9 & 0x1f));
  if (__src == (void *)0x0 || __src_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar1 = (local_8 << (ulong)(param_8 & 0x1f)) + 4 + (iStack_4 << (ulong)(param_9 & 0x1f));
    *param_1 = uVar1;
    piVar2 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    if (piVar2 != (int *)0x0) {
      *piVar2 = local_8 << 0x10;
      piVar2[1] = iStack_4 << 0x10;
      uVar1 = local_8 << (ulong)(param_8 & 0x1f);
      piVar2[2] = param_8 << 0x10;
      piVar2[3] = param_9 << 0x10;
      __n = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
      memcpy(piVar2 + 4,__src,__n);
      uVar1 = iStack_4 << (ulong)(param_9 & 0x1f);
      memcpy((void *)((long)piVar2 + __n + 0x10),__src_00,
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    }
  }
  free(__src);
  free(__src_00);
  return piVar2;
}

