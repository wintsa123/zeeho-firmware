// 功能：功能未能确认；可见将 2 写入 param_5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005250e0
// address: 0x5250e0
// body: available
// range: 0x5250e0-0x525dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_005250e0(undefined8 param_1,byte *param_2,char param_3,undefined1 *param_4,long *param_5,
                 long *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  ulong uVar19;
  ulong uVar20;
  
  *param_4 = 0;
  *param_6 = 0;
  if (*(uint *)(param_5 + 1) == 2) {
    puVar7 = (undefined4 *)*param_5;
  }
  else {
    uVar10 = 2;
    if (*(uint *)(param_5 + 1) < 2) {
      puVar7 = (undefined4 *)FUN_003d5880(param_1,8);
      if (puVar7 == (undefined4 *)0x0) {
        return false;
      }
      uVar10 = 0;
      if ((int)param_5[1] != 0) {
        do {
          puVar7[uVar10] = *(undefined4 *)(*param_5 + uVar10 * 4);
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar9;
        } while (uVar9 < *(uint *)(param_5 + 1));
      }
      *param_5 = (long)puVar7;
    }
    else {
      do {
        *(undefined4 *)(*param_5 + uVar10 * 4) = 0;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar9;
      } while (uVar9 < *(uint *)(param_5 + 1));
      puVar7 = (undefined4 *)*param_5;
    }
    *(undefined4 *)(param_5 + 1) = 2;
  }
  uVar10 = 0;
  do {
    puVar7[uVar10] = 0;
    uVar9 = (int)uVar10 + 1;
    uVar10 = (ulong)uVar9;
    puVar7 = (undefined4 *)*param_5;
  } while (uVar9 < *(uint *)(param_5 + 1));
  *puVar7 = 0;
  *(undefined4 *)(*param_5 + 4) = 0;
  uVar9 = *(uint *)(param_5 + 1);
  uVar16 = uVar9 - 1;
  if (0 < (int)uVar16) {
    lVar13 = *param_5;
    uVar10 = 0;
    piVar11 = (int *)(lVar13 + (long)(int)uVar16 * 4 + -4);
    do {
      if (piVar11[1] == 0) {
        if (*piVar11 < 0) goto LAB_005251d4;
      }
      else if ((piVar11[1] != -1) || (-1 < *piVar11)) {
LAB_005251d4:
        if ((int)uVar10 == 0) goto LAB_005251d8;
        break;
      }
      uVar10 = (ulong)uVar16;
      uVar16 = uVar16 - 1;
      piVar11 = piVar11 + -1;
    } while (uVar16 != 0);
    uVar16 = (uint)uVar10;
    if (uVar9 != uVar16) {
      if (uVar9 < uVar16) {
        lVar13 = FUN_003d5880(param_1,uVar10 << 2);
        if (lVar13 == 0) {
          return false;
        }
        uVar10 = 0;
        if ((int)param_5[1] != 0) {
          do {
            *(undefined4 *)(lVar13 + uVar10 * 4) = *(undefined4 *)(*param_5 + uVar10 * 4);
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar9;
          } while (uVar9 < *(uint *)(param_5 + 1));
        }
        *param_5 = lVar13;
        *(uint *)(param_5 + 1) = uVar16;
        goto LAB_005251d8;
      }
      if (uVar16 < uVar9) {
        while( true ) {
          *(undefined4 *)(lVar13 + uVar10 * 4) = 0;
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar9;
          if (*(uint *)(param_5 + 1) <= uVar9) break;
          lVar13 = *param_5;
        }
      }
    }
    *(uint *)(param_5 + 1) = uVar16;
  }
