// 功能：功能未能确认；可见对 QRandomGenerator64::global 的调用。
// rea decompile_all
// name: FUN_00144120
// address: 0x144120
// body: available
// range: 0x144120-0x14445f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00144120(double param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  
  dVar11 = *(double *)(param_2 + 0x88);
  uVar2 = QRandomGenerator64::global();
  dVar4 = (double)FUN_0011f10c();
  dVar12 = (dVar4 * 2.0 + -1.0) * param_1 * dVar11;
  dVar4 = *(double *)(param_2 + 0x88);
  dVar11 = (double)FUN_0011f10c(uVar2);
  fVar5 = *(float *)(param_3 + 0x28);
  fVar9 = *(float *)(param_3 + 0x2c);
  dVar4 = (dVar11 * 2.0 + -1.0) * param_1 * dVar4;
  dVar13 = *(double *)(param_2 + 0x78);
  dVar11 = *(double *)(param_2 + 0x80);
  if (*(int *)(param_2 + 0x90) == 0) {
    lVar3 = *(long *)(param_2 + 0x28);
    fVar7 = (float)*(int *)(lVar3 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
    dVar8 = (double)(*(float *)(param_3 + 8) + *(float *)(param_3 + 0x20) * fVar7 +
                    fVar5 * 0.5 * fVar7 * fVar7) + dVar12;
    if (dVar8 < 0.0) {
      dVar8 = -dVar8;
    }
    if (dVar8 < dVar13) {
      *(float *)(param_3 + 8) = (float)((double)*(float *)(param_3 + 8) + dVar12);
    }
    fVar5 = (float)*(int *)(lVar3 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
    dVar12 = (double)(*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x24) * fVar5 +
                     fVar9 * 0.5 * fVar5 * fVar5) + dVar4;
    if (dVar12 < 0.0) {
      dVar12 = -dVar12;
    }
    if (dVar12 < dVar11) {
      *(float *)(param_3 + 0xc) = (float)((double)*(float *)(param_3 + 0xc) + dVar4);
    }
  }
  else if (*(int *)(param_2 + 0x90) == 2) {
    dVar12 = (double)fVar5 + dVar12;
    dVar8 = -dVar12;
    if (0.0 <= dVar12) {
      dVar8 = dVar12;
    }
    if (dVar8 < dVar13) {
      fVar14 = (float)dVar12;
      iVar1 = *(int *)(*(long *)(param_2 + 0x28) + 0x164);
      *(float *)(param_3 + 0x28) = fVar14;
      fVar7 = (float)iVar1 / 1000.0 - *(float *)(param_3 + 0x10);
      fVar6 = *(float *)(param_3 + 0x20);
      fVar10 = (fVar6 + fVar7 * fVar5) - fVar7 * fVar14;
      *(float *)(param_3 + 0x20) = fVar10;
      *(float *)(param_3 + 8) =
           ((*(float *)(param_3 + 8) + fVar6 * fVar7 + fVar5 * 0.5 * fVar7 * fVar7) - fVar10 * fVar7
           ) - fVar7 * fVar7 * 0.5 * fVar14;
    }
    dVar4 = (double)fVar9 + dVar4;
    dVar12 = -dVar4;
    if (0.0 <= dVar4) {
      dVar12 = dVar4;
    }
    if (dVar12 < dVar11) {
      fVar7 = (float)dVar4;
      iVar1 = *(int *)(*(long *)(param_2 + 0x28) + 0x164);
      *(float *)(param_3 + 0x2c) = fVar7;
      fVar5 = (float)iVar1 / 1000.0 - *(float *)(param_3 + 0x10);
      fVar14 = *(float *)(param_3 + 0x24);
      fVar6 = (fVar14 + fVar5 * fVar9) - fVar5 * fVar7;
      *(float *)(param_3 + 0x24) = fVar6;
      *(float *)(param_3 + 0xc) =
           ((*(float *)(param_3 + 0xc) + fVar14 * fVar5 + fVar9 * 0.5 * fVar5 * fVar5) -
           fVar6 * fVar5) - fVar5 * fVar5 * 0.5 * fVar7;
    }
  }
  else {
    lVar3 = *(long *)(param_2 + 0x28);
    fVar14 = *(float *)(param_3 + 0x20);
    fVar7 = (float)*(int *)(lVar3 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
    dVar12 = (double)(fVar14 + fVar7 * fVar5) + dVar12;
    dVar8 = -dVar12;
    if (0.0 <= dVar12) {
      dVar8 = dVar12;
    }
    if (dVar8 < dVar13) {
      fVar6 = (float)dVar12 - fVar7 * fVar5;
      *(float *)(param_3 + 0x20) = fVar6;
      *(float *)(param_3 + 8) =
           ((*(float *)(param_3 + 8) + fVar14 * fVar7 + fVar5 * 0.5 * fVar7 * fVar7) - fVar6 * fVar7
           ) - fVar7 * fVar7 * 0.5 * fVar5;
    }
    fVar7 = *(float *)(param_3 + 0x24);
    fVar5 = (float)*(int *)(lVar3 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
    dVar4 = (double)(fVar7 + fVar5 * fVar9) + dVar4;
    dVar12 = -dVar4;
    if (0.0 <= dVar4) {
      dVar12 = dVar4;
    }
    if (dVar12 < dVar11) {
      fVar14 = (float)dVar4 - fVar5 * fVar9;
      *(float *)(param_3 + 0x24) = fVar14;
      *(float *)(param_3 + 0xc) =
           ((*(float *)(param_3 + 0xc) + fVar7 * fVar5 + fVar9 * 0.5 * fVar5 * fVar5) -
           fVar14 * fVar5) - fVar5 * fVar5 * 0.5 * fVar9;
    }
  }
  return 1;
}

