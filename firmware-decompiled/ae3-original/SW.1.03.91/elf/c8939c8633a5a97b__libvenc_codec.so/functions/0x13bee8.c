// 功能：功能未能确认；可见对 updateRCModel 的调用。
// rea decompile_all
// name: rc_update_pict_frame
// address: 0x13bee8
// body: available
// range: 0x13bee8-0x13c357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rc_update_pict_frame(float *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  double dVar3;
  
  param_1[0x172] = 0.0;
  param_1[0x173] = param_2;
  *(ulong *)(param_1 + 0x174) = (ulong)(uint)param_1[0x17d];
  *(double *)(param_1 + 0x156) =
       (double)*(long *)(param_1 + 0x174) /
       (double)(uint)((int)param_1[0x177] * (int)param_1[0x178]);
  if ((double)((int)param_1[0x14b] * (int)param_2) + 0.5 < 0.0) {
    dVar3 = ((double)((int)param_1[0x14b] * (int)param_2) + 0.5) - 1.0;
  }
  else {
    dVar3 = (double)((int)param_1[0x14b] * (int)param_2) + 0.5;
  }
  if (*(char *)(param_1 + 0x179) == '\0') {
    param_1[0x15c] = (float)(int)dVar3;
    param_1[0x15f] = (float)((int)param_1[0x15f] + -1);
    *(double *)(param_1 + 0x166) = (double)(int)param_1[0x15c];
    param_1[0x151] = (float)((int)param_1[0x151] + 1);
    param_1[0x152] = (float)((int)param_1[0x152] + 1);
  }
  else if (*(char *)(param_1 + 0x179) == '\x01') {
    param_1[0x15d] = (float)(int)dVar3;
    param_1[0x160] = (float)((int)param_1[0x160] + -1);
    *(double *)(param_1 + 0x168) = (double)((float)(int)param_1[0x15d] / 1.3636);
    param_1[0x154] = (float)((int)param_1[0x154] + 1);
    param_1[0x153] = (float)((int)param_1[0x153] + 1);
  }
  if (*param_1 / param_1[1] + 0.5 < 0.0) {
    fVar2 = (*param_1 / param_1[1] + 0.5) - 1.0;
  }
  else {
    fVar2 = *param_1 / param_1[1] + 0.5;
  }
  iVar1 = (int)param_2 - (int)fVar2;
  *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x170) - (long)(int)param_2;
  *(long *)(param_1 + 0x16e) = *(long *)(param_1 + 0x16e) + (long)iVar1;
  if (-*param_1 <= (float)*(long *)(param_1 + 0x16e)) {
    if (*param_1 < (float)*(long *)(param_1 + 0x16e)) {
      *(long *)(param_1 + 0x16e) = (long)*param_1;
    }
  }
  else {
    *(long *)(param_1 + 0x16e) = (long)-*param_1;
  }
  param_1[0x164] = (float)((int)param_1[0x164] - iVar1);
  param_1[0x162] = (float)((int)param_1[0x162] - iVar1);
  param_1[0x163] = (float)(int)((float)(int)param_1[0x162] * 0.9);
  if (*(char *)(param_1 + 0x179) == '\0') {
    updateRCModel(param_1);
  }
  return;
}

