// 功能：功能未能确认；可见对 log、ABS 的调用。
// rea decompile_all
// name: FUN_001bd624
// address: 0x1bd624
// body: available
// range: 0x1bd624-0x1bd8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd624(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long unaff_x21;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_208 [130];
  
  if (*(int *)(param_1 + 0x1a64) < 200) {
    *(int *)(param_1 + 0x1a64) = *(int *)(param_1 + 0x1a64) + 1;
  }
  for (uVar5 = 0; uVar5 < *(ulong *)(param_1 + 0x20); uVar5 = uVar5 + 1) {
    dVar6 = log((double)*(float *)(param_2 + uVar5 * 4));
    local_208[uVar5] = (float)dVar6;
  }
  for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
    uVar4 = *(ulong *)(param_1 + 0x20);
    unaff_x21 = uVar4 * uVar5;
    for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      lVar1 = unaff_x21 + uVar3;
      fVar7 = *(float *)(param_1 + lVar1 * 4 + 0xc3c);
      if (fVar7 <= 1.0) {
        fVar7 = 40.0;
      }
      else {
        fVar7 = 40.0 / fVar7;
      }
      fVar8 = local_208[uVar3];
      fVar9 = *(float *)(param_1 + lVar1 * 4 + 0x1248);
      if (fVar8 <= fVar9) {
        *(float *)(param_1 + lVar1 * 4 + 0x1248) =
             fVar9 - (fVar7 * 0.75) / (float)(*(int *)(param_1 + uVar5 * 4 + 0x1a58) + 1);
      }
      else {
        *(float *)(param_1 + lVar1 * 4 + 0x1248) =
             fVar9 + (fVar7 * 0.25) / (float)(*(int *)(param_1 + uVar5 * 4 + 0x1a58) + 1);
      }
      if (ABS(fVar8 - *(float *)(param_1 + lVar1 * 4 + 0x1248)) < 0.01) {
        iVar2 = *(int *)(param_1 + uVar5 * 4 + 0x1a58);
        lVar1 = param_1 + (lVar1 + 0x30c) * 4;
        *(float *)(lVar1 + 0xc) =
             ((float)iVar2 * *(float *)(lVar1 + 0xc) + 50.0) / (float)(iVar2 + 1);
      }
    }
    if ((199 < *(int *)(param_1 + uVar5 * 4 + 0x1a58)) &&
       (*(undefined4 *)(param_1 + uVar5 * 4 + 0x1a58) = 0, 199 < *(int *)(param_1 + 0x1a64))) {
      for (uVar3 = 0; uVar3 < *(ulong *)(param_1 + 0x20); uVar3 = uVar3 + 1) {
        dVar6 = exp((double)*(float *)(param_1 + (unaff_x21 + uVar3) * 4 + 0x1248));
        *(float *)(param_1 + uVar3 * 4 + 0x1854) = (float)dVar6;
      }
    }
    lVar1 = param_1 + (uVar5 + 0x694) * 4;
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  }
  if (*(int *)(param_1 + 0x1a64) < 200) {
    for (uVar5 = 0; uVar5 < *(ulong *)(param_1 + 0x20); uVar5 = uVar5 + 1) {
      dVar6 = exp((double)*(float *)(param_1 + (unaff_x21 + uVar5) * 4 + 0x1248));
      *(float *)(param_1 + uVar5 * 4 + 0x1854) = (float)dVar6;
    }
  }
  for (uVar5 = 0; uVar5 < *(ulong *)(param_1 + 0x20); uVar5 = uVar5 + 1) {
    *(undefined4 *)(param_3 + uVar5 * 4) = *(undefined4 *)(param_1 + uVar5 * 4 + 0x1854);
  }
  return;
}

