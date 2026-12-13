// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00616718
// address: 0x616718
// body: available
// range: 0x616718-0x6171eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00616718(uint *param_1,uint *param_2)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint local_20 [8];
  
  puVar17 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    uVar6 = 0;
    puVar5 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar4 = param_1[4] - 1;
      goto LAB_00616744;
    }
LAB_0061678c:
    puVar5 = *(uint **)(param_1 + 2);
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar10 = uVar6;
    puVar12 = puVar5;
LAB_006167a4:
    uVar4 = *param_1;
    param_1[1] = 0;
    *param_1 = uVar4 & 1;
    if ((uVar4 & 1) == 0) {
      lVar9 = uVar10 << 3;
    }
    else {
      lVar9 = 0x20;
      puVar5 = puVar17;
    }
    puVar14 = (uint *)((long)puVar5 + lVar9);
    for (; puVar7 = puVar12, puVar14 != puVar5; puVar5 = puVar5 + 2) {
      if (puVar5 != (uint *)0x0) {
        *puVar5 = 0xffffffff;
      }
    }
    for (; puVar7 != puVar12 + uVar6 * 2; puVar7 = puVar7 + 2) {
      uVar4 = *puVar7;
      if (1 < uVar4 + 2) {
        if ((*param_1 & 1) == 0) {
          if (param_1[4] == 0) goto LAB_00616870;
          uVar3 = param_1[4] - 1;
          puVar5 = *(uint **)puVar17;
        }
        else {
          uVar3 = 3;
          puVar5 = puVar17;
        }
        uVar10 = (ulong)(uVar3 & uVar4 * 0x25);
        puVar14 = puVar5 + uVar10 * 2;
        uVar11 = puVar5[uVar10 * 2];
        if ((uVar4 != uVar11) && (uVar11 != 0xffffffff)) {
          iVar8 = 1;
          puVar16 = (uint *)0x0;
          do {
            if ((puVar16 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
              puVar16 = puVar14;
            }
            uVar11 = (int)uVar10 + iVar8;
            iVar8 = iVar8 + 1;
            uVar10 = (ulong)(uVar11 & uVar3);
            puVar14 = puVar5 + uVar10 * 2;
            uVar11 = puVar5[uVar10 * 2];
            if (uVar4 == uVar11) goto LAB_00616820;
          } while (uVar11 != 0xffffffff);
          if (puVar16 != (uint *)0x0) {
            puVar14 = puVar16;
          }
        }
LAB_00616820:
        *puVar14 = uVar4;
        puVar14[1] = puVar7[1];
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      }
    }
    operator_delete(puVar12);
    uVar4 = (byte)*param_1 & 1;
LAB_0061691c:
    uVar3 = 3;
    if (uVar4 == 0) {
      puVar17 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) {
        iVar8 = (*param_1 >> 1) + 1;
        goto LAB_0061693c;
      }
      uVar3 = param_1[4] - 1;
    }
    uVar4 = *param_2;
    uVar6 = (ulong)(uVar3 & uVar4 * 0x25);
    puVar5 = puVar17 + uVar6 * 2;
    uVar11 = puVar17[uVar6 * 2];
    if ((uVar4 != uVar11) && (uVar11 != 0xffffffff)) {
      iVar8 = 1;
      puVar12 = (uint *)0x0;
      do {
        if ((puVar12 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
          puVar12 = puVar5;
        }
        uVar11 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar11 & uVar3);
        puVar5 = puVar17 + uVar6 * 2;
        uVar11 = puVar17[uVar6 * 2];
        if (uVar4 == uVar11) goto LAB_0061697c;
      } while (uVar11 != 0xffffffff);
      if (puVar12 != (uint *)0x0) {
        iVar8 = (*param_1 >> 1) + 1;
        goto LAB_006168c0;
      }
    }
