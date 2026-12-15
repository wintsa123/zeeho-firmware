// 功能：功能未能确认；可见对 memcpy、silk_resampler_private_IIR_FIR 的调用。
// rea decompile_all
// name: silk_resampler
// address: 0x1227b0
// body: available
// range: 0x1227b0-0x122927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 silk_resampler(long param_1,void *param_2,void *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ulong __n;
  
  uVar2 = *(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x124);
  __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
  memcpy((void *)(param_1 + ((long)*(int *)(param_1 + 0x124) + 0x50) * 2 + 8),param_3,__n);
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 == 2) {
    silk_resampler_private_IIR_FIR(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c));
    silk_resampler_private_IIR_FIR
              (param_1,(void *)((long)param_2 + (long)*(int *)(param_1 + 0x120) * 2),
               (long)param_3 + __n,param_4 - *(int *)(param_1 + 0x11c));
  }
  else if (iVar1 == 3) {
    silk_resampler_private_down_FIR(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c))
    ;
    silk_resampler_private_down_FIR
              (param_1,(void *)((long)param_2 + (long)*(int *)(param_1 + 0x120) * 2),
               (long)param_3 + __n,param_4 - *(int *)(param_1 + 0x11c));
  }
  else if (iVar1 == 1) {
    silk_resampler_private_up2_HQ_wrapper
              (param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c));
    silk_resampler_private_up2_HQ_wrapper
              (param_1,(void *)((long)param_2 + (long)*(int *)(param_1 + 0x120) * 2),
               (long)param_3 + __n,param_4 - *(int *)(param_1 + 0x11c));
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0xa8),(long)*(int *)(param_1 + 0x11c) << 1);
    uVar2 = param_4 - *(int *)(param_1 + 0x11c);
    memcpy((void *)((long)param_2 + (long)*(int *)(param_1 + 0x120) * 2),
           (void *)((long)param_3 + __n),
           -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
  }
  uVar2 = *(uint *)(param_1 + 0x124);
  memcpy((void *)(param_1 + 0xa8),(void *)((long)param_3 + (long)(int)(param_4 - uVar2) * 2),
         -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
  return 0;
}

