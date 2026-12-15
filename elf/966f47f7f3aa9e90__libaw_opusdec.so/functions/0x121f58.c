// 功能：功能未能确认；可见对 silk_NLSF_VQ_weights_laroia、silk_NLSF_encode 的调用。
// rea decompile_all
// name: silk_process_NLSFs
// address: 0x121f58
// body: available
// range: 0x121f58-0x122143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122034 to 0x105b90 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_process_NLSFs(long param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  long lVar6;
  undefined1 auStack_60 [32];
  short local_40 [16];
  ushort local_20 [16];
  
  iVar1 = *(short *)(param_1 + 0x11cc) * -5 + (*(short *)(param_1 + 0x11cc) * 0xe76e >> 0x10) +
          0xc4a;
  iVar2 = iVar1 + (iVar1 >> 1);
  iVar3 = iVar2;
  if (*(int *)(param_1 + 0x11fc) != 2) {
    iVar3 = iVar1;
  }
  silk_NLSF_VQ_weights_laroia(local_40,param_3,*(undefined4 *)(param_1 + 0x1238),iVar2);
  if ((*(int *)(param_1 + 0x1230) != 1) || ('\x03' < *(char *)(param_1 + 0x12cf))) {
    silk_NLSF_encode(param_1 + 0x12b8,param_3,*(undefined8 *)(param_1 + 0x1280),local_40,iVar3,
                     *(undefined4 *)(param_1 + 0x1254),(long)*(char *)(param_1 + 0x12cd));
    silk_NLSF2A((void *)((long)param_2 + 0x20),param_3,*(undefined4 *)(param_1 + 0x1238));
    memcpy(param_2,(void *)((long)param_2 + 0x20),(long)*(int *)(param_1 + 0x1238) << 1);
    return;
  }
  silk_interpolate(auStack_60,param_4,param_3,(long)*(char *)(param_1 + 0x12cf),
                   *(undefined4 *)(param_1 + 0x1238));
  silk_NLSF_VQ_weights_laroia(local_20,auStack_60,*(undefined4 *)(param_1 + 0x1238));
  iVar1 = *(int *)(param_1 + 0x1238);
  sVar5 = (short)*(char *)(param_1 + 0x12cf) * (short)*(char *)(param_1 + 0x12cf) * 0x800;
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      uVar4 = local_20[lVar6];
      local_40[lVar6] =
           sVar5 * ((short)uVar4 >> 0xf) + (local_40[lVar6] >> 1) +
           (short)((uint)uVar4 * (int)sVar5 >> 0x10);
      lVar6 = lVar6 + 1;
    } while ((ulong)(iVar1 - 1) + 1 != lVar6);
  }
  silk_NLSF_encode(param_1 + 0x12b8,param_3,*(undefined8 *)(param_1 + 0x1280),local_40,iVar3,
                   *(undefined4 *)(param_1 + 0x1254),(long)*(char *)(param_1 + 0x12cd));
  silk_NLSF2A((long)param_2 + 0x20,param_3,*(undefined4 *)(param_1 + 0x1238));
  silk_interpolate(auStack_60,param_4,param_3,(long)*(char *)(param_1 + 0x12cf),
                   *(undefined4 *)(param_1 + 0x1238));
  silk_NLSF2A(param_2,auStack_60,*(undefined4 *)(param_1 + 0x1238));
  return;
}

