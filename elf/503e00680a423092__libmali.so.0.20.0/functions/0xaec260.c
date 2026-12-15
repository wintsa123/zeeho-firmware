// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00aec260
// address: 0xaec260
// body: available
// range: 0xaec260-0xaecfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00aec260(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  long *plVar9;
  void *__ptr;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  code *pcVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  char *pcVar29;
  long local_88;
  void *local_58;
  undefined8 local_50;
  uint local_48;
  int local_40 [16];
  
  pcVar29 = *(char **)(param_2 + 0x28);
  pcVar5 = pcVar29 + (ulong)*(uint *)(param_2 + 0x30) * 0x20;
  if (pcVar29 == pcVar5) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x150);
  piVar2 = (int *)(param_1 + 400);
LAB_00aec2e0:
  cVar8 = *pcVar29;
  if (cVar8 != '\0') {
    if (cVar8 == '\f') {
      uVar18 = (ulong)*(uint *)(param_1 + 0x198);
      if (*(uint *)(param_1 + 0x198) == 0) {
        local_48 = 0;
        local_58 = (void *)0x0;
        local_50 = 0;
        pcVar13 = *(code **)(**(long **)(*(long *)(param_1 + 0x1e0) + 0x10) + 0x30);
        if (pcVar13 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1000,0xaec450);
          (*pcVar13)();
        }
        plVar9 = (long *)(*pcVar13)();
        (**(code **)(*plVar9 + 0xc0))(plVar9,*(undefined8 *)(param_1 + 0x1e0),&local_58,param_3);
        __ptr = local_58;
        if (local_48 != 0) {
          uVar18 = 0;
          uVar25 = local_48 - 1 >> 6;
          do {
            uVar14 = *(ulong *)((long)local_58 + uVar18 * 8);
            uVar11 = (uint)uVar18;
            uVar18 = uVar14 & 0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1 & 0x3f)) & 0x3f);
            if (uVar25 != uVar11) {
              uVar18 = uVar14;
            }
            if (uVar18 != 0) {
              uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
              uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
              uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
              uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
              puVar3 = (uint *)(param_1 + 0x148);
              iVar4 = (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + uVar11 * 0x40;
              if (iVar4 != -1) {
                uVar25 = local_48;
                goto LAB_00aec4e8;
              }
              break;
            }
            uVar18 = (ulong)(uVar11 + 1);
          } while (uVar11 + 1 <= uVar25);
        }
        goto LAB_00aec4b8;
      }
      goto LAB_00aec388;
    }
    goto LAB_00aec2f0;
  }
  if ((((pcVar29[3] & 1U) != 0) || ((pcVar29[3] & 0x30U) == 0)) &&
     (uVar25 = *(uint *)(pcVar29 + 4), uVar25 != 0)) {
    if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
      uVar11 = (uint)(*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 5) & 1;
    }
    else {
      uVar11 = FUN_00a59d64(param_2,0x20,1);
      uVar11 = uVar11 & 0xff;
    }
    if ((uVar11 == 0) && (uVar25 == *(uint *)(param_1 + 0x138))) {
      return 1;
    }
    if ((uVar25 < *(uint *)(param_1 + 0xa0)) &&
       (*(short *)(*(long *)(param_1 + 0x98) + (ulong)uVar25 * 2) != 0)) {
      return 1;
    }
    goto LAB_00aec378;
  }
  goto LAB_00aec2d4;
  while( true ) {
    uVar10 = uVar11 >> 6;
    uVar6 = uVar25 - 1 >> 6;
    if (uVar6 < uVar10) goto LAB_00aec750;
    uVar18 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar11 & 0x3f)) & 0x3f));
    uVar21 = uVar10;
    if ((uVar11 & 0x3f) == 0) {
      uVar18 = 0xffffffffffffffff;
    }
    while( true ) {
      uVar19 = *(ulong *)((long)__ptr + (ulong)uVar21 * 8);
      uVar14 = uVar19 & uVar18;
      if (uVar10 != uVar21) {
        uVar14 = uVar19;
      }
      uVar19 = uVar14 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar25 - 1 & 0x3f)) & 0x3f);
      if (uVar6 != uVar21) {
        uVar19 = uVar14;
      }
      if (uVar19 != 0) break;
      uVar21 = uVar21 + 1;
      if (uVar6 < uVar21) goto LAB_00aec4b8;
    }
    uVar18 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
    uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    iVar4 = (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + uVar21 * 0x40;
    if (iVar4 == -1) break;
LAB_00aec4e8:
    if ((*(byte *)puVar3 & 1) == 0) {
      uVar18 = 0;
      piVar16 = *(int **)piVar1;
      if (*(int *)(param_1 + 0x158) != 0) {
        uVar10 = *(int *)(param_1 + 0x158) - 1;
        uVar11 = uVar10 & iVar4 * 0x25;
        piVar20 = piVar16 + uVar11;
        iVar17 = piVar16[uVar11];
        goto joined_r0x00aec604;
      }
LAB_00aec508:
      piVar16 = *(int **)(param_1 + 0x150);
      *(byte *)puVar3 = *(byte *)puVar3 | 1;
      piVar20 = piVar16;
      uVar14 = uVar18;
LAB_00aec520:
      *puVar3 = *puVar3 & 1;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      if ((*(byte *)puVar3 & 1) == 0) {
        lVar15 = uVar18 << 2;
      }
      else {
        lVar15 = 0x40;
        piVar16 = piVar1;
      }
      piVar27 = (int *)((long)piVar16 + lVar15);
      for (; piVar23 = piVar20, piVar27 != piVar16; piVar16 = piVar16 + 1) {
        if (piVar16 != (int *)0x0) {
          *piVar16 = -1;
        }
      }
      for (; piVar23 != piVar20 + uVar14; piVar23 = piVar23 + 1) {
        iVar17 = *piVar23;
        if (1 < iVar17 + 2U) {
          if ((*(byte *)puVar3 & 1) == 0) {
            piVar16 = *(int **)piVar1;
            if (*(int *)(param_1 + 0x158) == 0) goto LAB_00aec8a8;
            uVar25 = *(int *)(param_1 + 0x158) - 1;
          }
          else {
            uVar25 = 0xf;
            piVar16 = piVar1;
          }
          uVar11 = uVar25 & iVar17 * 0x25;
          piVar27 = piVar16 + uVar11;
          iVar26 = piVar16[uVar11];
          piVar22 = piVar27;
          if ((iVar17 != iVar26) && (iVar26 != -1)) {
            iVar24 = 1;
            piVar28 = (int *)0x0;
            do {
              if ((piVar28 == (int *)0x0) && (iVar26 == -2)) {
                piVar28 = piVar27;
              }
              uVar11 = uVar11 + iVar24;
              iVar24 = iVar24 + 1;
              uVar11 = uVar11 & uVar25;
              piVar27 = piVar16 + uVar11;
              iVar26 = piVar16[uVar11];
              piVar22 = piVar27;
              if (iVar17 == iVar26) goto LAB_00aec5a0;
            } while (iVar26 != -1);
            piVar22 = piVar28;
            if (piVar28 == (int *)0x0) {
              piVar22 = piVar27;
            }
          }
LAB_00aec5a0:
          *piVar22 = iVar17;
          *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) + 1) * 2;
        }
      }
      operator_delete(piVar20);
      uVar11 = *(byte *)puVar3 & 1;
