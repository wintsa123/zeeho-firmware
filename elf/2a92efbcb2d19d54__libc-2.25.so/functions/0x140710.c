// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00140710
// address: 0x140710
// body: available
// range: 0x140710-0x140da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00140710(long param_1,long param_2,ulong *param_3,long param_4,ulong *param_5,long param_6)

{
  bool bVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong local_8;
  
  if (param_6 == 1) {
    uVar17 = *param_5;
    uVar13 = param_3[param_4 + -1];
    bVar1 = uVar17 <= uVar13;
    if (bVar1) {
      uVar13 = uVar13 - uVar17;
    }
    if (-1 < param_4 + -2) {
      uVar18 = uVar17 >> 0x20;
      lVar10 = param_4 + -2;
      do {
        uVar19 = 0;
        if (uVar18 != 0) {
          uVar19 = uVar13 / uVar18;
        }
        uVar8 = uVar19 * (uVar17 & 0xffffffff);
        uVar13 = param_3[lVar10] >> 0x20 | uVar13 - uVar19 * uVar18 << 0x20;
        uVar20 = uVar19;
        if (uVar13 < uVar8) {
          uVar13 = uVar13 + uVar17;
          uVar20 = uVar19 - 1;
          if (uVar13 < uVar8 && uVar17 <= uVar13) {
            uVar20 = uVar19 - 2;
            uVar13 = uVar13 + uVar17;
          }
        }
        uVar19 = 0;
        if (uVar18 != 0) {
          uVar19 = (uVar13 - uVar8) / uVar18;
        }
        uVar9 = uVar19 * (uVar17 & 0xffffffff);
        uVar13 = param_3[lVar10] & 0xffffffff | (uVar13 - uVar8) - uVar19 * uVar18 << 0x20;
        uVar8 = uVar19;
        if (uVar13 < uVar9) {
          uVar13 = uVar13 + uVar17;
          uVar8 = uVar19 - 1;
          if (uVar13 < uVar9 && uVar17 <= uVar13) {
            uVar8 = uVar19 - 2;
            uVar13 = uVar13 + uVar17;
          }
        }
        *(ulong *)(param_1 + param_2 * 8 + lVar10 * 8) = uVar8 | uVar20 << 0x20;
        uVar13 = uVar13 - uVar9;
        bVar4 = lVar10 != 0;
        lVar10 = lVar10 + -1;
      } while (bVar4);
    }
    if (-1 < param_2 + -1) {
      uVar18 = uVar17 >> 0x20;
      lVar10 = param_2 + -1;
      do {
        uVar19 = 0;
        if (uVar18 != 0) {
          uVar19 = uVar13 / uVar18;
        }
        uVar8 = uVar19 * (uVar17 & 0xffffffff);
        uVar13 = uVar13 - uVar19 * uVar18 << 0x20;
        uVar20 = uVar19;
        if (uVar13 < uVar8) {
          uVar13 = uVar13 + uVar17;
          uVar20 = uVar19 - 1;
          if (uVar13 < uVar8 && uVar17 <= uVar13) {
            uVar20 = uVar19 - 2;
            uVar13 = uVar13 + uVar17;
          }
        }
        uVar19 = 0;
        if (uVar18 != 0) {
          uVar19 = (uVar13 - uVar8) / uVar18;
        }
        uVar9 = uVar19 * (uVar17 & 0xffffffff);
        uVar13 = (uVar13 - uVar8) - uVar19 * uVar18 << 0x20;
        uVar8 = uVar19;
        if (uVar13 < uVar9) {
          uVar13 = uVar13 + uVar17;
          uVar8 = uVar19 - 1;
          if (uVar13 < uVar9 && uVar17 <= uVar13) {
            uVar8 = uVar19 - 2;
            uVar13 = uVar13 + uVar17;
          }
        }
        *(ulong *)(param_1 + lVar10 * 8) = uVar8 | uVar20 << 0x20;
        uVar13 = uVar13 - uVar9;
        bVar4 = lVar10 != 0;
        lVar10 = lVar10 + -1;
      } while (bVar4);
    }
    *param_3 = uVar13;
    return bVar1;
  }
  if (param_6 != 2) {
    if (param_6 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x140950);
      (*pcVar3)();
    }
    param_3 = param_3 + (param_4 - param_6);
    uVar17 = param_5[param_6 + -1];
    uVar18 = param_5[param_6 + -2];
    uVar13 = param_3[param_6 + -1];
    puVar15 = param_3 + param_6 + -1;
    bVar1 = false;
    if ((uVar17 <= uVar13) &&
       ((uVar17 < uVar13 || (iVar5 = FUN_00140460(param_3,param_5,param_6 + -1), -1 < iVar5)))) {
      bVar1 = true;
      FUN_00141de0(param_3,param_3,param_5,param_6);
      uVar13 = *puVar15;
    }
    lVar10 = ((param_4 + param_2) - param_6) + -1;
    if (-1 < lVar10) {
      uVar19 = uVar17 >> 0x20;
      do {
        if (lVar10 < param_2) {
          local_8 = *puVar15;
          if (0 < param_6) {
            puVar6 = param_3 + param_6;
            do {
              puVar7 = puVar6 + -1;
              *puVar6 = puVar6[-1];
              puVar6 = puVar7;
            } while (param_3 != puVar7);
          }
          *param_3 = 0;
        }
        else {
          param_3 = param_3 + -1;
          puVar15 = param_3 + param_6 + -1;
          local_8 = param_3[param_6];
        }
        uVar20 = 0xffffffffffffffff;
        if (uVar17 != uVar13) {
          uVar20 = 0;
          if (uVar19 != 0) {
            uVar20 = uVar13 / uVar19;
          }
          uVar8 = (uVar17 & 0xffffffff) * uVar20;
          uVar13 = *puVar15 >> 0x20 | uVar13 - uVar20 * uVar19 << 0x20;
          if (uVar13 < uVar8) {
            uVar13 = uVar13 + uVar17;
            if (uVar13 < uVar8 && uVar17 <= uVar13) {
              uVar20 = uVar20 - 2;
              uVar13 = uVar13 + uVar17;
            }
            else {
              uVar20 = uVar20 - 1;
            }
          }
          uVar9 = 0;
          if (uVar19 != 0) {
            uVar9 = (uVar13 - uVar8) / uVar19;
          }
          uVar11 = (uVar17 & 0xffffffff) * uVar9;
          uVar13 = *puVar15 & 0xffffffff | (uVar13 - uVar8) - uVar9 * uVar19 << 0x20;
          if (uVar13 < uVar11) {
            uVar13 = uVar13 + uVar17;
            if ((uVar13 < uVar17 || uVar11 < uVar13) || uVar17 <= uVar13 && uVar11 == uVar13) {
              uVar9 = uVar9 - 1;
            }
            else {
              uVar9 = uVar9 - 2;
              uVar13 = uVar13 + uVar17;
            }
          }
          uVar20 = uVar9 | uVar20 << 0x20;
          uVar13 = uVar13 - uVar11;
          uVar11 = (uVar18 >> 0x20) * (uVar9 & 0xffffffff);
          uVar9 = (uVar18 & 0xffffffff) * (uVar9 & 0xffffffff);
          lVar12 = (uVar18 >> 0x20) * (uVar20 >> 0x20);
          uVar8 = uVar11 + (uVar20 >> 0x20) * (uVar18 & 0xffffffff) + (uVar9 >> 0x20);
          uVar9 = (uVar9 & 0xffffffff) + (uVar8 << 0x20);
          lVar2 = lVar12 + 0x100000000;
          if (uVar11 <= uVar8) {
            lVar2 = lVar12;
          }
          uVar8 = lVar2 + (uVar8 >> 0x20);
          for (; (uVar13 < uVar8 || ((uVar8 == uVar13 && (param_3[param_6 + -2] < uVar9))));
              uVar9 = uVar9 - uVar18) {
            uVar13 = uVar13 + uVar17;
            uVar20 = uVar20 - 1;
            if (uVar13 < uVar17) break;
            uVar8 = uVar8 - (uVar9 < uVar18);
          }
        }
        uVar13 = FUN_00141e30(param_3,param_5,param_6,uVar20);
        if (local_8 != uVar13) {
          uVar20 = uVar20 - 1;
          FUN_00140388(param_3,param_3,param_5,param_6);
        }
        *(ulong *)(param_1 + lVar10 * 8) = uVar20;
        bVar4 = lVar10 != 0;
        uVar13 = *puVar15;
        lVar10 = lVar10 + -1;
      } while (bVar4);
    }
    return bVar1;
  }
  bVar1 = false;
  puVar15 = param_3 + param_4 + -2;
  uVar18 = *param_5;
  uVar19 = param_5[1];
  uVar20 = param_3[param_4 + -2];
  uVar17 = puVar15[1];
  uVar13 = uVar20;
  if ((uVar19 <= uVar17) && (uVar19 < uVar17 || uVar18 <= uVar20)) {
    uVar13 = uVar20 - uVar18;
    bVar1 = true;
    uVar17 = uVar17 - (uVar19 + (uVar20 < uVar13));
  }
  lVar10 = param_4 + param_2 + -3;
  if (-1 < lVar10) {
    uVar20 = uVar19 >> 0x20;
LAB_00140a10:
    do {
      if (lVar10 < param_2) {
        *puVar15 = 0;
        uVar8 = 0;
        if (uVar19 == uVar17) goto LAB_001409e4;
LAB_00140a28:
        uVar9 = 0;
        if (uVar20 != 0) {
          uVar9 = uVar17 / uVar20;
        }
        uVar11 = (uVar19 & 0xffffffff) * uVar9;
        uVar17 = uVar13 >> 0x20 | uVar17 - uVar9 * uVar20 << 0x20;
        if (uVar17 < uVar11) {
          uVar17 = uVar17 + uVar19;
          if ((uVar17 < uVar19 || uVar11 < uVar17) || uVar19 <= uVar17 && uVar11 == uVar17) {
            uVar9 = uVar9 - 1;
          }
          else {
            uVar9 = uVar9 - 2;
            uVar17 = uVar17 + uVar19;
          }
        }
        uVar14 = 0;
        if (uVar20 != 0) {
          uVar14 = (uVar17 - uVar11) / uVar20;
        }
        uVar17 = uVar13 & 0xffffffff | (uVar17 - uVar11) - uVar14 * uVar20 << 0x20;
        uVar13 = (uVar19 & 0xffffffff) * uVar14;
        if (uVar17 < uVar13) {
          uVar17 = uVar17 + uVar19;
          if (uVar17 < uVar13 && uVar19 <= uVar17) {
            uVar14 = uVar14 - 2;
            uVar17 = uVar17 + uVar19;
          }
          else {
            uVar14 = uVar14 - 1;
          }
        }
        uVar16 = uVar14 | uVar9 << 0x20;
        uVar17 = uVar17 - uVar13;
        uVar11 = (uVar18 & 0xffffffff) * (uVar14 & 0xffffffff);
        uVar9 = (uVar18 >> 0x20) * (uVar14 & 0xffffffff);
        lVar12 = (uVar18 >> 0x20) * (uVar16 >> 0x20);
        uVar13 = uVar9 + (uVar16 >> 0x20) * (uVar18 & 0xffffffff) + (uVar11 >> 0x20);
        lVar2 = lVar12 + 0x100000000;
        if (uVar9 <= uVar13) {
          lVar2 = lVar12;
        }
        uVar9 = lVar2 + (uVar13 >> 0x20);
        uVar11 = (uVar11 & 0xffffffff) + (uVar13 << 0x20);
      }
      else {
        uVar8 = puVar15[-1];
        puVar15 = puVar15 + -1;
        if (uVar19 != uVar17) goto LAB_00140a28;
LAB_001409e4:
        uVar17 = uVar13 + uVar19;
        if (uVar17 < uVar19) {
          uVar13 = uVar18 + uVar8;
          *(undefined8 *)(param_1 + lVar10 * 8) = 0xffffffffffffffff;
          uVar17 = uVar17 - uVar18;
          if (uVar13 < uVar8) {
            uVar17 = uVar17 + 1;
          }
          bVar4 = lVar10 == 0;
          lVar10 = lVar10 + -1;
          if (bVar4) break;
          goto LAB_00140a10;
        }
        uVar16 = 0xffffffffffffffff;
        uVar9 = uVar18 - (uVar18 != 0);
        uVar11 = -uVar18;
      }
      do {
        if ((uVar9 <= uVar17) && (uVar9 != uVar17 || uVar11 <= uVar8)) {
          uVar13 = uVar8 - uVar11;
          *(ulong *)(param_1 + lVar10 * 8) = uVar16;
          uVar17 = (uVar17 - uVar9) - (ulong)(uVar8 < uVar13);
          goto LAB_00140b10;
        }
        uVar13 = uVar11 - uVar18;
        uVar17 = uVar17 + uVar19;
        uVar16 = uVar16 - 1;
        uVar9 = uVar9 - (uVar11 < uVar13);
        uVar11 = uVar13;
      } while (uVar19 <= uVar17);
      uVar13 = uVar8 - uVar13;
      *(ulong *)(param_1 + lVar10 * 8) = uVar16;
      uVar17 = (uVar17 - uVar9) - (ulong)(uVar8 < uVar13);
LAB_00140b10:
      bVar4 = lVar10 != 0;
      lVar10 = lVar10 + -1;
    } while (bVar4);
  }
  *puVar15 = uVar13;
  puVar15[1] = uVar17;
  return bVar1;
}