LAB_005251d8:
  if (param_2 != (byte *)0x0) {
    do {
      bVar4 = *param_2;
      bVar3 = (byte)(bVar4 - 9) < 5;
      bVar1 = bVar3 || bVar4 == 0x20;
      if (!bVar3 && bVar4 != 0x20) {
        if ((bVar4 - 0x2b & 0xfd) == 0) {
          if (bVar4 == 0x2d) {
            *param_4 = 1;
          }
          bVar4 = param_2[1];
          if (bVar4 == 0) {
            return false;
          }
          param_2 = param_2 + 1;
        }
        uVar9 = (uint)bVar4;
        if (uVar9 == 0x30) {
          if (param_3 != '\0') {
            bVar4 = param_2[1];
            pbVar18 = param_2 + 1;
            if ((bVar4 & 0xdf) == 0x58) {
              pbVar17 = param_2 + 2;
              lVar13 = 3 - (long)pbVar17;
              goto LAB_005256f8;
            }
            if ((byte)(bVar4 - 0x30) < 8) goto LAB_00525a54;
            if ((bVar4 & 0xdf) != 0x55) {
              if (bVar4 == 0) {
                return true;
              }
              return false;
            }
            bVar4 = param_2[2];
            goto LAB_00525b90;
          }
LAB_00525884:
          bVar4 = param_2[1];
          if ((bVar4 != 0x2e && 9 < (byte)(bVar4 - 0x30)) && ((bVar4 & 0xdf) != 0x45)) {
            return true;
          }
          bVar2 = true;
          bVar3 = false;
        }
        else {
          if ((uVar9 - 0x31 & 0xff) < 9) {
            iVar5 = FUN_00523ca0(param_1,param_5,(long)(int)(uVar9 - 0x30));
            if (iVar5 == 0) {
              return false;
            }
            goto LAB_00525884;
          }
          if (uVar9 != 0x2e) {
            return false;
          }
          bVar4 = param_2[1];
          bVar2 = false;
          if ((bVar4 != 0x2e && 9 < (byte)(bVar4 - 0x30)) && ((bVar4 & 0xdf) != 0x45)) {
            return false;
          }
          if (bVar4 == 0x2e) {
            return false;
          }
          bVar3 = true;
        }
        param_2 = param_2 + 1;
        if (bVar4 == 0) {
          return false;
        }
        if (bVar4 == 0x2e) goto LAB_005253e8;
        goto LAB_00525388;
      }
      param_2 = param_2 + 1;
    } while (*param_2 != 0);
  }
  return false;
LAB_005256f8:
  bVar4 = *pbVar17;
  if ((9 < (byte)(bVar4 - 0x30)) && (5 < (byte)((bVar4 & 0xdf) + 0xbf))) {
    if ((bVar4 & 0xdf) == 0x55) {
      bVar4 = pbVar17[1];
    }
    return bVar4 == 0;
  }
  pbVar18 = pbVar18 + 1;
  if (*pbVar18 == 0) {
    return false;
  }
  uVar16 = *(uint *)(param_5 + 1);
  uVar9 = uVar16 + 1;
  if (uVar16 < uVar9) {
    lVar14 = FUN_003d5880(param_1,(ulong)uVar9 << 2);
    if (lVar14 == 0) {
      return false;
    }
    uVar10 = 0;
    if ((int)param_5[1] != 0) {
      do {
        *(undefined4 *)(lVar14 + uVar10 * 4) = *(undefined4 *)(*param_5 + uVar10 * 4);
        uVar6 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar6;
      } while (uVar6 < *(uint *)(param_5 + 1));
    }
    *param_5 = lVar14;
  }
  else {
    uVar6 = uVar9;
    if (uVar9 < uVar16) {
      do {
        *(undefined4 *)(*param_5 + (ulong)uVar6 * 4) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_5 + 1));
    }
    lVar14 = *param_5;
  }
  uVar10 = (ulong)(uVar16 - 1);
  *(uint *)(param_5 + 1) = uVar9;
  lVar15 = (ulong)uVar16 * 4;
  uVar9 = 0;
  piVar11 = (int *)(lVar14 + lVar15);
  iVar5 = *(int *)(lVar14 + uVar10 * 4) >> 0x1f;
  iVar12 = iVar5;
  while( true ) {
    bVar3 = uVar16 != uVar9;
    *piVar11 = iVar12 << 4;
    uVar9 = uVar9 + 1;
    if (bVar3) {
      lVar14 = *param_5;
      *(uint *)(lVar14 + lVar15) =
           *(uint *)(lVar14 + lVar15) | *(uint *)(lVar14 + uVar10 * 4) >> 0x1c;
    }
    lVar15 = uVar10 * 4;
    if (uVar16 < uVar9) break;
    piVar11 = (int *)(*param_5 + lVar15);
    iVar12 = iVar5;
    if (uVar16 != (uint)uVar10) {
      iVar12 = *(int *)(*param_5 + uVar10 * 4);
    }
    uVar10 = (ulong)((uint)uVar10 - 1);
  }
  uVar9 = *(uint *)(param_5 + 1);
  uVar16 = uVar9 - 1;
  if (0 < (int)uVar16) {
    lVar14 = *param_5;
    uVar10 = 0;
    piVar11 = (int *)(lVar14 + (long)(int)uVar16 * 4 + -4);
    do {
      if (piVar11[1] == 0) {
        if (*piVar11 < 0) goto LAB_00525828;
      }
      else if ((piVar11[1] != -1) || (-1 < *piVar11)) {
LAB_00525828:
        if ((int)uVar10 == 0) goto LAB_0052582c;
        break;
      }
      uVar10 = (ulong)uVar16;
      uVar16 = uVar16 - 1;
      piVar11 = piVar11 + -1;
    } while (uVar16 != 0);
    uVar16 = (uint)uVar10;
    if (uVar9 != uVar16) {
      if (uVar9 < uVar16) {
        lVar14 = FUN_003d5880(param_1,uVar10 << 2);
        if (lVar14 == 0) {
          return false;
        }
        uVar10 = 0;
        if ((int)param_5[1] != 0) {
          do {
            *(undefined4 *)(lVar14 + uVar10 * 4) = *(undefined4 *)(*param_5 + uVar10 * 4);
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar9;
          } while (uVar9 < *(uint *)(param_5 + 1));
        }
        *param_5 = lVar14;
        *(uint *)(param_5 + 1) = uVar16;
        goto LAB_0052582c;
      }
      if (uVar16 < uVar9) {
        while( true ) {
          *(undefined4 *)(lVar14 + uVar10 * 4) = 0;
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar9;
          if (*(uint *)(param_5 + 1) <= uVar9) break;
          lVar14 = *param_5;
        }
      }
    }
    *(uint *)(param_5 + 1) = uVar16;
  }