LAB_0061697c:
    puVar12 = puVar5;
    iVar8 = (*param_1 >> 1) + 1;
  }
  else {
    uVar4 = 3;
    puVar5 = puVar17;
LAB_00616744:
    uVar3 = *param_2;
    uVar6 = (ulong)(uVar4 & uVar3 * 0x25);
    puVar12 = puVar5 + uVar6 * 2;
    uVar11 = puVar5[uVar6 * 2];
    if (uVar3 == uVar11) {
      return;
    }
    if (uVar11 != 0xffffffff) {
      iVar8 = 1;
      puVar14 = (uint *)0x0;
      do {
        if ((puVar14 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
          puVar14 = puVar12;
        }
        uVar11 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar11 & uVar4);
        puVar12 = puVar5 + uVar6 * 2;
        uVar11 = puVar5[uVar6 * 2];
        if (uVar3 == uVar11) {
          return;
        }
      } while (uVar11 != 0xffffffff);
      if (puVar14 != (uint *)0x0) {
        puVar12 = puVar14;
      }
    }
    iVar8 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar4 = param_1[4];
      uVar6 = (ulong)uVar4;
      if (uVar4 * 3 <= (uint)(iVar8 * 4)) {
        if (uVar4 * 2 < 4) goto LAB_0061678c;
        uVar4 = uVar4 * 2 - 1;
        uVar4 = uVar4 | uVar4 >> 1;
        puVar12 = *(uint **)(param_1 + 2);
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar4 < 0x40) {
          uVar4 = 0x40;
        }
        puVar5 = operator_new((ulong)uVar4 << 3);
        param_1[4] = uVar4;
        *(uint **)(param_1 + 2) = puVar5;
        uVar10 = (ulong)uVar4;
        goto LAB_006167a4;
      }
      if (uVar4 >> 3 < (uVar4 - param_1[1]) - iVar8) goto LAB_006168c0;
      if (uVar4 < 4) {
        uVar6 = (ulong)uVar4;
        puVar12 = *(uint **)(param_1 + 2);
        *(byte *)param_1 = (byte)*param_1 | 1;
        puVar5 = puVar12;
      }
      else {
        uVar3 = uVar4 - 1 | uVar4 - 1 >> 1;
        puVar5 = *(uint **)(param_1 + 2);
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar3 < 0x40) {
          uVar3 = 0x40;
        }
        uVar6 = (ulong)uVar3;
        puVar12 = operator_new(uVar6 << 3);
        param_1[4] = uVar3;
        *(uint **)(param_1 + 2) = puVar12;
      }
      uVar3 = *param_1;
      param_1[1] = 0;
      *param_1 = uVar3 & 1;
      if ((uVar3 & 1) == 0) {
        lVar9 = uVar6 << 3;
      }
      else {
        lVar9 = 0x20;
        puVar12 = puVar17;
      }
      puVar14 = (uint *)((long)puVar12 + lVar9);
      for (; puVar7 = puVar5, puVar14 != puVar12; puVar12 = puVar12 + 2) {
        if (puVar12 != (uint *)0x0) {
          *puVar12 = 0xffffffff;
        }
      }
      for (; puVar7 != puVar5 + (ulong)uVar4 * 2; puVar7 = puVar7 + 2) {
        uVar3 = *puVar7;
        if (1 < uVar3 + 2) {
          if ((*param_1 & 1) == 0) {
            if (param_1[4] == 0) goto LAB_00616870;
            uVar11 = param_1[4] - 1;
            puVar12 = *(uint **)puVar17;
          }
          else {
            uVar11 = 3;
            puVar12 = puVar17;
          }
          uVar6 = (ulong)(uVar11 & uVar3 * 0x25);
          puVar14 = puVar12 + uVar6 * 2;
          uVar13 = puVar12[uVar6 * 2];
          if ((uVar3 != uVar13) && (uVar13 != 0xffffffff)) {
            iVar8 = 1;
            puVar16 = (uint *)0x0;
            do {
              if ((puVar16 == (uint *)0x0) && (uVar13 == 0xfffffffe)) {
                puVar16 = puVar14;
              }
              uVar13 = (int)uVar6 + iVar8;
              iVar8 = iVar8 + 1;
              uVar6 = (ulong)(uVar13 & uVar11);
              puVar14 = puVar12 + uVar6 * 2;
              uVar13 = puVar12[uVar6 * 2];
              if (uVar3 == uVar13) goto LAB_0061707c;
            } while (uVar13 != 0xffffffff);
            if (puVar16 != (uint *)0x0) {
              puVar14 = puVar16;
            }
          }
LAB_0061707c:
          *puVar14 = uVar3;
          puVar14[1] = puVar7[1];
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
      }
      operator_delete(puVar5);
      uVar4 = (byte)*param_1 & 1;
      iVar8 = (*param_1 >> 1) + 1;
    }
    else {
      if (0xb < (uint)(iVar8 * 4)) {
        puVar5 = param_1 + 10;
        if (puVar17 == puVar5) {
          puVar12 = local_20;
        }
        else {
          if (param_1[2] + 2 < 2) {
            puVar12 = local_20;
          }
          else {
            local_20[1] = param_1[3];
            puVar12 = local_20 + 2;
            local_20[0] = param_1[2];
          }
          if (puVar5 != param_1 + 4) {
            puVar14 = puVar12;
            if (1 < param_1[4] + 2) {
              if (puVar12 != (uint *)0x0) {
                *puVar12 = param_1[4];
              }
              puVar14 = puVar12 + 2;
              puVar12[1] = param_1[5];
            }
            puVar12 = puVar14;
            if (puVar5 != param_1 + 6) {
              puVar7 = puVar14;
              if (1 < param_1[6] + 2) {
                if (puVar14 != (uint *)0x0) {
                  *puVar14 = param_1[6];
                }
                puVar7 = puVar14 + 2;
                puVar14[1] = param_1[7];
              }
              puVar12 = puVar7;
              if ((puVar5 != param_1 + 8) && (1 < param_1[8] + 2)) {
                if (puVar7 != (uint *)0x0) {
                  *puVar7 = param_1[8];
                }
                puVar12 = puVar7 + 2;
                puVar7[1] = param_1[9];
              }
            }
          }
        }
        puVar14 = local_20;
        lVar9 = 0x200;
        *(byte *)param_1 = (byte)*param_1 & 0xfe;
        puVar5 = operator_new(0x200);
        param_1[4] = 0x40;
        *(uint **)(param_1 + 2) = puVar5;
        uVar4 = *param_1 & 1;
        param_1[1] = 0;
        *param_1 = uVar4;
        if (uVar4 != 0) {
          lVar9 = 0x20;
          puVar5 = puVar17;
        }
        puVar7 = (uint *)((long)puVar5 + lVar9);
        if (puVar5 != puVar7) {
          do {
            if (puVar5 != (uint *)0x0) {
              *puVar5 = 0xffffffff;
            }
            puVar5 = puVar5 + 2;
          } while (puVar7 != puVar5);
          uVar4 = (byte)*param_1 & 1;
        }
        if (puVar12 != puVar14) {
          do {
            uVar3 = *puVar14;
            if (1 < uVar3 + 2) {
              if (uVar4 == 0) {
                puVar5 = *(uint **)puVar17;
                if (param_1[4] == 0) goto LAB_00616870;
                uVar4 = param_1[4] - 1;
              }
              else {
                uVar4 = 3;
                puVar5 = puVar17;
              }
              uVar6 = (ulong)(uVar4 & uVar3 * 0x25);
              puVar7 = puVar5 + uVar6 * 2;
              uVar11 = puVar5[uVar6 * 2];
              if ((uVar3 != uVar11) && (uVar11 != 0xffffffff)) {
                iVar8 = 1;
                puVar16 = (uint *)0x0;
                do {
                  if ((puVar16 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
                    puVar16 = puVar7;
                  }
                  uVar11 = (int)uVar6 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar6 = (ulong)(uVar11 & uVar4);
                  puVar7 = puVar5 + uVar6 * 2;
                  uVar11 = puVar5[uVar6 * 2];
                  if (uVar3 == uVar11) goto LAB_00616b08;
                } while (uVar11 != 0xffffffff);
                if (puVar16 != (uint *)0x0) {
                  puVar7 = puVar16;
                }
              }
LAB_00616b08:
              uVar4 = puVar14[1];
              *puVar7 = uVar3;
              puVar7[1] = uVar4;
              uVar4 = *param_1 & 1;
              *param_1 = uVar4 | ((*param_1 >> 1) + 1) * 2;
            }
            puVar14 = puVar14 + 2;
          } while (puVar14 != puVar12);
        }
        goto LAB_0061691c;
      }
      if (param_1[1] != 3 - (*param_1 >> 1)) {
        goto LAB_006168c0;
      }
      puVar5 = param_1 + 10;
      if (puVar17 == puVar5) {
        puVar12 = local_20;
      }
      else {
        if (param_1[2] + 2 < 2) {
          puVar12 = local_20;
        }
        else {
          local_20[1] = param_1[3];
          puVar12 = local_20 + 2;
          local_20[0] = param_1[2];
        }
        if (puVar5 != param_1 + 4) {
          puVar14 = puVar12;
          if (1 < param_1[4] + 2) {
            if (puVar12 != (uint *)0x0) {
              *puVar12 = param_1[4];
            }
            puVar14 = puVar12 + 2;
            puVar12[1] = param_1[5];
          }
          puVar12 = puVar14;
          if (puVar5 != param_1 + 6) {
            puVar7 = puVar14;
            if (1 < param_1[6] + 2) {
              if (puVar14 != (uint *)0x0) {
                *puVar14 = param_1[6];
              }
              puVar7 = puVar14 + 2;
              puVar14[1] = param_1[7];
            }
            puVar12 = puVar7;
            if ((puVar5 != param_1 + 8) && (1 < param_1[8] + 2)) {
              if (puVar7 != (uint *)0x0) {
                *puVar7 = param_1[8];
              }
              puVar12 = puVar7 + 2;
              puVar7[1] = param_1[9];
            }
          }
        }
      }
      puVar14 = local_20;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar5 = operator_new(0x200);
      param_1[1] = 0;
      *(uint **)(param_1 + 2) = puVar5;
      uVar4 = *param_1 & 1;
      param_1[4] = 0x40;
      *param_1 = uVar4;
      bVar1 = (byte)uVar4;
      lVar9 = 0x200;
      if (uVar4 != 0) {
        lVar9 = 0x20;
        puVar5 = puVar17;
      }
      puVar7 = (uint *)((long)puVar5 + lVar9);
      if (puVar5 != puVar7) {
        do {
          if (puVar5 != (uint *)0x0) {
            *puVar5 = 0xffffffff;
          }
          puVar5 = puVar5 + 2;
        } while (puVar7 != puVar5);
        uVar4 = (byte)*param_1 & 1;
        bVar1 = (byte)uVar4;
      }
      if (puVar12 == puVar14) {
        iVar8 = (*param_1 >> 1) + 1;
        uVar4 = (uint)bVar1;
      }
      else {
        do {
          uVar3 = *puVar14;
          if (1 < uVar3 + 2) {
            if (uVar4 == 0) {
              puVar5 = *(uint **)puVar17;
              if (param_1[4] == 0) {
LAB_00616870:
                uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0x61687c);
                (*pcVar2)();
              }
              uVar4 = param_1[4] - 1;
            }
            else {
              uVar4 = 3;
              puVar5 = puVar17;
            }
            uVar6 = (ulong)(uVar4 & uVar3 * 0x25);
            puVar7 = puVar5 + uVar6 * 2;
            uVar11 = puVar5[uVar6 * 2];
            if ((uVar3 != uVar11) && (uVar11 != 0xffffffff)) {
              iVar8 = 1;
              puVar16 = (uint *)0x0;
              do {
                if ((puVar16 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
                  puVar16 = puVar7;
                }
                uVar11 = (int)uVar6 + iVar8;
                iVar8 = iVar8 + 1;
                uVar6 = (ulong)(uVar11 & uVar4);
                puVar7 = puVar5 + uVar6 * 2;
                uVar11 = puVar5[uVar6 * 2];
                if (uVar3 == uVar11) goto LAB_00616cf0;
              } while (uVar11 != 0xffffffff);
              if (puVar16 != (uint *)0x0) {
                puVar7 = puVar16;
              }
            }
LAB_00616cf0:
            uVar4 = puVar14[1];
            *puVar7 = uVar3;
            puVar7[1] = uVar4;
            uVar4 = *param_1 & 1;
            *param_1 = uVar4 | ((*param_1 >> 1) + 1) * 2;
          }
          puVar14 = puVar14 + 2;
        } while (puVar14 != puVar12);
        iVar8 = (*param_1 >> 1) + 1;
      }
    }
    if (uVar4 == 0) {
      puVar17 = *(uint **)(param_1 + 2);
      if (param_1[4] == 0) {
LAB_0061693c:
        *param_1 = *param_1 & 1 | iVar8 << 1;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x616954);
        (*pcVar2)();
      }
      uVar4 = param_1[4] - 1;
    }
    else {
      uVar4 = 3;
    }
    uVar3 = *param_2;
    uVar6 = (ulong)(uVar4 & uVar3 * 0x25);
    puVar5 = puVar17 + uVar6 * 2;
    uVar11 = puVar17[uVar6 * 2];
    puVar12 = puVar5;
    if ((uVar3 != uVar11) && (uVar11 != 0xffffffff)) {
      iVar15 = 1;
      puVar14 = (uint *)0x0;
      do {
        if ((puVar14 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
          puVar14 = puVar5;
        }
        uVar11 = (int)uVar6 + iVar15;
        iVar15 = iVar15 + 1;
        uVar6 = (ulong)(uVar11 & uVar4);
        puVar5 = puVar17 + uVar6 * 2;
        uVar11 = puVar17[uVar6 * 2];
        puVar12 = puVar5;
        if (uVar3 == uVar11) goto LAB_006168c0;
      } while (uVar11 != 0xffffffff);
      puVar12 = puVar14;
      if (puVar14 == (uint *)0x0) {
        puVar12 = puVar5;
      }
    }
  }
LAB_006168c0:
  *param_1 = *param_1 & 1 | iVar8 << 1;
  if (*puVar12 != 0xffffffff) {
    param_1[1] = param_1[1] - 1;
  }
  uVar4 = *param_2;
  puVar12[1] = 0;
  *puVar12 = uVar4;
  return;
}

