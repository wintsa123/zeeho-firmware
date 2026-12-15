// 功能：功能未能确认；可见对 log、tanh 的调用。
// rea decompile_all
// name: FUN_001bda40
// address: 0x1bda40
// body: available
// range: 0x1bda40-0x1bdcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bda40(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar17 = *(float *)(param_1 + 0x228c);
  fVar13 = *(float *)(param_1 + 0x2290);
  fVar16 = *(float *)(param_1 + 0x2298);
  iVar3 = (int)*(float *)(param_1 + 0x2294);
  fVar12 = *(float *)(param_1 + 0x229c);
  fVar15 = *(float *)(param_1 + 0x22a0);
  fVar14 = *(float *)(param_1 + 0x22a4);
  fVar11 = 0.0;
  for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x20); uVar2 = uVar2 + 1) {
    fVar8 = *(float *)(param_3 + uVar2 * 4);
    fVar8 = fVar8 + fVar8;
    fVar4 = fVar8 + 1.0;
    fVar10 = *(float *)(param_4 + uVar2 * 4);
    dVar5 = log((double)fVar4);
    lVar1 = param_1 + (uVar2 + 0xaac) * 4;
    fVar9 = *(float *)(lVar1 + 8);
    fVar9 = fVar9 + (((fVar10 + 1.0) * (fVar8 / (fVar4 + 0.0001)) - (float)dVar5) - fVar9) * 0.5;
    *(float *)(lVar1 + 8) = fVar9;
    fVar11 = fVar11 + fVar9;
  }
  fVar11 = fVar11 / (float)*(ulong *)(param_1 + 0x20);
  *(float *)(param_1 + 0x2ccc) = fVar11;
  if (fVar11 < fVar17) {
    fVar4 = 8.0;
  }
  else {
    fVar4 = 4.0;
  }
  dVar5 = tanh((double)((fVar11 - fVar17) * fVar4));
  fVar11 = *(float *)(param_1 + 0x2cc0);
  if (iVar3 == 1) {
    if (fVar13 < fVar11) {
      fVar17 = 8.0;
    }
    else {
      fVar17 = 4.0;
    }
  }
  else {
    fVar17 = 4.0;
  }
  if ((iVar3 == -1) && (fVar11 < fVar13)) {
    fVar17 = 8.0;
  }
  dVar6 = tanh((double)((float)iVar3 * fVar17 * (fVar13 - fVar11)));
  if (*(float *)(param_1 + 0x2cd0) < fVar16) {
    fVar11 = 8.0;
  }
  else {
    fVar11 = 4.0;
  }
  dVar7 = tanh((double)((*(float *)(param_1 + 0x2cd0) - fVar16) * fVar11));
  fVar11 = *(float *)(param_1 + 0x2cbc) +
           ((fVar12 * ((float)dVar5 + 1.0) * 0.5 + fVar15 * ((float)dVar6 + 1.0) * 0.5 +
            fVar14 * ((float)dVar7 + 1.0) * 0.5) - *(float *)(param_1 + 0x2cbc)) * 0.1;
  *(float *)(param_1 + 0x2cbc) = fVar11;
  if (1.0 < fVar11) {
    *(undefined4 *)(param_1 + 0x2cbc) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x2cbc) < 0.01) {
    *(undefined4 *)(param_1 + 0x2cbc) = 0x3c23d70a;
  }
  fVar11 = *(float *)(param_1 + 0x2cbc);
  for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x20); uVar2 = uVar2 + 1) {
    dVar5 = exp((double)-*(float *)(param_1 + uVar2 * 4 + 0x2ab8));
    *(float *)(param_2 + uVar2 * 4) =
         1.0 / (((1.0 - fVar11) / (fVar11 + 0.0001)) * (float)dVar5 + 1.0);
  }
  return;
}