LAB_00aec908:
      if (uVar11 == 0) {
        if (*(int *)(param_1 + 0x158) == 0) {
          iVar17 = (*(uint *)(param_1 + 0x148) >> 1) + 1;
LAB_00aec924:
          *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 1 | iVar17 << 1;
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1000,0xaec93c);
          (*pcVar13)();
        }
        uVar25 = *(int *)(param_1 + 0x158) - 1;
        piVar16 = *(int **)piVar1;
      }
      else {
        uVar25 = 0xf;
        piVar16 = piVar1;
      }
      uVar11 = uVar25 & iVar4 * 0x25;
      piVar27 = piVar16 + uVar11;
      iVar17 = piVar16[uVar11];
      if ((iVar4 != iVar17) && (iVar17 != -1)) {
        iVar26 = 1;
        piVar20 = (int *)0x0;
        do {
          if ((piVar20 == (int *)0x0) && (iVar17 == -2)) {
            piVar20 = piVar27;
          }
          uVar11 = uVar11 + iVar26;
          iVar26 = iVar26 + 1;
          uVar11 = uVar11 & uVar25;
          piVar27 = piVar16 + uVar11;
          iVar17 = piVar16[uVar11];
          if (iVar4 == iVar17) goto LAB_00aec990;
        } while (iVar17 != -1);
        if (piVar20 != (int *)0x0) {
          iVar17 = (*puVar3 >> 1) + 1;
          goto LAB_00aec6f4;
        }
      }