LAB_0052582c:
  bVar4 = *pbVar18;
  uVar9 = bVar4 - 0x30;
  if ((uVar9 & 0xff) < 10) {
LAB_00525920:
    lVar14 = FUN_00524680(param_1,param_5,uVar9);
joined_r0x00525bac:
    if (lVar14 == 0) {
      return false;
    }
  }
  else {
    uVar9 = (uint)bVar4;
    if ((bVar4 - 0x61 & 0xff) < 6) {
      lVar14 = FUN_00524680(param_1,param_5,uVar9 - 0x57);
      goto joined_r0x00525bac;
    }
    if ((uVar9 - 0x41 & 0xff) < 6) {
      uVar9 = uVar9 - 0x37;
      goto LAB_00525920;
    }
  }
  pbVar17 = param_2 + (long)(pbVar17 + lVar13);
  goto LAB_005256f8;
LAB_00525a54:
  pbVar17 = pbVar18;
  uVar16 = *(uint *)(param_5 + 1);
  uVar9 = uVar16 + 1;
  if (uVar16 < uVar9) {
    lVar13 = FUN_003d5880(param_1,(ulong)uVar9 << 2);
    if (lVar13 == 0) {
      return false;
    }
    uVar10 = 0;
    if ((int)param_5[1] != 0) {
      do {
        *(undefined4 *)(lVar13 + uVar10 * 4) = *(undefined4 *)(*param_5 + uVar10 * 4);
        uVar6 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar6;
      } while (uVar6 < *(uint *)(param_5 + 1));
    }
    *param_5 = lVar13;
  }
  else {
    uVar6 = uVar9;
    if (uVar9 < uVar16) {
      do {
        *(undefined4 *)(*param_5 + (ulong)uVar6 * 4) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_5 + 1));
    }
    lVar13 = *param_5;
  }
  uVar10 = (ulong)(uVar16 - 1);
  *(uint *)(param_5 + 1) = uVar9;
  lVar14 = (ulong)uVar16 * 4;
  uVar9 = 0;
  piVar11 = (int *)(lVar13 + lVar14);
  iVar5 = *(int *)(lVar13 + uVar10 * 4) >> 0x1f;
  iVar12 = iVar5;
  while( true ) {
    bVar3 = uVar9 != uVar16;
    *piVar11 = iVar12 << 3;
    uVar9 = uVar9 + 1;
    if (bVar3) {
      lVar13 = *param_5;
      *(uint *)(lVar13 + lVar14) =
           *(uint *)(lVar13 + lVar14) | *(uint *)(lVar13 + uVar10 * 4) >> 0x1d;
    }
    lVar14 = uVar10 * 4;
    if (uVar16 < uVar9) break;
    piVar11 = (int *)(*param_5 + lVar14);
    iVar12 = iVar5;
    if (uVar16 != (uint)uVar10) {
      iVar12 = *(int *)(*param_5 + uVar10 * 4);
    }
    uVar10 = (ulong)((uint)uVar10 - 1);
  }
  uVar9 = *(uint *)(param_5 + 1);
  uVar16 = uVar9 - 1;
  if (0 < (int)uVar16) {
    lVar13 = *param_5;
    uVar10 = 0;
    piVar11 = (int *)(lVar13 + (long)(int)uVar16 * 4 + -4);
    do {
      if (piVar11[1] == 0) {
        if (*piVar11 < 0) goto LAB_00525b50;
      }
      else if ((piVar11[1] != -1) || (-1 < *piVar11)) {
LAB_00525b50:
        if ((int)uVar10 == 0) goto LAB_00525b54;
        break;
      }
      uVar10 = (ulong)uVar16;
      uVar16 = uVar16 - 1;
      piVar11 = piVar11 + -1;
    } while (uVar16 != 0);
    uVar16 = (uint)uVar10;
    if (uVar9 != uVar16) {
      if (uVar9 < uVar16) {
        lVar13 = FUN_003d5880(param_1,uVar10 << 2);
        if (lVar13 == 0) {
          return false;
        }
        uVar10 = 0;
        if ((int)param_5[1] != 0) {
          do {
            *(undefined4 *)(lVar13 + uVar10 * 4) = *(undefined4 *)(*param_5 + uVar10 * 4);
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar9;
          } while (uVar9 < *(uint *)(param_5 + 1));
        }
        *param_5 = lVar13;
        *(uint *)(param_5 + 1) = uVar16;
        goto LAB_00525b54;
      }
      if (uVar16 < uVar9) {
        while( true ) {
          *(undefined4 *)(lVar13 + uVar10 * 4) = 0;
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar9;
          if (*(uint *)(param_5 + 1) <= uVar9) break;
          lVar13 = *param_5;
        }
      }
    }
    *(uint *)(param_5 + 1) = uVar16;
  }
