// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: FUN_00314550
// address: 0x314550
// body: available
// range: 0x314550-0x31487f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00314550(undefined8 *param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double __x;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar7 = *(double *)(param_2 + 0x78);
  dVar5 = -dVar7;
  if (0.0 <= dVar7) {
    dVar5 = dVar7;
  }
  if (1e-12 < dVar5) {
    dVar6 = (double)param_4 + 0.5;
    dVar8 = (double)param_5 + 0.5;
    dVar5 = *(double *)(param_3 + 0x38);
    dVar10 = *(double *)(param_3 + 0x40);
    dVar15 = *(double *)(param_3 + 0x70) + dVar6 * *(double *)(param_3 + 0x50) + dVar8 * dVar5;
    dVar14 = *(double *)(param_3 + 0x78) + *(double *)(param_3 + 0x58) * dVar6 + dVar10 * dVar8;
    if (*(double *)(param_3 + 0x48) == 0.0) {
      bVar2 = *(double *)(param_3 + 0x60) == 0.0;
    }
    else {
      bVar2 = false;
    }
    puVar1 = param_1 + param_6;
    if (bVar2) {
      dVar12 = 1.0 / (dVar7 + dVar7);
      dVar15 = dVar15 - *(double *)(param_3 + 0xb8);
      dVar14 = dVar14 - *(double *)(param_3 + 0xc0);
      dVar7 = dVar7 * 4.0;
      dVar8 = dVar15 * *(double *)(param_2 + 0x58) +
              *(double *)(param_3 + 200) * *(double *)(param_2 + 0x68) +
              *(double *)(param_2 + 0x60) * dVar14;
      dVar6 = dVar10 * *(double *)(param_2 + 0x60) + *(double *)(param_2 + 0x58) * dVar5;
      dVar9 = dVar10 * dVar10 + dVar5 * dVar5;
      dVar8 = dVar8 + dVar8;
      dVar6 = dVar6 + dVar6;
      dVar11 = dVar12 * dVar8;
      dVar13 = dVar12 * dVar12;
      __x = (dVar8 * dVar8 -
            (*(double *)(param_2 + 0x70) - (dVar14 * dVar14 + dVar15 * dVar15)) * dVar7) * dVar13;
      dVar5 = (dVar6 * dVar6 + (dVar8 + dVar8) * dVar6 +
              (dVar9 + (dVar10 * dVar14 + dVar15 * dVar5) * 2.0) * dVar7) * dVar13;
      dVar13 = ((dVar9 + dVar9) * dVar7 + (dVar6 + dVar6) * dVar6) * dVar13;
      if (*(char *)(param_2 + 0x88) == '\0') {
        for (puVar4 = param_1; puVar4 < puVar1; puVar4 = puVar4 + 1) {
          dVar7 = sqrt(__x);
          uVar3 = FUN_003164c4(dVar7 - dVar11,param_3 + 0x98);
          __x = __x + dVar5;
          *puVar4 = uVar3;
          dVar5 = dVar5 + dVar13;
          dVar11 = dVar11 + dVar12 * dVar6;
        }
      }
      else {
        for (puVar4 = param_1; puVar4 < puVar1; puVar4 = puVar4 + 1) {
          if ((__x < 0.0) ||
             (dVar7 = sqrt(__x),
             *(double *)(param_3 + 200) + *(double *)(param_2 + 0x68) * (dVar7 - dVar11) < 0.0)) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_003164c4(param_3 + 0x98);
          }
          __x = __x + dVar5;
          *puVar4 = uVar3;
          dVar5 = dVar5 + dVar13;
          dVar11 = dVar11 + dVar12 * dVar6;
        }
      }
    }
    else {
      dVar5 = *(double *)(param_3 + 0x68) + *(double *)(param_3 + 0x60) * dVar6 +
              *(double *)(param_3 + 0x48) * dVar8;
      for (puVar4 = param_1; puVar4 < puVar1; puVar4 = puVar4 + 1) {
        if (dVar5 == 0.0) {
          *puVar4 = 0;
        }
        else {
          dVar7 = (1.0 / dVar5) * dVar15 - *(double *)(param_3 + 0xb8);
          dVar6 = (1.0 / dVar5) * dVar14 - *(double *)(param_3 + 0xc0);
          dVar8 = dVar7 * *(double *)(param_2 + 0x58) +
                  *(double *)(param_3 + 200) * *(double *)(param_2 + 0x68) +
                  *(double *)(param_2 + 0x60) * dVar6;
          dVar8 = dVar8 + dVar8;
          dVar7 = dVar8 * dVar8 -
                  (*(double *)(param_2 + 0x70) - (dVar6 * dVar6 + dVar7 * dVar7)) *
                  *(double *)(param_2 + 0x78) * 4.0;
          if (dVar7 < 0.0) {
LAB_00314878:
            uVar3 = 0;
          }
          else {
            dVar7 = sqrt(dVar7);
            dVar6 = (dVar7 - dVar8) * *(double *)(param_2 + 0x80);
            dVar7 = (-dVar8 - dVar7) * *(double *)(param_2 + 0x80);
            if (dVar7 < dVar6) {
              dVar7 = dVar6;
            }
            if (*(double *)(param_3 + 200) + *(double *)(param_2 + 0x68) * dVar7 < 0.0)
            goto LAB_00314878;
            uVar3 = FUN_003164c4(dVar7,param_3 + 0x98);
          }
          *puVar4 = uVar3;
        }
        dVar15 = dVar15 + *(double *)(param_3 + 0x38);
        dVar14 = dVar14 + *(double *)(param_3 + 0x40);
        dVar5 = dVar5 + *(double *)(param_3 + 0x48);
      }
    }
  }
  else {
    FUN_00316a4c(param_1,0);
  }
  return param_1;
}