LAB_00aec990:
      iVar17 = (*puVar3 >> 1) + 1;
      piVar20 = piVar27;
LAB_00aec6f4:
      *puVar3 = *puVar3 & 1 | iVar17 << 1;
      if (*piVar20 != -1) {
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
      }
      *piVar20 = iVar4;
      uVar25 = *(uint *)(param_1 + 0x198);
      if (*(uint *)(param_1 + 0x19c) <= uVar25) {
        FUN_00ffe354(piVar2,param_1 + 0x1a0,0,4);
        uVar25 = *(uint *)(param_1 + 0x198);
      }
      *(int *)(*(long *)(param_1 + 400) + (ulong)uVar25 * 4) = iVar4;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      __ptr = local_58;
      uVar25 = local_48;
    }
    else {
      uVar10 = 0xf;
      uVar11 = iVar4 * 0x25 & 0xf;
      piVar20 = piVar1 + uVar11;
      iVar17 = piVar1[uVar11];
      piVar16 = piVar1;
joined_r0x00aec604:
      if (iVar4 != iVar17) {
        if (iVar17 != -1) {
          iVar26 = 1;
          piVar23 = (int *)0x0;
          piVar27 = piVar20;
          do {
            if ((piVar23 == (int *)0x0) && (iVar17 == -2)) {
              piVar23 = piVar27;
            }
            uVar11 = uVar11 + iVar26;
            iVar26 = iVar26 + 1;
            uVar11 = uVar11 & uVar10;
            piVar27 = piVar16 + uVar11;
            iVar17 = piVar16[uVar11];
            if (iVar4 == iVar17) goto LAB_00aec608;
          } while (iVar17 != -1);
          piVar20 = piVar23;
          if (piVar23 == (int *)0x0) {
            piVar20 = piVar27;
          }
        }
        iVar17 = (*puVar3 >> 1) + 1;
        if ((*(byte *)puVar3 & 1) == 0) {
          uVar25 = *(uint *)(param_1 + 0x158);
          uVar18 = (ulong)uVar25;
          if (uVar25 * 3 <= (uint)(iVar17 * 4)) {
            if (uVar25 * 2 < 0x10) goto LAB_00aec508;
            uVar11 = uVar25 * 2 - 1;
            piVar20 = *(int **)(param_1 + 0x150);
            uVar11 = uVar11 | uVar11 >> 1;
            uVar11 = uVar11 | uVar11 >> 2;
            uVar11 = uVar11 | uVar11 >> 4;
            uVar11 = uVar11 | uVar11 >> 8;
            uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            piVar16 = operator_new((ulong)uVar11 << 2);
            *(int **)(param_1 + 0x150) = piVar16;
            uVar18 = (ulong)uVar11;
            *(uint *)(param_1 + 0x158) = uVar11;
            uVar14 = (ulong)uVar25;
            goto LAB_00aec520;
          }
          if ((uVar25 - *(int *)(param_1 + 0x14c)) - iVar17 <= uVar25 >> 3) {
            if (uVar25 < 0x10) {
              piVar16 = *(int **)(param_1 + 0x150);
              *(byte *)puVar3 = *(byte *)puVar3 | 1;
              piVar20 = piVar16;
              uVar11 = uVar25;
            }
            else {
              piVar20 = *(int **)(param_1 + 0x150);
              uVar11 = uVar25 - 1 | uVar25 - 1 >> 1;
              uVar11 = uVar11 | uVar11 >> 2;
              uVar11 = uVar11 | uVar11 >> 4;
              uVar11 = uVar11 | uVar11 >> 8;
              uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
              if (uVar11 < 0x40) {
                uVar11 = 0x40;
              }
              piVar16 = operator_new((ulong)uVar11 << 2);
              *(int **)(param_1 + 0x150) = piVar16;
              *(uint *)(param_1 + 0x158) = uVar11;
            }
            *puVar3 = *puVar3 & 1;
            *(undefined4 *)(param_1 + 0x14c) = 0;
            if ((*(byte *)puVar3 & 1) == 0) {
              lVar15 = (ulong)uVar11 << 2;
            }
            else {
              lVar15 = 0x40;
              piVar16 = piVar1;
            }
            piVar27 = (int *)((long)piVar16 + lVar15);
            for (; piVar23 = piVar20, piVar27 != piVar16; piVar16 = piVar16 + 1) {
              if (piVar16 != (int *)0x0) {
                *piVar16 = -1;
              }
            }
            for (; piVar23 != piVar20 + uVar25; piVar23 = piVar23 + 1) {
              iVar17 = *piVar23;
              if (1 < iVar17 + 2U) {
                if ((*(byte *)puVar3 & 1) == 0) {
                  piVar16 = *(int **)piVar1;
                  if (*(int *)(param_1 + 0x158) == 0) goto LAB_00aec8a8;
                  uVar11 = *(int *)(param_1 + 0x158) - 1;
                }
                else {
                  uVar11 = 0xf;
                  piVar16 = piVar1;
                }
                uVar10 = uVar11 & iVar17 * 0x25;
                piVar27 = piVar16 + uVar10;
                iVar26 = piVar16[uVar10];
                piVar22 = piVar27;
                if ((iVar17 != iVar26) && (iVar26 != -1)) {
                  iVar24 = 1;
                  piVar28 = (int *)0x0;
                  do {
                    if ((piVar28 == (int *)0x0) && (iVar26 == -2)) {
                      piVar28 = piVar27;
                    }
                    uVar10 = uVar10 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar10 = uVar10 & uVar11;
                    piVar27 = piVar16 + uVar10;
                    iVar26 = piVar16[uVar10];
                    piVar22 = piVar27;
                    if (iVar17 == iVar26) goto LAB_00aece04;
                  } while (iVar26 != -1);
                  piVar22 = piVar28;
                  if (piVar28 == (int *)0x0) {
                    piVar22 = piVar27;
                  }
                }
LAB_00aece04:
                *piVar22 = iVar17;
                *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) + 1) * 2;
              }
            }
            operator_delete(piVar20);
            uVar25 = *(byte *)puVar3 & 1;
            iVar17 = (*puVar3 >> 1) + 1;
            goto LAB_00aecb08;
          }
        }
        else {
          if (0x2f < (uint)(iVar17 * 4)) {
            piVar20 = local_40;
            if (piVar1 != piVar2) {
              piVar16 = piVar1;
              do {
                if (1 < *piVar16 + 2U) {
                  if (piVar20 != (int *)0x0) {
                    *piVar20 = *piVar16;
                  }
                  piVar20 = piVar20 + 1;
                }
                piVar16 = piVar16 + 1;
              } while (piVar2 != piVar16);
            }
            *(byte *)puVar3 = *(byte *)puVar3 & 0xfe;
            local_88 = 0x100;
            piVar16 = operator_new(0x100);
            *(undefined4 *)(param_1 + 0x158) = 0x40;
            *(int **)(param_1 + 0x150) = piVar16;
            *puVar3 = *puVar3 & 1;
            *(undefined4 *)(param_1 + 0x14c) = 0;
            uVar25 = *(byte *)puVar3 & 1;
            bVar7 = (byte)uVar25;
            if ((*(byte *)puVar3 & 1) != 0) {
              local_88 = 0x40;
              piVar16 = piVar1;
            }
            piVar27 = (int *)((long)piVar16 + local_88);
            if (piVar27 != piVar16) {
              do {
                if (piVar16 != (int *)0x0) {
                  *piVar16 = -1;
                }
                piVar16 = piVar16 + 1;
              } while (piVar27 != piVar16);
              uVar25 = *(byte *)puVar3 & 1;
              bVar7 = (byte)uVar25;
            }
            piVar16 = local_40;
            uVar11 = (uint)bVar7;
            if (piVar20 != local_40) {
              do {
                iVar17 = *piVar16;
                if (1 < iVar17 + 2U) {
                  if (uVar25 == 0) {
                    if (*(int *)(param_1 + 0x158) == 0) goto LAB_00aec8a8;
                    uVar25 = *(int *)(param_1 + 0x158) - 1;
                    piVar27 = *(int **)piVar1;
                  }
                  else {
                    uVar25 = 0xf;
                    piVar27 = piVar1;
                  }
                  uVar11 = uVar25 & iVar17 * 0x25;
                  piVar23 = piVar27 + uVar11;
                  iVar26 = piVar27[uVar11];
                  piVar22 = piVar23;
                  if ((iVar17 != iVar26) && (iVar26 != -1)) {
                    iVar24 = 1;
                    piVar28 = (int *)0x0;
                    do {
                      if ((piVar28 == (int *)0x0) && (iVar26 == -2)) {
                        piVar28 = piVar23;
                      }
                      uVar11 = uVar11 + iVar24;
                      iVar24 = iVar24 + 1;
                      uVar11 = uVar11 & uVar25;
                      piVar23 = piVar27 + uVar11;
                      iVar26 = piVar27[uVar11];
                      piVar22 = piVar23;
                      if (iVar17 == iVar26) goto LAB_00aec8dc;
                    } while (iVar26 != -1);
                    piVar22 = piVar28;
                    if (piVar28 == (int *)0x0) {
                      piVar22 = piVar23;
                    }
                  }
LAB_00aec8dc:
                  *piVar22 = iVar17;
                  uVar25 = *puVar3 & 1;
                  *puVar3 = uVar25 | ((*puVar3 >> 1) + 1) * 2;
                }
                piVar16 = piVar16 + 1;
              } while (piVar16 != piVar20);
              uVar11 = uVar25;
            }
            goto LAB_00aec908;
          }
          if ((0xf - (*puVar3 >> 1)) - *(int *)(param_1 + 0x14c) < 3) {
            piVar20 = local_40;
            if (piVar1 != piVar2) {
              piVar16 = piVar1;
              do {
                if (1 < *piVar16 + 2U) {
                  if (piVar20 != (int *)0x0) {
                    *piVar20 = *piVar16;
                  }
                  piVar20 = piVar20 + 1;
                }
                piVar16 = piVar16 + 1;
              } while (piVar2 != piVar16);
            }
            *(byte *)puVar3 = *(byte *)puVar3 & 0xfe;
            piVar16 = operator_new(0x100);
            lVar15 = 0x100;
            *(undefined4 *)(param_1 + 0x158) = 0x40;
            *(int **)(param_1 + 0x150) = piVar16;
            *puVar3 = *puVar3 & 1;
            *(undefined4 *)(param_1 + 0x14c) = 0;
            uVar25 = *(byte *)puVar3 & 1;
            bVar7 = (byte)uVar25;
            if ((*(byte *)puVar3 & 1) != 0) {
              lVar15 = 0x40;
              piVar16 = piVar1;
            }
            piVar27 = (int *)((long)piVar16 + lVar15);
            if (piVar27 != piVar16) {
              do {
                if (piVar16 != (int *)0x0) {
                  *piVar16 = -1;
                }
                piVar16 = piVar16 + 1;
              } while (piVar27 != piVar16);
              uVar25 = *(byte *)puVar3 & 1;
              bVar7 = (byte)uVar25;
            }
            piVar16 = local_40;
            if (piVar20 == local_40) {
              iVar17 = (*puVar3 >> 1) + 1;
              uVar25 = (uint)bVar7;
            }
            else {
              do {
                iVar17 = *piVar16;
                if (1 < iVar17 + 2U) {
                  if (uVar25 == 0) {
                    piVar27 = *(int **)piVar1;
                    if (*(int *)(param_1 + 0x158) == 0) {
LAB_00aec8a8:
                      uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                      pcVar13 = (code *)SoftwareBreakpoint(1000,0xaec8b4);
                      (*pcVar13)();
                    }
                    uVar25 = *(int *)(param_1 + 0x158) - 1;
                  }
                  else {
                    uVar25 = 0xf;
                    piVar27 = piVar1;
                  }
                  uVar11 = uVar25 & iVar17 * 0x25;
                  piVar23 = piVar27 + uVar11;
                  iVar26 = piVar27[uVar11];
                  piVar22 = piVar23;
                  if ((iVar17 != iVar26) && (iVar26 != -1)) {
                    iVar24 = 1;
                    piVar28 = (int *)0x0;
                    do {
                      if ((piVar28 == (int *)0x0) && (iVar26 == -2)) {
                        piVar28 = piVar23;
                      }
                      uVar11 = uVar11 + iVar24;
                      iVar24 = iVar24 + 1;
                      uVar11 = uVar11 & uVar25;
                      piVar23 = piVar27 + uVar11;
                      iVar26 = piVar27[uVar11];
                      piVar22 = piVar23;
                      if (iVar17 == iVar26) goto LAB_00aecab0;
                    } while (iVar26 != -1);
                    piVar22 = piVar28;
                    if (piVar28 == (int *)0x0) {
                      piVar22 = piVar23;
                    }
                  }
LAB_00aecab0:
                  *piVar22 = iVar17;
                  uVar25 = *puVar3 & 1;
                  *puVar3 = uVar25 | ((*puVar3 >> 1) + 1) * 2;
                }
                piVar16 = piVar16 + 1;
              } while (piVar20 != piVar16);
              iVar17 = (*puVar3 >> 1) + 1;
            }
LAB_00aecb08:
            if (uVar25 == 0) {
              if (*(int *)(param_1 + 0x158) == 0) goto LAB_00aec924;
              uVar25 = *(int *)(param_1 + 0x158) - 1;
              piVar16 = *(int **)piVar1;
            }
            else {
              uVar25 = 0xf;
              piVar16 = piVar1;
            }
            uVar11 = uVar25 & iVar4 * 0x25;
            piVar27 = piVar16 + uVar11;
            iVar26 = piVar16[uVar11];
            piVar20 = piVar27;
            if ((iVar4 != iVar26) && (iVar26 != -1)) {
              iVar24 = 1;
              piVar23 = (int *)0x0;
              do {
                if ((piVar23 == (int *)0x0) && (iVar26 == -2)) {
                  piVar23 = piVar27;
                }
                uVar11 = uVar11 + iVar24;
                iVar24 = iVar24 + 1;
                uVar11 = uVar11 & uVar25;
                piVar27 = piVar16 + uVar11;
                iVar26 = piVar16[uVar11];
                piVar20 = piVar27;
                if (iVar4 == iVar26) goto LAB_00aec6f4;
              } while (iVar26 != -1);
              piVar20 = piVar23;
              if (piVar23 == (int *)0x0) {
                piVar20 = piVar27;
              }
            }
          }
          else {
          }
        }
        goto LAB_00aec6f4;
      }
    }