LAB_00525b54:
  lVar13 = FUN_00524680(param_1,param_5,*pbVar17 - 0x30);
  if (lVar13 == 0) {
    return false;
  }
  bVar4 = pbVar17[1];
  pbVar18 = pbVar17 + 1;
  if (7 < (byte)(bVar4 - 0x30)) {
    if ((bVar4 & 0xdf) == 0x55) {
      bVar4 = pbVar17[2];
    }
LAB_00525b90:
    return bVar4 == 0;
  }
  goto LAB_00525a54;
LAB_00525388:
  if ((byte)(bVar4 - 0x30) < 10) {
    if (((int)param_5[1] == 1) && (piVar11 = (int *)*param_5, *piVar11 == 0)) {
      uVar10 = 1;
      plVar8 = param_5;
    }
    else {
      plVar8 = (long *)FUN_003d5880(param_1,0x10);
      if (plVar8 == (long *)0x0) {
        return bVar1;
      }
      lVar13 = FUN_003d5880(param_1,8);
      *plVar8 = lVar13;
      if (lVar13 == 0) {
        return bVar1;
      }
      *(undefined4 *)(plVar8 + 1) = 2;
      uVar9 = *(uint *)(param_5 + 1);
      uVar10 = (ulong)uVar9;
      if (uVar9 != 2) {
        if (uVar9 < 3) {
          uVar16 = uVar9;
          while( true ) {
            *(undefined4 *)(lVar13 + (ulong)uVar16 * 4) = 0;
            uVar16 = uVar16 + 1;
            if (*(uint *)(plVar8 + 1) <= uVar16) break;
            lVar13 = *plVar8;
          }
          lVar13 = *plVar8;
        }
        else {
          lVar13 = FUN_003d5880(param_1,uVar10 << 2);
          if (lVar13 == 0) {
            return bVar1;
          }
          uVar19 = 0;
          if ((int)plVar8[1] != 0) {
            do {
              *(undefined4 *)(lVar13 + uVar19 * 4) = *(undefined4 *)(*plVar8 + uVar19 * 4);
              uVar16 = (int)uVar19 + 1;
              uVar19 = (ulong)uVar16;
            } while (uVar16 < *(uint *)(plVar8 + 1));
          }
          *plVar8 = lVar13;
        }
      }
      *(uint *)(plVar8 + 1) = uVar9;
      uVar9 = 0;
      if ((int)param_5[1] == 0) {
LAB_005254f0:
        if (*(int *)(lVar13 + (ulong)((int)uVar10 - 1) * 4) < 0) {
          iVar5 = 0;
          goto LAB_00525660;
        }
      }
      else {
        uVar19 = 0;
        uVar10 = 0;
        while( true ) {
          uVar20 = *(uint *)(lVar13 + uVar10 * 4) + uVar19 +
                   (ulong)*(uint *)(*param_5 + uVar10 * 4) * 10;
          *(int *)(lVar13 + uVar10 * 4) = (int)uVar20;
          uVar16 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar16;
          uVar19 = uVar20 >> 0x20;
          iVar5 = (int)(uVar20 >> 0x20);
          uVar9 = *(uint *)(param_5 + 1);
          if (uVar9 <= uVar16) break;
          lVar13 = *plVar8;
        }
        uVar10 = (ulong)*(uint *)(plVar8 + 1);
        if (iVar5 == 0) {
          lVar13 = *plVar8;
          goto LAB_005254f0;
        }
LAB_00525660:
        uVar9 = uVar9 + 1;
        if (uVar9 == (uint)uVar10) {
LAB_00525690:
          lVar13 = *plVar8;
        }
        else {
          if (uVar9 < (uint)uVar10) {
            uVar16 = uVar9;
            do {
              *(undefined4 *)(*plVar8 + (ulong)uVar16 * 4) = 0;
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(plVar8 + 1));
            goto LAB_00525690;
          }
          lVar13 = FUN_003d5880(param_1,(ulong)uVar9 << 2);
          if (lVar13 == 0) {
            return bVar1;
          }
          uVar10 = 0;
          if ((int)plVar8[1] != 0) {
            do {
              *(undefined4 *)(lVar13 + uVar10 * 4) = *(undefined4 *)(*plVar8 + uVar10 * 4);
              uVar16 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar16;
            } while (uVar16 < *(uint *)(plVar8 + 1));
          }
          *plVar8 = lVar13;
        }
        *(uint *)(plVar8 + 1) = uVar9;
        *(int *)(lVar13 + (ulong)*(uint *)(param_5 + 1) * 4) = iVar5;
        uVar9 = *(uint *)(param_5 + 1);
        uVar10 = (ulong)*(uint *)(plVar8 + 1);
      }
      if (uVar9 < (uint)uVar10) {
        piVar11 = (int *)FUN_003d5880(param_1,uVar10 << 2);
        *param_5 = (long)piVar11;
        if (piVar11 == (int *)0x0) {
          return false;
        }
        uVar10 = (ulong)*(uint *)(plVar8 + 1);
      }
      else {
        piVar11 = (int *)*param_5;
      }
    }
    *(int *)(param_5 + 1) = (int)uVar10;
    if ((int)plVar8[1] != 0) {
      uVar10 = 0;
      while( true ) {
        piVar11[uVar10] = *(int *)(*plVar8 + uVar10 * 4);
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar9;
        if (*(uint *)(plVar8 + 1) <= uVar9) break;
        piVar11 = (int *)*param_5;
      }
      uVar10 = (ulong)*(uint *)(param_5 + 1);
      piVar11 = (int *)*param_5;
    }
    bVar4 = *param_2;
    iVar5 = piVar11[(int)uVar10 - 1];
    if ((int)uVar10 != 0) {
      uVar19 = 0;
      uVar9 = 0;
      do {
        uVar16 = iVar5 >> 0x1f;
        if (uVar9 < (uint)uVar10) {
          uVar16 = piVar11[uVar9];
        }
        uVar10 = (ulong)(bVar4 - 0x30);
        if (uVar9 != 0) {
          uVar10 = 0;
        }
        uVar10 = uVar19 + uVar16 + uVar10;
        piVar11[uVar9] = (int)uVar10;
        bVar2 = (uVar10 & 0x300000000) != 0;
        uVar9 = uVar9 + 1;
        uVar16 = *(uint *)(param_5 + 1);
        uVar10 = (ulong)uVar16;
        uVar19 = (ulong)bVar2;
        piVar11 = (int *)*param_5;
      } while (uVar9 < uVar16);
      iVar5 = (uint)bVar2 + (iVar5 >> 0x1f);
      if (iVar5 != piVar11[uVar16 - 1] >> 0x1f) {
        uVar9 = uVar16 + 1;
        if (uVar16 < uVar9) {
          piVar11 = (int *)FUN_003d5880(param_1,(ulong)uVar9 << 2);
          if (piVar11 == (int *)0x0) {
            return false;
          }
          uVar19 = 0;
          if ((int)param_5[1] != 0) {
            do {
              piVar11[uVar19] = *(int *)(*param_5 + uVar19 * 4);
              uVar16 = (int)uVar19 + 1;
              uVar19 = (ulong)uVar16;
            } while (uVar16 < *(uint *)(param_5 + 1));
          }
          *param_5 = (long)piVar11;
        }
        else if (uVar9 < uVar16) {
          uVar16 = uVar9;
          do {
            piVar11[uVar16] = 0;
            uVar16 = uVar16 + 1;
            piVar11 = (int *)*param_5;
          } while (uVar16 < *(uint *)(param_5 + 1));
        }
        *(uint *)(param_5 + 1) = uVar9;
        piVar11[uVar10] = iVar5;
      }
    }
    iVar5 = FUN_00523b80(param_1,param_5);
    if (iVar5 == 0) {
      return false;
    }
    if (!bVar3) {
      param_2 = param_2 + 1;
      bVar4 = *param_2;
      if ((9 < (byte)(bVar4 - 0x30) && (bVar4 & 0xdf) != 0x45) && (bVar4 != 0x2e)) {
        return true;
      }
      bVar2 = true;
      if (bVar4 != 0) goto LAB_005253e0;
      return false;
    }
    bVar2 = true;
    *param_6 = *param_6 + -1;
  }
  else if ((bVar4 & 0xdf) == 0x45) {
    bVar4 = param_2[1];
    if ((bVar4 - 0x2b & 0xfd) == 0) {
      if (bVar4 == 0) {
        return false;
      }
      bVar3 = bVar4 != 0x2d;
      if (9 < (byte)(param_2[2] - 0x30)) {
        return true;
      }
      lVar13 = 0;
    }
    else {
      uVar9 = bVar4 - 0x30;
      if (9 < (uVar9 & 0xff)) {
        return false;
      }
      lVar13 = (long)(int)uVar9;
      bVar3 = true;
      if (9 < (byte)(param_2[2] - 0x30)) {
        *param_6 = *param_6 + lVar13;
        return true;
      }
    }
    uVar9 = (uint)param_2[2];
    pbVar18 = param_2 + 2;
    if (param_2[2] == 0) {
      return false;
    }
    do {
      if (lVar13 < 0x145) {
        lVar13 = lVar13 * 10 + (long)(int)(uVar9 - 0x30);
      }
      pbVar18 = pbVar18 + 1;
      uVar9 = (uint)*pbVar18;
    } while ((uVar9 - 0x30 & 0xff) < 10);
    if (!bVar3) {
      *param_6 = *param_6 - lVar13;
      return true;
    }
    *param_6 = *param_6 + lVar13;
    return true;
  }
  while( true ) {
    param_2 = param_2 + 1;
    bVar4 = *param_2;
    if ((9 < (byte)(bVar4 - 0x30) && (bVar4 & 0xdf) != 0x45) && (bVar4 != 0x2e)) {
      return bVar2;
    }
    if ((bVar3) && (bVar4 == 0x2e)) {
      return bVar2;
    }
    if (bVar4 == 0) {
      return false;
    }
LAB_005253e0:
    if (bVar4 != 0x2e) break;
LAB_005253e8:
    bVar3 = true;
  }
  goto LAB_00525388;
}

