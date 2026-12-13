// 功能：功能未能确认；可见将 2 写入 plVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00525dc0
// address: 0x525dc0
// body: available
// range: 0x525dc0-0x526b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00525dc0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int *piVar2;
  ulong uVar3;
  undefined4 uVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  uint uVar17;
  int *piVar18;
  ulong uVar19;
  byte bVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  long local_28;
  int local_18;
  int local_14;
  char local_b;
  byte local_a;
  byte local_9;
  ulong local_8;
  
  local_b = '\0';
  local_8 = 0;
  plVar9 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  lVar10 = FUN_003d5880(param_1,8);
  *plVar9 = lVar10;
  if (lVar10 == 0) {
    return 0;
  }
  *(undefined4 *)(plVar9 + 1) = 2;
  bVar6 = FUN_005250e0(param_1,param_2,0,&local_b,plVar9,&local_8);
  if (bVar6 == 0) {
    return 0;
  }
  uVar3 = 0xfff0000000000000;
  if (local_b == '\0') {
    uVar3 = 0x7ff0000000000000;
  }
  uVar22 = 0x8000000000000000;
  if (local_b == '\0') {
    uVar22 = 0;
  }
  piVar18 = (int *)*plVar9;
  if ((int)plVar9[1] == 0) goto LAB_00525e98;
  if (*piVar18 == 0) {
    piVar2 = piVar18 + (ulong)((int)plVar9[1] - 1) + 1;
    do {
      piVar18 = piVar18 + 1;
      if (piVar18 == piVar2) goto LAB_00525e98;
    } while (*piVar18 == 0);
  }
  plVar11 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar11 == (long *)0x0) {
    return 0;
  }
  lVar10 = FUN_003d5880(param_1,8);
  *plVar11 = lVar10;
  if (lVar10 == 0) {
    return 0;
  }
  *(undefined4 *)(plVar11 + 1) = 2;
  iVar7 = FUN_00523ca0(param_1,plVar11,1);
  if (iVar7 == 0) {
    return 0;
  }
  plVar12 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar12 == (long *)0x0) {
    return 0;
  }
  lVar10 = FUN_003d5880(param_1,8);
  *plVar12 = lVar10;
  if (lVar10 == 0) {
    return 0;
  }
  *(undefined4 *)(plVar12 + 1) = 2;
  iVar7 = FUN_00523ca0(param_1,plVar12,0);
  uVar19 = local_8;
  if (iVar7 == 0) {
    return 0;
  }
  if (local_8 == 0) {
LAB_00525f50:
    uVar17 = *(uint *)(plVar9 + 1);
    local_28 = 0;
  }
  else {
    plVar13 = (long *)FUN_003d5880(param_1,0x10);
    if (plVar13 == (long *)0x0) {
      return 0;
    }
    lVar10 = FUN_003d5880(param_1,8);
    *plVar13 = lVar10;
    if (lVar10 == 0) {
      return 0;
    }
    *(undefined4 *)(plVar13 + 1) = 2;
    iVar7 = FUN_00523ca0(param_1,plVar11,1);
    if (iVar7 == 0) {
      return 0;
    }
    uVar26 = (long)uVar19 >> 0x3f;
    iVar7 = FUN_00523ca0(param_1,plVar13,10);
    if (iVar7 == 0) {
      return 0;
    }
    uVar17 = 0;
    uVar23 = 0;
    do {
      uVar24 = (uint)uVar23;
      if (((long)((uVar19 ^ uVar26) - uVar26) >> (uVar23 & 0x3f) & 1U) != 0) {
        if (uVar17 < uVar24) {
          do {
            uVar17 = uVar17 + 1;
            plVar13 = (long *)FUN_00524ee0(param_1,plVar13,plVar13);
            if (plVar13 == (long *)0x0) {
              return 0;
            }
          } while (uVar17 != uVar24);
        }
        plVar11 = (long *)FUN_00524ee0(param_1,plVar11,plVar13);
        if (plVar11 == (long *)0x0) {
          return 0;
        }
      }
      uVar23 = (ulong)(uVar24 + 1);
    } while (uVar24 + 1 != 0x3f);
    if (0 < (long)local_8) {
      plVar9 = (long *)FUN_00524ee0(param_1,plVar9,plVar11);
      if (plVar9 == (long *)0x0) {
        return 0;
      }
      goto LAB_00525f50;
    }
    iVar7 = 0;
    uVar24 = *(uint *)(*plVar11 + (ulong)((int)plVar11[1] - 1) * 4);
    uVar17 = uVar24 & 0x80000000;
    do {
      uVar24 = uVar24 * 2;
      if (uVar17 != (uVar24 & 0x80000000)) break;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x1f);
    iVar8 = 0;
    uVar24 = *(uint *)(*plVar9 + (ulong)((int)plVar9[1] - 1) * 4);
    uVar17 = uVar24 & 0x80000000;
    do {
      uVar24 = uVar24 * 2;
      if (uVar17 != (uVar24 & 0x80000000)) break;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x1f);
    local_28 = ((ulong)(uint)((int)plVar11[1] * 0x20 - iVar7) -
               (ulong)(uint)((int)plVar9[1] * 0x20 - iVar8)) + 0x36;
    if (local_28 < 0) {
      local_28 = 0;
    }
    plVar9 = (long *)FUN_00523e80(param_1,plVar9);
    if (plVar9 == (long *)0x0) {
      return 0;
    }
    plVar13 = (long *)FUN_003d5880(param_1,0x10);
    if (plVar13 == (long *)0x0) {
      return 0;
    }
    lVar10 = FUN_003d5880(param_1,8);
    *plVar13 = lVar10;
    if (lVar10 == 0) {
      return 0;
    }
    *(undefined4 *)(plVar13 + 1) = 2;
    iVar7 = FUN_00523ca0(param_1,plVar13,0);
    if (iVar7 == 0) {
      return 0;
    }
    iVar7 = FUN_00523ca0(param_1,plVar12,0);
    if (iVar7 == 0) {
      return 0;
    }
    plVar14 = (long *)FUN_003d5880(param_1,0x10);
    if (plVar14 == (long *)0x0) {
      return 0;
    }
    lVar10 = FUN_003d5880(param_1,8);
    *plVar14 = lVar10;
    if (lVar10 == 0) {
      return 0;
    }
    *(undefined4 *)(plVar14 + 1) = 2;
    uVar17 = *(uint *)(plVar9 + 1);
    if (2 < uVar17) {
      lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
      *plVar14 = lVar10;
      if (lVar10 == 0) {
        return 0;
      }
      uVar17 = *(uint *)(plVar9 + 1);
    }
    *(uint *)(plVar14 + 1) = uVar17;
    if ((int)plVar9[1] != 0) {
      uVar19 = 0;
      while( true ) {
        *(undefined4 *)(lVar10 + uVar19 * 4) = *(undefined4 *)(*plVar9 + uVar19 * 4);
        uVar17 = (int)uVar19 + 1;
        uVar19 = (ulong)uVar17;
        if (*(uint *)(plVar9 + 1) <= uVar17) break;
        lVar10 = *plVar14;
      }
    }
    plVar15 = (long *)FUN_003d5880(param_1,0x10);
    if (plVar15 == (long *)0x0) {
      return 0;
    }
    lVar10 = FUN_003d5880(param_1,8);
    *plVar15 = lVar10;
    if (lVar10 == 0) {
      return 0;
    }
    *(undefined4 *)(plVar15 + 1) = 2;
    uVar17 = *(uint *)(plVar11 + 1);
    if (2 < uVar17) {
      lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
      *plVar15 = lVar10;
      if (lVar10 == 0) {
        return 0;
      }
      uVar17 = *(uint *)(plVar11 + 1);
    }
    *(uint *)(plVar15 + 1) = uVar17;
    if ((int)plVar11[1] != 0) {
      uVar19 = 0;
      while( true ) {
        *(undefined4 *)(lVar10 + uVar19 * 4) = *(undefined4 *)(*plVar11 + uVar19 * 4);
        uVar17 = (int)uVar19 + 1;
        uVar19 = (ulong)uVar17;
        if (*(uint *)(plVar11 + 1) <= uVar17) break;
        lVar10 = *plVar15;
      }
      uVar17 = *(uint *)(plVar15 + 1);
    }
    if (uVar17 == 1) {
      iVar7 = FUN_00523840(param_1,plVar13,(int)plVar14[1]);
      if (iVar7 == 0) {
        return 0;
      }
      uVar17 = *(uint *)(plVar14 + 1);
      if (uVar17 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        lVar10 = *plVar13;
        uVar24 = 0;
        uVar25 = *(uint *)*plVar15;
        do {
          uVar1 = uVar17 + ~uVar24;
          uVar24 = uVar24 + 1;
          iVar8 = *(int *)(*plVar14 + (ulong)uVar1 * 4);
          uVar4 = 0;
          if ((ulong)uVar25 != 0) {
            uVar4 = (undefined4)(CONCAT44(iVar7,iVar8) / (ulong)uVar25);
          }
          *(undefined4 *)(lVar10 + (ulong)uVar1 * 4) = uVar4;
          lVar10 = *plVar13;
          uVar17 = *(uint *)(plVar14 + 1);
          uVar25 = *(uint *)*plVar15;
          iVar7 = iVar8 - uVar25 * *(int *)(lVar10 + (ulong)uVar1 * 4);
        } while (uVar24 < uVar17);
      }
      iVar8 = FUN_00523840(param_1,plVar12,1);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)*plVar12 = iVar7;
      iVar7 = FUN_00523b80(param_1,plVar13);
      if (iVar7 == 0) {
        return 0;
      }
    }
    else {
      iVar7 = 0;
      uVar25 = *(uint *)(*plVar14 + (ulong)((int)plVar14[1] - 1) * 4);
      uVar24 = uVar25 & 0x80000000;
      do {
        uVar25 = uVar25 * 2;
        if (uVar24 != (uVar25 & 0x80000000)) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x1f);
      iVar8 = 0;
      uVar25 = *(uint *)(*plVar15 + (ulong)(uVar17 - 1) * 4);
      uVar24 = uVar25 & 0x80000000;
      do {
        uVar25 = uVar25 * 2;
        if (uVar24 != (uVar25 & 0x80000000)) break;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x1f);
      local_18 = ((int)plVar14[1] * 0x20 - iVar7) - (uVar17 * 0x20 - iVar8);
      if (local_18 < 1) {
        local_18 = 1;
      }
      else {
        lVar10 = FUN_00523e80(param_1,plVar15,local_18);
        if (lVar10 == 0) {
          return 0;
        }
        local_18 = local_18 + 1;
      }
      iVar7 = FUN_005243e0(param_1,plVar15,plVar14,&local_9);
      if (iVar7 == 0) {
        return 0;
      }
      if (local_9 == 0) {
        iVar7 = FUN_00523ca0(param_1,plVar13,0);
        if (iVar7 == 0) {
          return 0;
        }
LAB_005264c8:
        local_14 = 0;
        do {
          uVar24 = *(uint *)(plVar13 + 1);
          uVar17 = uVar24 + 1;
          if (uVar24 < uVar17) {
            lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
            if (lVar10 == 0) {
              return 0;
            }
            uVar19 = 0;
            if ((int)plVar13[1] != 0) {
              do {
                *(undefined4 *)(lVar10 + uVar19 * 4) = *(undefined4 *)(*plVar13 + uVar19 * 4);
                uVar25 = (int)uVar19 + 1;
                uVar19 = (ulong)uVar25;
              } while (uVar25 < *(uint *)(plVar13 + 1));
            }
            *plVar13 = lVar10;
          }
          else {
            uVar25 = uVar17;
            if (uVar17 < uVar24) {
              do {
                *(undefined4 *)(*plVar13 + (ulong)uVar25 * 4) = 0;
                uVar25 = uVar25 + 1;
              } while (uVar25 < *(uint *)(plVar13 + 1));
            }
            lVar10 = *plVar13;
          }
          uVar19 = (ulong)(uVar24 - 1);
          *(uint *)(plVar13 + 1) = uVar17;
          lVar21 = (ulong)uVar24 * 4;
          uVar17 = 0;
          piVar18 = (int *)(lVar10 + lVar21);
          iVar7 = *(int *)(lVar10 + uVar19 * 4) >> 0x1f;
          iVar8 = iVar7;
          while( true ) {
            bVar5 = uVar17 != uVar24;
            *piVar18 = iVar8 * 2;
            uVar17 = uVar17 + 1;
            if (bVar5) {
              lVar10 = *plVar13;
              *(uint *)(lVar10 + lVar21) =
                   *(uint *)(lVar10 + lVar21) | *(uint *)(lVar10 + uVar19 * 4) >> 0x1f;
            }
            lVar21 = uVar19 * 4;
            if (uVar24 < uVar17) break;
            piVar18 = (int *)(*plVar13 + lVar21);
            iVar8 = iVar7;
            if (uVar24 != (uint)uVar19) {
              iVar8 = *(int *)(*plVar13 + uVar19 * 4);
            }
            uVar19 = (ulong)((uint)uVar19 - 1);
          }
          iVar7 = FUN_00523b80(param_1,plVar13);
          if (iVar7 == 0) {
            return 0;
          }
          plVar11 = (long *)FUN_003d5880(param_1,0x10);
          if (plVar11 == (long *)0x0) {
            return 0;
          }
          lVar10 = FUN_003d5880(param_1,8);
          *plVar11 = lVar10;
          if (lVar10 == 0) {
            return 0;
          }
          *(undefined4 *)(plVar11 + 1) = 2;
          plVar16 = (long *)FUN_003d5880(param_1,0x10);
          if (plVar16 == (long *)0x0) {
            return 0;
          }
          lVar10 = FUN_003d5880(param_1,8);
          *plVar16 = lVar10;
          if (lVar10 == 0) {
            return 0;
          }
          *(undefined4 *)(plVar16 + 1) = 2;
          uVar17 = *(uint *)(plVar14 + 1);
          if (*(uint *)(plVar11 + 1) < uVar17) {
            lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
            *plVar11 = lVar10;
            if (lVar10 == 0) {
              return 0;
            }
            uVar17 = *(uint *)(plVar14 + 1);
          }
          *(uint *)(plVar11 + 1) = uVar17;
          if ((int)plVar14[1] != 0) {
            uVar19 = 0;
            do {
              *(undefined4 *)(*plVar11 + uVar19 * 4) = *(undefined4 *)(*plVar14 + uVar19 * 4);
              uVar17 = (int)uVar19 + 1;
              uVar19 = (ulong)uVar17;
            } while (uVar17 < *(uint *)(plVar14 + 1));
          }
          iVar7 = FUN_00523a60(param_1,plVar11);
          if (iVar7 == 0) {
            return 0;
          }
          uVar17 = *(uint *)(plVar15 + 1);
          if (*(uint *)(plVar16 + 1) < uVar17) {
            lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
            *plVar16 = lVar10;
            if (lVar10 == 0) {
              return 0;
            }
            uVar17 = *(uint *)(plVar15 + 1);
          }
          *(uint *)(plVar16 + 1) = uVar17;
          if ((int)plVar15[1] != 0) {
            uVar19 = 0;
            do {
              *(undefined4 *)(*plVar16 + uVar19 * 4) = *(undefined4 *)(*plVar15 + uVar19 * 4);
              uVar17 = (int)uVar19 + 1;
              uVar19 = (ulong)uVar17;
            } while (uVar17 < *(uint *)(plVar15 + 1));
          }
          iVar7 = FUN_005240e0(param_1,plVar16,plVar11);
          if (iVar7 == 0) {
            return 0;
          }
          if (*(int *)(*plVar16 + (ulong)((int)plVar16[1] - 1) * 4) < 0) {
            plVar11 = (long *)FUN_003d5880(param_1,0x10);
            if (plVar11 == (long *)0x0) {
              return 0;
            }
            lVar10 = FUN_003d5880(param_1,8);
            *plVar11 = lVar10;
            if (lVar10 == 0) {
              return 0;
            }
            *(undefined4 *)(plVar11 + 1) = 2;
            uVar17 = *(uint *)(plVar15 + 1);
            if (2 < uVar17) {
              lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
              *plVar11 = lVar10;
              if (lVar10 == 0) {
                return 0;
              }
              uVar17 = *(uint *)(plVar15 + 1);
            }
            *(uint *)(plVar11 + 1) = uVar17;
            if ((int)plVar15[1] != 0) {
              uVar19 = 0;
              while( true ) {
                *(undefined4 *)(lVar10 + uVar19 * 4) = *(undefined4 *)(*plVar15 + uVar19 * 4);
                uVar17 = (int)uVar19 + 1;
                uVar19 = (ulong)uVar17;
                if (*(uint *)(plVar15 + 1) <= uVar17) break;
                lVar10 = *plVar11;
              }
            }
            iVar7 = FUN_00523a60(param_1,plVar11);
            if (iVar7 == 0) {
              return 0;
            }
            iVar7 = FUN_005240e0(param_1,plVar14,plVar11);
            if (iVar7 == 0) {
              return 0;
            }
            lVar10 = FUN_00524680(param_1,plVar13,1);
            if (lVar10 == 0) {
              return 0;
            }
          }
          lVar10 = FUN_00524c60(param_1,plVar15,1);
          if (lVar10 == 0) {
            return 0;
          }
          local_14 = local_14 + 1;
        } while (local_14 != local_18);
      }
      else {
        lVar10 = FUN_00524c60(param_1,plVar15,1);
        if (lVar10 == 0) {
          return 0;
        }
        local_18 = local_18 + -1;
        iVar7 = FUN_00523ca0(param_1,plVar13,0);
        if (iVar7 == 0) {
          return 0;
        }
        if (local_18 != 0) goto LAB_005264c8;
      }
      uVar17 = *(uint *)(plVar14 + 1);
      if (*(uint *)(plVar12 + 1) < uVar17) {
        lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
        *plVar12 = lVar10;
        if (lVar10 == 0) {
          return 0;
        }
        uVar17 = *(uint *)(plVar14 + 1);
      }
      *(uint *)(plVar12 + 1) = uVar17;
      if ((int)plVar14[1] != 0) {
        uVar19 = 0;
        do {
          *(undefined4 *)(*plVar12 + uVar19 * 4) = *(undefined4 *)(*plVar14 + uVar19 * 4);
          uVar17 = (int)uVar19 + 1;
          uVar19 = (ulong)uVar17;
        } while (uVar17 < *(uint *)(plVar14 + 1));
      }
    }
    uVar17 = *(uint *)(plVar13 + 1);
    if (*(uint *)(plVar9 + 1) < uVar17) {
      lVar10 = FUN_003d5880(param_1,(ulong)uVar17 << 2);
      *plVar9 = lVar10;
      if (lVar10 == 0) {
        return 0;
      }
      uVar17 = *(uint *)(plVar13 + 1);
    }
    *(uint *)(plVar9 + 1) = uVar17;
    if ((int)plVar13[1] != 0) {
      uVar19 = 0;
      do {
        *(undefined4 *)(*plVar9 + uVar19 * 4) = *(undefined4 *)(*plVar13 + uVar19 * 4);
        uVar17 = (int)uVar19 + 1;
        uVar19 = (ulong)uVar17;
      } while (uVar17 < *(uint *)(plVar13 + 1));
      uVar17 = *(uint *)(plVar9 + 1);
    }
  }
  local_a = 0;
  iVar7 = 0;
  uVar25 = *(uint *)(*plVar9 + (ulong)(uVar17 - 1) * 4);
  uVar24 = uVar25 & 0x80000000;
  do {
    uVar25 = uVar25 * 2;
    if (uVar24 != (uVar25 & 0x80000000)) break;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x1f);
  uVar26 = (ulong)(uVar17 * 0x20 - iVar7);
  uVar19 = uVar26 - 0x38;
  if ((long)uVar19 < 1) {
    bVar20 = 0;
    if (uVar19 != 0) {
      plVar11 = (long *)FUN_00523e80(param_1,plVar9,-(int)uVar19);
      goto joined_r0x00526880;
    }
  }
  else {
    plVar9 = (long *)FUN_00524940(param_1,plVar9,&local_a,uVar19 & 0xffffffff);
    plVar11 = plVar9;
joined_r0x00526880:
    if (plVar11 == (long *)0x0) {
      return 0;
    }
    bVar20 = local_a;
  }
  piVar18 = (int *)*plVar12;
  local_a = bVar20;
  if ((int)plVar12[1] != 0) {
    if (*piVar18 == 0) {
      piVar2 = piVar18 + (ulong)((int)plVar12[1] - 1) + 1;
      do {
        piVar18 = piVar18 + 1;
        if (piVar18 == piVar2) goto LAB_00526124;
      } while (*piVar18 == 0);
    }
    local_a = bVar6;
  }
