// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: FUN_003d28a8
// address: 0x3d28a8
// body: available
// range: 0x3d28a8-0x3d2bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_003d28a8(undefined4 *param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar7 = *(double *)(param_2 + 0x78);
  dVar6 = -dVar7;
  if (0.0 <= dVar7) {
    dVar6 = dVar7;
  }
  if (1e-12 < dVar6) {
    dVar8 = (double)param_5 + 0.5;
    dVar6 = (double)param_4 + 0.5;
    dVar10 = *(double *)(param_3 + 0x38);
    dVar11 = *(double *)(param_3 + 0x40);
    dVar12 = *(double *)(param_3 + 0x78) + *(double *)(param_3 + 0x58) * dVar6 + dVar11 * dVar8;
    dVar14 = *(double *)(param_3 + 0x70) + dVar6 * *(double *)(param_3 + 0x50) + dVar8 * dVar10;
    if (*(double *)(param_3 + 0x48) == 0.0) {
      bVar2 = *(double *)(param_3 + 0x60) == 0.0;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      dVar14 = dVar14 - *(double *)(param_3 + 0xb8);
      dVar12 = dVar12 - *(double *)(param_3 + 0xc0);
      dVar13 = 1.0 / (dVar7 + dVar7);
      dVar15 = dVar11 * dVar11 + dVar10 * dVar10;
      dVar7 = dVar7 * 4.0;
      dVar8 = dVar14 * *(double *)(param_2 + 0x58) +
              *(double *)(param_3 + 200) * *(double *)(param_2 + 0x68) +
              *(double *)(param_2 + 0x60) * dVar12;
      dVar9 = dVar11 * *(double *)(param_2 + 0x60) + *(double *)(param_2 + 0x58) * dVar10;
      dVar8 = dVar8 + dVar8;
      dVar9 = dVar9 + dVar9;
      dVar6 = dVar13 * dVar13;
      FUN_003d2c94((dVar8 * dVar8 -
                   (*(double *)(param_2 + 0x70) - (dVar12 * dVar12 + dVar14 * dVar14)) * dVar7) *
                   dVar6,(dVar9 * dVar9 + (dVar8 + dVar8) * dVar9 +
                         (dVar15 + (dVar11 * dVar12 + dVar14 * dVar10) * 2.0) * dVar7) * dVar6,
                   ((dVar15 + dVar15) * dVar7 + (dVar9 + dVar9) * dVar9) * dVar6,dVar13 * dVar8,
                   dVar13 * dVar9,param_1,param_1 + param_6,param_2,param_3);
    }
    else {
      dVar6 = *(double *)(param_3 + 0x68) + *(double *)(param_3 + 0x60) * dVar6 +
              *(double *)(param_3 + 0x48) * dVar8;
      for (puVar5 = param_1; puVar5 < param_1 + param_6; puVar5 = puVar5 + 1) {
        if (dVar6 == 0.0) {
          *puVar5 = 0;
        }
        else {
          dVar7 = (1.0 / dVar6) * dVar14 - *(double *)(param_3 + 0xb8);
          dVar8 = (1.0 / dVar6) * dVar12 - *(double *)(param_3 + 0xc0);
          dVar10 = dVar7 * *(double *)(param_2 + 0x58) +
                   *(double *)(param_3 + 200) * *(double *)(param_2 + 0x68) +
                   *(double *)(param_2 + 0x60) * dVar8;
          dVar10 = dVar10 + dVar10;
          dVar7 = dVar10 * dVar10 -
                  (*(double *)(param_2 + 0x70) - (dVar8 * dVar8 + dVar7 * dVar7)) *
                  *(double *)(param_2 + 0x78) * 4.0;
          if (dVar7 < 0.0) {
LAB_003d2bb8:
            uVar4 = 0;
          }
          else {
            dVar7 = sqrt(dVar7);
            dVar8 = (dVar7 - dVar10) * *(double *)(param_2 + 0x80);
            dVar7 = (-dVar10 - dVar7) * *(double *)(param_2 + 0x80);
            if (dVar7 < dVar8) {
              dVar7 = dVar8;
            }
            if (*(double *)(param_3 + 200) + *(double *)(param_2 + 0x68) * dVar7 < 0.0)
            goto LAB_003d2bb8;
            uVar3 = (uint)(dVar7 * 1023.0 + 0.5);
            if (0x3ff < uVar3) {
              if (*(int *)(param_3 + 0x98) == 2) {
                uVar1 = -uVar3;
                uVar3 = uVar3 & 0x3ff;
                if (-1 < (int)uVar1) {
                  uVar3 = -(uVar1 & 0x3ff);
                }
                if ((int)uVar3 < 0) {
                  uVar3 = uVar3 + 0x400;
                }
              }
              else if (*(int *)(param_3 + 0x98) == 1) {
                uVar1 = -uVar3;
                uVar3 = uVar3 & 0x7ff;
                if (-1 < (int)uVar1) {
                  uVar3 = -(uVar1 & 0x7ff);
                }
                if ((int)uVar3 < 0) {
                  uVar3 = uVar3 + 0x800;
                }
                if (0x3ff < (int)uVar3) {
                  uVar3 = 0x7ff - uVar3;
                }
              }
              else {
                bVar2 = -1 < (int)uVar3;
                uVar3 = 0;
                if (bVar2) {
                  uVar3 = 0x3ff;
                }
              }
            }
            uVar4 = *(undefined4 *)(*(long *)(param_3 + 0xd8) + (long)(int)uVar3 * 4);
          }
          *puVar5 = uVar4;
        }
        dVar14 = dVar14 + *(double *)(param_3 + 0x38);
        dVar12 = dVar12 + *(double *)(param_3 + 0x40);
        dVar6 = dVar6 + *(double *)(param_3 + 0x48);
      }
    }
  }
  else {
    FUN_003d19a8(param_1,0);
  }
  return param_1;
}

