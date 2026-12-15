// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_006f1e20
// address: 0x6f1e20
// body: available
// range: 0x6f1e20-0x6f2a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006f1e20(long *param_1,undefined8 *param_2,uint *param_3,uint param_4)

{
  long *plVar1;
  long lVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  int unaff_w19;
  int unaff_w20;
  int unaff_w21;
  uint *local_20 [4];
  
  local_20[1] = (uint *)0x0;
  local_20[0] = (uint *)0x0;
  local_20[3] = (uint *)0x0;
  local_20[2] = (uint *)0x0;
  plVar1 = (long *)(*param_1 + (ulong)param_4 * 0x290);
  uVar8 = *(uint *)(plVar1 + 1);
  lVar17 = 0;
  lVar14 = 0;
  uVar12 = 0;
  do {
    if ((uVar12 < uVar8) && (lVar2 = *plVar1 + lVar14, *(int *)(lVar2 + 4) == 0)) {
      *(uint *)(lVar2 + 0xc) = uVar12;
      *(long *)((long)local_20 + lVar17) = lVar2;
    }
    uVar12 = uVar12 + 1;
    lVar14 = lVar14 + 0x28;
    lVar17 = lVar17 + 8;
  } while (uVar12 != 3);
  uVar12 = 3;
  bVar6 = true;
  while (bVar6) {
    uVar8 = uVar8 - 1;
    if ((-1 < (int)uVar8) && (puVar3 = (uint *)(*plVar1 + (ulong)uVar8 * 0x28), puVar3[1] == 1)) {
      puVar3[3] = uVar12;
      local_20[uVar12] = puVar3;
    }
    uVar12 = uVar12 - 1;
    bVar6 = 1 < uVar12;
  }
  *param_3 = 0;
  cVar7 = FUN_006cd608(*param_2);
  if (cVar7 == '\0') {
    if (local_20[0] == (uint *)0x0) {
      uVar8 = 0;
      uVar12 = 0;
      iVar15 = 2;
    }
    else {
      uVar12 = *local_20[0];
      if (local_20[1] == (uint *)0x0) {
        uVar8 = 0;
        iVar15 = 1;
      }
      else {
        uVar8 = *local_20[1];
        iVar15 = 0;
        if (0x1f < uVar12) {
          uVar12 = 0x3f - uVar12;
          uVar8 = 0x3f - uVar8;
        }
      }
    }
    if (local_20[2] == (uint *)0x0) {
      if (local_20[3] == (uint *)0x0) {
        uVar10 = 0;
        uVar16 = 0;
        uVar9 = 8;
        if (param_4 != 0) {
          uVar9 = 0xb;
        }
        goto LAB_006f2090;
      }
      uVar10 = *local_20[3];
      uVar16 = uVar10;
      if (*(char *)(*(long *)(local_20[3] + 4) + 1) == '\0') {
        uVar9 = local_20[3][2];
        if (uVar9 == 2) {
          uVar13 = 10;
          uVar9 = 2;
        }
        else if (uVar9 == 4) {
          uVar13 = 0xb;
          uVar9 = 3;
        }
        else {
          uVar13 = 9;
          if (uVar9 != 1) {
            uVar13 = 8;
          }
          uVar9 = (uint)(uVar9 == 1);
        }
      }
      else {
        uVar5 = local_20[3][2];
        if (uVar5 == 2) {
          uVar13 = 0xe;
          uVar9 = 6;
        }
        else if (uVar5 == 4) {
          uVar13 = 0xf;
          uVar9 = 7;
        }
        else {
          uVar13 = 0xd;
          if (uVar5 != 1) {
            uVar13 = 8;
          }
          uVar9 = 5;
          if (uVar5 != 1) {
            uVar9 = 0;
          }
        }
      }
    }
    else if (local_20[3] == (uint *)0x0) {
      uVar10 = *local_20[2];
      uVar13 = 0xc;
      uVar9 = 4;
      uVar16 = uVar10;
    }
    else {
      uVar10 = *local_20[2];
      uVar16 = *local_20[3];
      if (local_20[2][1] == 0) {
        if (*(char *)(*(long *)(local_20[3] + 4) + 1) == '\0') {
          uVar9 = local_20[3][2];
          if (uVar9 == 2) {
            uVar13 = 1;
            uVar9 = 1;
          }
          else if (uVar9 == 4) {
            uVar13 = 2;
            uVar9 = 2;
          }
          else {
            if (uVar9 != 1) goto LAB_006f207c;
            uVar13 = 3;
            uVar9 = 3;
          }
        }
        else {
          uVar9 = local_20[3][2];
          if (uVar9 == 2) {
            uVar13 = 4;
            uVar9 = 4;
          }
          else if (uVar9 == 4) {
            uVar13 = 5;
            uVar9 = 5;
          }
          else if (uVar9 == 1) {
            uVar13 = 6;
            uVar9 = 6;
          }
          else {
LAB_006f207c:
            uVar13 = 0;
            uVar9 = 0;
          }
        }
      }
      else if (uVar10 == uVar16) {
        uVar16 = uVar10;
        if (local_20[2][2] == 2) {
          uVar13 = 8;
          uVar9 = 8;
        }
        else {
          uVar13 = 10;
          uVar9 = 10;
        }
      }
      else {
        uVar9 = local_20[2][2];
        if (uVar9 == 2) {
          uVar5 = local_20[3][2];
          if (uVar5 == 2) {
            uVar13 = 7;
            uVar9 = 7;
          }
          else if (uVar5 == 4) {
            uVar13 = 0;
            uVar9 = 8;
          }
          else {
            uVar13 = (uint)(uVar5 == 1);
            uVar9 = 9;
            if (uVar5 != 1) {
              uVar9 = 0;
            }
          }
        }
        else if (uVar9 == 4) {
          uVar5 = local_20[3][2];
          if (uVar5 == 2) {
            uVar9 = 10;
            uVar13 = 2;
          }
          else if (uVar5 == 4) {
            uVar13 = 3;
            uVar9 = 0xb;
          }
          else {
            uVar13 = 4;
            if (uVar5 != 1) {
              uVar13 = 0;
            }
            uVar9 = 0xc;
            if (uVar5 != 1) {
              uVar9 = 0;
            }
          }
        }
        else {
          if (uVar9 != 1) goto LAB_006f207c;
          uVar5 = local_20[3][2];
          if (uVar5 == 2) {
            uVar13 = 5;
            uVar9 = 0xd;
          }
          else if (uVar5 == 4) {
            uVar13 = 6;
            uVar9 = 0xe;
          }
          else {
            uVar13 = 7;
            if (uVar5 != 1) {
              uVar13 = 0;
            }
            uVar9 = 0xf;
            if (uVar5 != 1) {
              uVar9 = 0;
            }
          }
        }
      }
    }
    uVar10 = uVar10 << 6;
    if (param_4 == 0) {
      uVar9 = uVar13;
    }
LAB_006f2090:
    if (iVar15 == 1) {
      *param_3 = uVar16 | uVar10 | uVar12 << 0xc | uVar9 << 0x13;
      return (undefined8 *)(ulong)*(byte *)(param_1 + 0x292);
    }
    if (iVar15 == 2) {
      *param_3 = uVar16 | uVar10 | 0x40000 | uVar9 << 0x13;
      return (undefined8 *)(ulong)*(byte *)(param_1 + 0x292);
    }
    *param_3 = uVar8 << 0x11 | uVar12 << 0xc | uVar16 | uVar10 | uVar9 << 0x17;
    return (undefined8 *)(ulong)*(byte *)(param_1 + 0x292);
  }
  if (local_20[0] == (uint *)0x0) {
    uVar8 = 0;
    unaff_w21 = 3;
    uVar12 = 0;
    unaff_w19 = 2;
  }
  else if (local_20[1] == (uint *)0x0) {
    uVar12 = *local_20[0];
    uVar9 = local_20[0][2];
    if (uVar12 < 0x10) {
      uVar8 = uVar12 << 10;
      if (uVar9 == 2) {
LAB_006f2750:
        unaff_w21 = 7;
        unaff_w19 = 0;
      }
      else if (uVar9 == 4) {
LAB_006f2424:
        unaff_w21 = 2;
        unaff_w19 = 0;
      }
      else {
LAB_006f22fc:
        if (uVar9 == 1) {
          unaff_w21 = 0;
          unaff_w19 = 1;
        }
      }
    }
    else {
      uVar12 = uVar12 - 0x10;
      if (uVar9 == 2) {
        unaff_w21 = 2;
        uVar8 = uVar12 * 0x400;
        unaff_w19 = 2;
      }
      else {
        uVar8 = uVar12 * 0x400;
        if (uVar9 == 4) {
          unaff_w21 = 1;
          unaff_w19 = 2;
        }
        else if (uVar9 == 1) {
          unaff_w21 = 0;
          unaff_w19 = 2;
        }
        else {
          unaff_w19 = 2;
        }
      }
    }
  }
  else {
    uVar10 = *local_20[0];
    uVar12 = *local_20[1];
    if (uVar10 == uVar12) {
      if (uVar12 < 0x10) {
        uVar8 = local_20[0][2];
        if (uVar8 == 2) {
          uVar8 = local_20[1][2];
          if (uVar8 != 2) {
            if (uVar8 == 4) {
              local_20[0][3] = 1;
              local_20[1][3] = 0;
              uVar8 = uVar12 << 10;
              unaff_w21 = 3;
              unaff_w19 = 0;
              goto LAB_006f1f68;
            }
            if (uVar8 == 1) {
              local_20[0][3] = 1;
              uVar8 = uVar12 << 10;
              local_20[1][3] = 0;
              goto LAB_006f2634;
            }
LAB_006f2260:
            uVar8 = uVar12 << 10;
            goto LAB_006f2264;
          }
LAB_006f2a58:
          uVar8 = uVar12 << 10;
          unaff_w21 = 4;
          unaff_w19 = 0;
        }
        else {
          if (uVar8 == 4) {
            uVar8 = local_20[1][2];
            if (uVar8 == 2) {
              uVar8 = uVar12 << 10;
              goto LAB_006f27c8;
            }
            if (uVar8 == 4) {
              puVar11 = *(undefined8 **)(ulong)uVar12;
              puVar4 = puVar11 + *(uint *)((undefined8 *)(ulong)uVar12 + 1);
              if (puVar11 != puVar4) {
                do {
                  if ((**(int **)local_20[0] == *(int *)*puVar11) &&
                     ((*(int **)local_20[0])[2] == ((int *)*puVar11)[2])) {
                    return puVar11;
                  }
                  puVar11 = puVar11 + 1;
                } while (puVar11 != puVar4);
              }
              return puVar4;
            }
            if (uVar8 == 1) {
              local_20[0][3] = 1;
              local_20[1][3] = 0;
              uVar8 = uVar10 << 10;
              unaff_w21 = 0;
              unaff_w19 = 0;
              uVar12 = uVar10;
              goto LAB_006f1f68;
            }
          }
          else {
            if (uVar8 != 1) goto LAB_006f2260;
            uVar8 = local_20[1][2];
            local_20[0] = (uint *)(ulong)uVar8;
            if (uVar8 == 2) goto LAB_006f2a58;
            if (uVar8 == 4) {
              uVar8 = uVar10 << 10;
              goto LAB_006f25c0;
            }
            if (uVar8 == 1) goto LAB_006f2a14;
          }
          uVar8 = uVar10 << 10;
          unaff_w19 = 0;
          uVar12 = uVar10;
        }
      }
      else {
        uVar8 = local_20[0][2];
        uVar12 = uVar12 - 0x10;
        if (uVar8 == 2) {
          uVar9 = local_20[1][2];
          local_20[0] = (uint *)(ulong)uVar9;
          if (uVar9 == 2) {
LAB_006f2a14:
            unaff_w21 = 1;
            local_20[0][3] = 1;
            local_20[1][3] = 0;
            uVar8 = uVar12 << 10;
LAB_006f2264:
            unaff_w19 = 0;
          }
          else {
            if (uVar9 == 4) goto LAB_006f2938;
            uVar8 = uVar12 * 0x400;
            if (uVar9 == 1) goto LAB_006f2334;
            unaff_w19 = 0;
          }
        }
        else if (uVar8 == 4) {
          uVar9 = local_20[1][2];
          if (uVar9 == 2) {
            local_20[0][3] = 1;
            local_20[1][3] = 0;
LAB_006f2938:
            uVar8 = uVar12 * 0x400;
            unaff_w21 = 6;
            unaff_w19 = 0;
          }
          else {
            if (uVar9 == 4) goto LAB_006f2a58;
            uVar8 = uVar12 * 0x400;
            if (uVar9 == 1) goto LAB_006f2140;
            unaff_w19 = 0;
          }
        }
        else {
          if (uVar8 != 1) goto LAB_006f2260;
          if (local_20[1][2] != 2) {
            if (local_20[1][2] == 4) goto LAB_006f2a14;
            uVar8 = uVar12 * 0x400;
            goto LAB_006f2264;
          }
          local_20[0][3] = 1;
          uVar8 = uVar12 * 0x400;
          local_20[1][3] = 0;
LAB_006f2334:
          unaff_w21 = 5;
          unaff_w19 = 0;
        }
      }
    }
    else {
      if (0xf < uVar10) {
        uVar10 = 0x1f - uVar10;
        uVar12 = 0x1f - uVar12;
      }
      uVar8 = local_20[0][2];
      if (uVar8 == 2) {
        uVar9 = local_20[1][2];
        uVar8 = uVar10 << 10;
        if (uVar9 == 2) goto LAB_006f2750;
        if (uVar9 == 4) {
          unaff_w21 = 6;
          unaff_w19 = 0;
        }
        else if (uVar9 == 1) goto LAB_006f2334;
      }
      else if (uVar8 == 4) {
        uVar9 = local_20[1][2];
        uVar8 = uVar10 << 10;
        if (uVar9 == 2) {
LAB_006f27c8:
          unaff_w21 = 3;
          unaff_w19 = 0;
        }
        else {
          if (uVar9 == 4) goto LAB_006f2424;
          if (uVar9 == 1) {
LAB_006f2140:
            unaff_w21 = 1;
            unaff_w19 = 0;
          }
        }
      }
      else if (uVar8 == 1) {
        uVar9 = local_20[1][2];
        uVar8 = uVar10 << 10;
        if (uVar9 == 2) {
LAB_006f2634:
          unaff_w21 = 4;
          unaff_w19 = 0;
        }
        else {
          uVar10 = uVar12;
          if (uVar9 != 4) goto LAB_006f22fc;
LAB_006f25c0:
          unaff_w21 = 0;
          unaff_w19 = 0;
          uVar12 = uVar10;
        }
      }
      else {
        uVar8 = uVar10 << 10;
      }
    }
  }
LAB_006f1f68:
  if (local_20[2] == (uint *)0x0) {
    if (local_20[3] == (uint *)0x0) {
      uVar10 = 0xe0;
      unaff_w20 = 0x1b;
      uVar9 = 0;
      goto LAB_006f1fbc;
    }
    uVar9 = *local_20[3];
    if (*(char *)(*(long *)(local_20[3] + 4) + 1) == '\0') {
      uVar10 = local_20[3][2];
      if (uVar10 == 2) {
        uVar10 = 0xa0;
        unaff_w20 = 0x1b;
        goto LAB_006f1fbc;
      }
      if (uVar10 == 4) {
        uVar10 = 0x80;
        unaff_w20 = 0x1b;
        goto LAB_006f1fbc;
      }
      bVar6 = uVar10 == 1;
      uVar10 = 0xc0;
    }
    else {
      uVar10 = local_20[3][2];
      if (uVar10 == 2) {
        uVar10 = 0x20;
        unaff_w20 = 0x1b;
        goto LAB_006f1fbc;
      }
      if (uVar10 == 4) {
        uVar10 = 0;
        unaff_w20 = 0x1b;
        goto LAB_006f1fbc;
      }
      bVar6 = uVar10 == 1;
      uVar10 = 0x40;
    }
  }
  else {
    if (local_20[3] != (uint *)0x0) {
      uVar9 = *local_20[2];
      uVar10 = *local_20[3];
      if (local_20[2][1] == 1) {
        uVar16 = local_20[3][2];
        if (uVar16 == 2) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 0;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 1;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 2;
          }
          goto LAB_006f1fbc;
        }
        if (uVar16 == 4) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 3;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 4;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 5;
          }
          goto LAB_006f1fbc;
        }
        if (uVar16 == 1) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 6;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 7;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 8;
          }
          goto LAB_006f1fbc;
        }
      }
      else if (*(char *)(*(long *)(local_20[3] + 4) + 1) == '\x01') {
        uVar16 = local_20[3][2];
        if (uVar16 == 2) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 9;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 10;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 0xb;
          }
          goto LAB_006f1fbc;
        }
        if (uVar16 == 4) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 0xc;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 0xd;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 0xe;
          }
          goto LAB_006f1fbc;
        }
        if (uVar16 == 1) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 0xf;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 0x10;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 0x11;
          }
          goto LAB_006f1fbc;
        }
      }
      else {
        uVar16 = local_20[3][2];
        if (uVar16 == 2) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 0x12;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 0x13;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 0x14;
          }
          goto LAB_006f1fbc;
        }
        if (uVar16 == 4) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 0x15;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 0x16;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 0x17;
          }
          goto LAB_006f1fbc;
        }
        if (uVar16 == 1) {
          uVar16 = local_20[2][2];
          uVar10 = uVar10 << 5;
          if (uVar16 == 2) {
            unaff_w20 = 0x18;
          }
          else if (uVar16 == 4) {
            unaff_w20 = 0x19;
          }
          else if (uVar16 == 1) {
            unaff_w20 = 0x1a;
          }
          goto LAB_006f1fbc;
        }
      }
      uVar10 = uVar10 << 5;
      goto LAB_006f1fbc;
    }
    uVar10 = local_20[2][2];
    uVar9 = *local_20[2];
    if (uVar10 == 2) {
      uVar10 = 0x120;
      unaff_w20 = 0x1b;
      goto LAB_006f1fbc;
    }
    if (uVar10 == 4) {
      uVar10 = 0x100;
      unaff_w20 = 0x1b;
      goto LAB_006f1fbc;
    }
    bVar6 = uVar10 == 1;
    uVar10 = 0x140;
  }
  if (!bVar6) {
    uVar10 = 0;
  }
  unaff_w20 = 0x1b;
LAB_006f1fbc:
  if (unaff_w19 == 1) {
    *param_3 = uVar8 | 0x7000000 | uVar12 << 0xe | uVar9 | uVar10 | unaff_w20 << 0x13;
    return (undefined8 *)(ulong)*(byte *)(param_1 + 0x292);
  }
  if (unaff_w19 == 2) {
    *param_3 = uVar8 | 0x7e00000 | unaff_w21 << 0xe | uVar9 | uVar10 | unaff_w20 << 0x10;
    return (undefined8 *)(ulong)*(byte *)(param_1 + 0x292);
  }
  *param_3 = uVar12 << 0xe | unaff_w21 << 0x13 | uVar8 | uVar9 | uVar10 | unaff_w20 << 0x16;
  return (undefined8 *)(ulong)*(byte *)(param_1 + 0x292);
}