LAB_00526124:
  uVar17 = *(uint *)*plVar9;
  lVar10 = FUN_00524c60(param_1,plVar9,2);
  if (lVar10 == 0) {
    return 0;
  }
  local_28 = (uVar26 - 2) - local_28;
  lVar10 = local_28 + 0x3ff;
  if (lVar10 < -0x36) {
    *param_3 = 0;
    return bVar6;
  }
  uVar24 = uVar17 >> 1 & 1;
  uVar19 = (ulong)(uVar17 >> 2) & 1;
  if (lVar10 < 1) {
    local_28 = -0x3fe - local_28;
    bVar20 = (byte)(uVar17 & 1);
    if (local_28 == 1) {
      local_a = bVar20 | local_a;
      lVar10 = FUN_00524c60(param_1,plVar9);
      if (lVar10 == 0) {
        return 0;
      }
      uVar25 = (uint)uVar19;
      uVar17 = uVar24;
    }
    else {
      local_9 = 0;
      iVar7 = (int)local_28 + -2;
      if (iVar7 == 0) {
        local_9 = 1;
      }
      else {
        plVar9 = (long *)FUN_00524940(param_1,plVar9,&local_9,iVar7);
        if (plVar9 == (long *)0x0) {
          return 0;
        }
        bVar6 = local_9;
      }
      local_a = bVar6 | (byte)uVar24 | bVar20 | local_a;
      uVar17 = *(uint *)*plVar9;
      uVar25 = uVar17 >> 1 & 1;
      uVar19 = (ulong)(uVar17 >> 2) & 1;
      lVar10 = FUN_00524c60(param_1,plVar9,2);
      uVar17 = uVar17 & 1;
      if (lVar10 == 0) {
        return 0;
      }
    }
  }
  else {
    if (0x7fe < lVar10) {
      iVar7 = FUN_00523ca0(param_1,plVar9,0);
      if (iVar7 == 0) {
        return 0;
      }
      local_a = 0;
      uVar22 = uVar3 | *(ulong *)*plVar9 & 0xfffffffffffff;
      goto LAB_00525e98;
    }
    uVar22 = uVar22 | lVar10 << 0x34;
    uVar17 = uVar17 & 1;
    uVar25 = uVar24;
  }
  uVar22 = *(ulong *)*plVar9 & 0xfffffffffffff | uVar22;
  if (uVar25 != 0) {
    if ((uVar17 == 0) && (local_a == 0)) {
      uVar22 = uVar22 + uVar19;
    }
    else {
      uVar22 = uVar22 + 1;
    }
  }
LAB_00525e98:
  bVar6 = FUN_005238e0(param_3,uVar22);
  return bVar6;
}