LAB_00aec608:
    uVar11 = iVar4 + 1;
    if (uVar11 == uVar25) {
LAB_00aec750:
      free(__ptr);
      uVar18 = (ulong)*(uint *)(param_1 + 0x198);
      goto LAB_00aec388;
    }
  }
LAB_00aec4b8:
  free(__ptr);
  uVar18 = (ulong)*(uint *)(param_1 + 0x198);
LAB_00aec388:
  puVar12 = *(uint **)(param_1 + 400);
  puVar3 = puVar12 + uVar18;
  if (puVar12 == puVar3) {
LAB_00aec378:
    cVar8 = *pcVar29;
  }
  else {
    uVar25 = *(uint *)(*(long *)(pcVar29 + 0x10) + (ulong)(*puVar12 >> 5) * 4) >>
             (ulong)(*puVar12 & 0x1f);
    while( true ) {
      if ((uVar25 & 1) == 0) {
        return 1;
      }
      puVar12 = puVar12 + 1;
      if (puVar3 == puVar12) break;
      uVar25 = *(uint *)(*(long *)(pcVar29 + 0x10) + (ulong)(*puVar12 >> 5) * 4) >>
               (ulong)(*puVar12 & 0x1f);
    }
    cVar8 = *pcVar29;
  }
LAB_00aec2f0:
  if ((cVar8 == '\x05') && (**(short **)(param_2 + 0x18) != 0xc)) {
    return 1;
  }
LAB_00aec2d4:
  pcVar29 = pcVar29 + 0x20;
  if (pcVar5 == pcVar29) {
    return 0;
  }
  goto LAB_00aec2e0;
}

