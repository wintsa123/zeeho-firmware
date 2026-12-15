// 功能：功能未能确认；检查条件 param_6 == 1。
// rea decompile_all
// name: FUN_0047a9b8
// address: 0x47a9b8
// body: available
// range: 0x47a9b8-0x47ab53 inclusive
// range: 0x47ab58-0x47ac1b inclusive
// range: 0x47ac20-0x47ae1b inclusive
// range: 0x47ae20-0x47ae83 inclusive
// range: 0x47ae88-0x47af4b inclusive
// range: 0x47af50-0x47afdb inclusive
// range: 0x47afe0-0x47b08f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0047ac10) */

bool FUN_0047a9b8(long param_1,long param_2,ulong *param_3,long param_4,ulong *param_5,long param_6)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  bool bVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  
  if (param_6 == 1) {
    uVar15 = *param_5;
    uVar11 = param_3[param_4 + -1];
    bVar14 = uVar15 <= uVar11;
    if (bVar14) {
      uVar11 = uVar11 - uVar15;
    }
    param_1 = param_1 + param_2 * 8;
    if (-1 < param_4 + -2) {
      uVar19 = uVar15 >> 0x20;
      lVar6 = param_4 + -2;
      do {
        while( true ) {
          uVar16 = 0;
          if (uVar19 != 0) {
            uVar16 = uVar11 / uVar19;
          }
          uVar18 = uVar16 * (uVar15 & 0xffffffff);
          uVar11 = param_3[lVar6] >> 0x20 | uVar11 - uVar16 * uVar19 << 0x20;
          if (uVar11 < uVar18) {
            uVar11 = uVar11 + uVar15;
            if (uVar11 < uVar18 && uVar15 <= uVar11) {
              uVar16 = uVar16 - 2;
              uVar11 = uVar11 + uVar15;
            }
            else {
              uVar16 = uVar16 - 1;
            }
          }
          uVar9 = 0;
          if (uVar19 != 0) {
            uVar9 = (uVar11 - uVar18) / uVar19;
          }
          uVar7 = uVar9 * (uVar15 & 0xffffffff);
          uVar11 = param_3[lVar6] & 0xffffffff | (uVar11 - uVar18) - uVar9 * uVar19 << 0x20;
          if (uVar11 < uVar7) break;
LAB_0047aec8:
          uVar11 = uVar11 - uVar7;
          *(ulong *)(param_1 + lVar6 * 8) = uVar9 | uVar16 << 0x20;
          bVar2 = lVar6 == 0;
          lVar6 = lVar6 + -1;
          if (bVar2) goto LAB_0047af34;
        }
        uVar11 = uVar11 + uVar15;
        if (uVar11 < uVar7 && uVar15 <= uVar11) {
          uVar9 = uVar9 - 2;
          uVar11 = uVar11 + uVar15;
          goto LAB_0047aec8;
        }
        uVar11 = uVar11 - uVar7;
        *(ulong *)(param_1 + lVar6 * 8) = uVar9 - 1 | uVar16 << 0x20;
        bVar2 = lVar6 != 0;
        lVar6 = lVar6 + -1;
      } while (bVar2);
    }
LAB_0047af34:
    if (-1 < param_2 + -1) {
      param_1 = param_1 + param_2 * -8;
      uVar19 = uVar15 >> 0x20;
      lVar6 = param_2 + -1;
      do {
        while( true ) {
          uVar16 = 0;
          if (uVar19 != 0) {
            uVar16 = uVar11 / uVar19;
          }
          uVar18 = uVar16 * (uVar15 & 0xffffffff);
          uVar11 = uVar11 - uVar16 * uVar19 << 0x20;
          if (uVar11 < uVar18) {
            uVar11 = uVar11 + uVar15;
            if ((uVar11 < uVar15 || uVar18 < uVar11) || uVar15 <= uVar11 && uVar18 == uVar11) {
              uVar16 = uVar16 - 1;
            }
            else {
              uVar16 = uVar16 - 2;
              uVar11 = uVar11 + uVar15;
            }
          }
          uVar9 = 0;
          if (uVar19 != 0) {
            uVar9 = (uVar11 - uVar18) / uVar19;
          }
          uVar7 = uVar9 * (uVar15 & 0xffffffff);
          uVar11 = (uVar11 - uVar18) - uVar9 * uVar19 << 0x20;
          if (uVar11 < uVar7) break;
LAB_0047af90:
          uVar11 = uVar11 - uVar7;
          *(ulong *)(param_1 + lVar6 * 8) = uVar9 | uVar16 << 0x20;
          bVar2 = lVar6 == 0;
          lVar6 = lVar6 + -1;
          if (bVar2) goto LAB_0047affc;
        }
        uVar11 = uVar11 + uVar15;
        if (uVar11 < uVar7 && uVar15 <= uVar11) {
          uVar9 = uVar9 - 2;
          uVar11 = uVar11 + uVar15;
          goto LAB_0047af90;
        }
        uVar11 = uVar11 - uVar7;
        *(ulong *)(param_1 + lVar6 * 8) = uVar9 - 1 | uVar16 << 0x20;
        bVar2 = lVar6 != 0;
        lVar6 = lVar6 + -1;
      } while (bVar2);
    }
LAB_0047affc:
    *param_3 = uVar11;
    return bVar14;
  }
  if (param_6 == 2) {
    bVar14 = false;
    puVar13 = param_3 + param_4 + -2;
    uVar19 = *param_5;
    uVar16 = param_5[1];
    uVar18 = param_3[param_4 + -2];
    uVar11 = puVar13[1];
    uVar15 = uVar18;
    if ((uVar16 <= uVar11) && (uVar16 < uVar11 || uVar19 <= uVar18)) {
      uVar15 = uVar18 - uVar19;
      bVar14 = true;
      uVar11 = uVar11 - (uVar16 + (uVar18 < uVar15));
    }
    lVar6 = param_4 + param_2 + -3;
    if (-1 < lVar6) {
      uVar18 = uVar16 >> 0x20;
      do {
        if (lVar6 < param_2) {
          *puVar13 = 0;
          uVar9 = 0;
          if (uVar16 == uVar11) goto LAB_0047adf8;
LAB_0047accc:
          uVar7 = 0;
          if (uVar18 != 0) {
            uVar7 = uVar11 / uVar18;
          }
          uVar8 = (uVar16 & 0xffffffff) * uVar7;
          uVar11 = uVar15 >> 0x20 | uVar11 - uVar7 * uVar18 << 0x20;
          if (uVar11 < uVar8) {
            uVar11 = uVar11 + uVar16;
            if (uVar11 < uVar8 && uVar16 <= uVar11) {
              uVar7 = uVar7 - 2;
              uVar11 = uVar11 + uVar16;
            }
            else {
              uVar7 = uVar7 - 1;
            }
          }
          uVar12 = 0;
          if (uVar18 != 0) {
            uVar12 = (uVar11 - uVar8) / uVar18;
          }
          uVar11 = uVar15 & 0xffffffff | (uVar11 - uVar8) - uVar12 * uVar18 << 0x20;
          uVar15 = (uVar16 & 0xffffffff) * uVar12;
          if (uVar11 < uVar15) {
            uVar11 = uVar11 + uVar16;
            if (uVar11 < uVar16 || uVar15 <= uVar11) {
              uVar12 = uVar12 - 1;
            }
            else {
              uVar12 = uVar12 - 2;
              uVar11 = uVar11 + uVar16;
            }
          }
          uVar8 = uVar12 | uVar7 << 0x20;
          uVar11 = uVar11 - uVar15;
          uVar7 = (uVar19 & 0xffffffff) * (uVar12 & 0xffffffff);
          uVar12 = (uVar12 & 0xffffffff) * (uVar19 >> 0x20);
          lVar10 = (uVar19 >> 0x20) * (uVar8 >> 0x20);
          uVar15 = uVar12 + (uVar19 & 0xffffffff) * (uVar8 >> 0x20) + (uVar7 >> 0x20);
          lVar1 = lVar10 + 0x100000000;
          if (uVar12 <= uVar15) {
            lVar1 = lVar10;
          }
          uVar12 = lVar1 + (uVar15 >> 0x20);
          uVar15 = (uVar7 & 0xffffffff) + (uVar15 << 0x20);
LAB_0047ad70:
          do {
            uVar7 = uVar15 - uVar19;
            if ((uVar12 <= uVar11) && (uVar12 != uVar11 || uVar15 <= uVar9)) break;
            uVar11 = uVar11 + uVar16;
            uVar12 = uVar12 - (uVar15 < uVar7);
            uVar8 = uVar8 - 1;
            uVar15 = uVar7;
          } while (uVar16 <= uVar11);
          uVar15 = uVar9 - uVar15;
          *(ulong *)(param_1 + lVar6 * 8) = uVar8;
          uVar11 = (uVar11 - uVar12) - (ulong)(uVar9 < uVar15);
        }
        else {
          uVar9 = puVar13[-1];
          puVar13 = puVar13 + -1;
          if (uVar16 != uVar11) goto LAB_0047accc;
LAB_0047adf8:
          uVar11 = uVar16 + uVar15;
          if (uVar16 <= uVar11) {
            uVar8 = 0xffffffffffffffff;
            uVar12 = uVar19 - (uVar19 != 0);
            uVar15 = -uVar19;
            goto LAB_0047ad70;
          }
          uVar15 = uVar19 + uVar9;
          uVar11 = uVar11 - uVar19;
          *(undefined8 *)(param_1 + lVar6 * 8) = 0xffffffffffffffff;
          if (uVar15 < uVar9) {
            uVar11 = uVar11 + 1;
          }
        }
        bVar2 = lVar6 != 0;
        lVar6 = lVar6 + -1;
      } while (bVar2);
    }
    *puVar13 = uVar15;
    puVar13[1] = uVar11;
    return bVar14;
  }
  if (param_6 == 0) {
    return false;
  }
  param_3 = param_3 + (param_4 - param_6);
  bVar14 = false;
  uVar19 = param_5[param_6 + -1];
  uVar11 = param_3[param_6 + -1];
  puVar13 = param_3 + param_6 + -1;
  uVar15 = param_5[param_6 + -2];
  if ((uVar19 <= uVar11) &&
     ((uVar19 < uVar11 || (iVar3 = FUN_0041f518(param_3,param_5,param_6 + -1), -1 < iVar3)))) {
    FUN_00420370(param_3,param_3,param_5,param_6);
    uVar11 = *puVar13;
    bVar14 = true;
  }
  lVar6 = ((param_4 + param_2) - param_6) + -1;
  if (-1 < lVar6) {
    uVar16 = uVar19 >> 0x20;
    do {
      if (lVar6 < param_2) {
        uVar18 = *puVar13;
        puVar4 = param_3 + param_6;
        if (0 < param_6) {
          do {
            puVar5 = puVar4 + -1;
            *puVar4 = puVar4[-1];
            puVar4 = puVar5;
          } while (puVar5 != param_3);
        }
        *param_3 = 0;
        if (uVar19 == uVar11) goto LAB_0047ac50;
LAB_0047aa90:
        uVar9 = 0;
        if (uVar16 != 0) {
          uVar9 = uVar11 / uVar16;
        }
        uVar7 = (uVar19 & 0xffffffff) * uVar9;
        uVar11 = *puVar13 >> 0x20 | uVar11 - uVar9 * uVar16 << 0x20;
        if (uVar11 < uVar7) {
          uVar11 = uVar11 + uVar19;
          if (uVar11 < uVar7 && uVar19 <= uVar11) {
            uVar9 = uVar9 - 2;
            uVar11 = uVar11 + uVar19;
          }
          else {
            uVar9 = uVar9 - 1;
          }
        }
        uVar8 = 0;
        if (uVar16 != 0) {
          uVar8 = (uVar11 - uVar7) / uVar16;
        }
        uVar11 = *puVar13 & 0xffffffff | (uVar11 - uVar7) - uVar8 * uVar16 << 0x20;
        uVar7 = (uVar19 & 0xffffffff) * uVar8;
        if (uVar11 < uVar7) {
          uVar11 = uVar11 + uVar19;
          if (uVar11 < uVar19 || uVar7 <= uVar11) {
            uVar8 = uVar8 - 1;
          }
          else {
            uVar8 = uVar8 - 2;
            uVar11 = uVar11 + uVar19;
          }
        }
        uVar17 = uVar8 | uVar9 << 0x20;
        uVar12 = (uVar15 >> 0x20) * (uVar8 & 0xffffffff);
        uVar8 = (uVar15 & 0xffffffff) * (uVar8 & 0xffffffff);
        lVar10 = (uVar15 >> 0x20) * (uVar17 >> 0x20);
        uVar9 = uVar12 + (uVar15 & 0xffffffff) * (uVar17 >> 0x20) + (uVar8 >> 0x20);
        lVar1 = lVar10 + 0x100000000;
        if (uVar12 <= uVar9) {
          lVar1 = lVar10;
        }
        uVar8 = (uVar8 & 0xffffffff) + (uVar9 << 0x20);
        uVar9 = lVar1 + (uVar9 >> 0x20);
        uVar11 = uVar11 - uVar7;
        while( true ) {
          if (((uVar9 <= uVar11) && ((uVar9 != uVar11 || (uVar8 <= param_3[param_6 + -2])))) ||
             (uVar17 = uVar17 - 1, uVar11 + uVar19 < uVar19)) break;
          bVar2 = uVar8 < uVar15;
          uVar8 = uVar8 - uVar15;
          uVar9 = uVar9 - bVar2;
          uVar11 = uVar11 + uVar19;
        }
      }
      else {
        param_3 = param_3 + -1;
        puVar13 = param_3 + param_6 + -1;
        uVar18 = param_3[param_6];
        if (uVar19 != uVar11) goto LAB_0047aa90;
LAB_0047ac50:
        uVar17 = 0xffffffffffffffff;
      }
      uVar11 = FUN_004203c0(param_3,param_5,param_6,uVar17);
      if (uVar18 != uVar11) {
        uVar17 = uVar17 - 1;
        FUN_0041f4c8(param_3,param_3,param_5,param_6);
      }
      *(ulong *)(param_1 + lVar6 * 8) = uVar17;
      bVar2 = lVar6 != 0;
      uVar11 = *puVar13;
      lVar6 = lVar6 + -1;
    } while (bVar2);
  }
  return bVar14;
}

