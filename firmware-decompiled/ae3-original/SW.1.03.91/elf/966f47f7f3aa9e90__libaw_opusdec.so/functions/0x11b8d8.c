// 功能：功能未能确认；可见对 silk_PLC、silk_decode_indices 的调用。
// rea decompile_all
// name: silk_decode_frame
// address: 0x11b8d8
// body: available
// range: 0x11b8d8-0x11b9f3 inclusive
// range: 0x11b9f8-0x11ba8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
silk_decode_frame(long param_1,undefined8 param_2,void *param_3,int *param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_160 [128];
  undefined4 auStack_90 [34];
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x918);
  local_8 = 0;
  lVar3 = -((-(ulong)(iVar1 + 0xfU >> 0x1f) & 0xfffffffc00000000 |
            (ulong)(iVar1 + 0xfU & 0xfffffff0) << 2) + 0x10);
  if (param_5 == 0) {
    iVar2 = *(int *)(param_1 + 0x960);
  }
  else if ((param_5 != 2) ||
          (iVar2 = *(int *)(param_1 + 0x960), *(int *)(param_1 + (long)iVar2 * 4 + 0x980) != 1)) {
    silk_PLC(param_1,auStack_90,param_3,1);
    goto LAB_0011b94c;
  }
  silk_decode_indices(param_1,param_2,iVar2,param_5,param_6);
  silk_decode_pulses(param_2,auStack_160 + lVar3 + 0x80,(long)*(char *)(param_1 + 0xae5),
                     (long)*(char *)(param_1 + 0xae6),*(undefined4 *)(param_1 + 0x918));
  silk_decode_parameters(param_1,auStack_90,param_6);
  silk_decode_core(param_1,auStack_90,param_3,auStack_160 + lVar3 + 0x80);
  silk_PLC(param_1,auStack_90,param_3,0);
  *(undefined4 *)(param_1 + 0x948) = 0;
  *(undefined4 *)(param_1 + 0x1058) = 0;
  *(int *)(param_1 + 0x105c) = (int)*(char *)(param_1 + 0xae5);
LAB_0011b94c:
  lVar3 = (long)(*(int *)(param_1 + 0x920) - *(int *)(param_1 + 0x918));
  memmove((void *)(param_1 + 0x544),
          (void *)(param_1 + ((long)*(int *)(param_1 + 0x918) + 0x2a0) * 2 + 4),lVar3 << 1);
  memcpy((void *)(param_1 + (lVar3 + 0x2a0) * 2 + 4),param_3,(long)*(int *)(param_1 + 0x918) << 1);
  silk_PLC_glue_frames(param_1,param_3,iVar1);
  silk_CNG(param_1,auStack_90,param_3,iVar1);
  *(undefined4 *)(param_1 + 0x904) = auStack_90[*(int *)(param_1 + 0x914) + -1];
  *param_4 = iVar1;
  return 0;
}

