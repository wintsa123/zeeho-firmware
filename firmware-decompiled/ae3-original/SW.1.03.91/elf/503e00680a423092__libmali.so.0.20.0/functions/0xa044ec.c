// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a044ec
// address: 0xa044ec
// body: available
// range: 0xa044ec-0xa05297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa050ac to 0x9f96a8 FUN_009f96a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a044ec(long *param_1,long *param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  bool bVar7;
  long *plVar8;
  ulong *puVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  ulong *puVar13;
  ulong *puVar14;
  long *plVar15;
  size_t sVar16;
  long *plVar17;
  ulong *puVar18;
  long lVar19;
  short *psVar20;
  ulong uVar21;
  char *pcVar22;
  char *pcVar23;
  long lVar24;
  uint *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong uVar29;
  undefined1 auVar30 [12];
  
  plVar8 = (long *)param_1[5];
  if (plVar8 == (long *)param_1[6]) {
    uVar11 = *(uint *)((long)param_1 + 0x3c);
    plVar17 = plVar8 + uVar11;
    if (plVar8 == plVar17) {
LAB_00a04f8c:
      if (*(uint *)(param_1 + 7) <= uVar11) goto LAB_00a04528;
      *(uint *)((long)param_1 + 0x3c) = uVar11 + 1;
      *plVar17 = (long)param_2;
      uVar11 = 1;
      lVar19 = param_1[5];
      plVar15 = (long *)(lVar19 + (ulong)(*(int *)((long)param_1 + 0x3c) - 1) * 8);
      goto LAB_00a0453c;
    }
    plVar15 = (long *)0x0;
    plVar12 = (long *)*plVar8;
    while (param_2 != plVar12) {
      if (plVar12 == (long *)0xfffffffffffffffe) {
        plVar15 = plVar8;
      }
      plVar8 = plVar8 + 1;
      if (plVar17 == plVar8) {
        if (plVar15 == (long *)0x0) goto LAB_00a04f8c;
        *plVar15 = (long)param_2;
        uVar11 = 1;
        *(int *)(param_1 + 8) = (int)param_1[8] + -1;
        lVar19 = param_1[5];
        goto LAB_00a0453c;
      }
      plVar12 = (long *)*plVar8;
    }
    uVar11 = 0;
  }
  else {
LAB_00a04528:
    auVar30 = FUN_00ffdf30(param_1 + 5,param_2);
    plVar15 = auVar30._0_8_;
    uVar11 = auVar30._8_4_ & 0xff;
    lVar19 = param_1[5];
LAB_00a0453c:
    plVar8 = plVar15;
    if (param_1[6] == lVar19) {
      plVar17 = (long *)(lVar19 + (ulong)*(uint *)((long)param_1 + 0x3c) * 8);
    }
    else {
      plVar17 = (long *)(param_1[6] + (ulong)*(uint *)(param_1 + 7) * 8);
    }
  }
  if (plVar17 != plVar8) {
    lVar19 = *plVar8;
    while ((lVar19 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar17))) {
      lVar19 = *plVar8;
    }
  }
  if (uVar11 == 0) {
    return;
  }
  if (*(uint *)((param_1[3] & 0xfffffffffffffff8U) + 0x18) <
      *(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18)) {
    puVar18 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
    puVar9 = (ulong *)FUN_009f8ac0(param_2);
    if (puVar18 != puVar9) {
      uVar27 = *puVar9;
      uVar29 = uVar27 & 0xfffffffffffffff8;
      uVar10 = param_1[3] & 0xfffffffffffffff8;
      if (*(uint *)(uVar29 + 0x18) <= *(uint *)(uVar10 + 0x18)) {
        puVar28 = puVar9;
        if (*(uint *)(uVar29 + 0x18) < *(uint *)(uVar10 + 0x18)) {
          uVar27 = param_1[4] & 0xfffffffffffffff8;
          if (*(uint *)(uVar27 + 0x18) <= *(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18)) {
            return;
          }
          puVar28 = *(ulong **)((puVar9[1] & 0xfffffffffffffff8) + 0x10);
          if (puVar28 != (ulong *)0x0) {
            uVar3 = *(ushort *)((long)puVar28 + 0x36);
            puVar13 = puVar28;
            while ((uVar3 >> 2 & 1) != 0) {
              puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
              uVar3 = *(ushort *)((long)puVar13 + 0x36);
            }
            pcVar22 = (char *)puVar13[5];
            uVar10 = puVar28[4];
            pcVar6 = pcVar22 + (ulong)(uint)puVar13[6] * 0x20;
            if (pcVar22 == pcVar22 + (ulong)(uint)puVar13[6] * 0x20) {
              do {
                puVar13 = (ulong *)puVar13[1];
                if (((ulong *)(uVar10 + 0x18) == puVar13) ||
                   ((*(ushort *)((long)puVar13 + 0x36) >> 2 & 1) == 0)) {
                  pcVar6 = pcVar22;
                  break;
                }
                pcVar22 = (char *)puVar13[5];
                pcVar6 = pcVar22 + (ulong)(uint)puVar13[6] * 0x20;
              } while (pcVar22 == pcVar22 + (ulong)(uint)puVar13[6] * 0x20);
            }
LAB_00a046d0:
            pcVar23 = pcVar6;
            if (pcVar23 != pcVar22) {
              if ((*pcVar22 == '\0') && ((pcVar22[3] & 1U) == 0)) {
                pcVar22[3] = pcVar22[3] & 0xfb;
              }
              pcVar22 = pcVar22 + 0x20;
              pcVar6 = pcVar23;
              if (pcVar22 == pcVar23) {
                do {
                  puVar13 = (ulong *)puVar13[1];
                  if (((ulong *)(uVar10 + 0x18) == puVar13) ||
                     ((*(ushort *)((long)puVar13 + 0x36) >> 2 & 1) == 0)) {
                    pcVar6 = pcVar22;
                    pcVar22 = pcVar23;
                    break;
                  }
                  pcVar23 = (char *)puVar13[5];
                  pcVar6 = pcVar23 + (ulong)(uint)puVar13[6] * 0x20;
                  pcVar22 = pcVar23;
                } while (pcVar23 == pcVar23 + (ulong)(uint)puVar13[6] * 0x20);
              }
              goto LAB_00a046d0;
            }
            uVar10 = param_1[3] & 0xfffffffffffffff8;
            uVar27 = param_1[4] & 0xfffffffffffffff8;
          }
          puVar28 = puVar9 + 3;
          if (puVar18 == puVar28) {
            uVar29 = puVar9[1];
            if ((uVar29 >> 1 & 3) == 1) {
              puVar9[1] = uVar27 | 2;
              return;
            }
            uVar26 = 4;
          }
          else {
            if (((puVar9[3] & 0xfffffffffffffff8) != uVar10) &&
               (uVar11 = *(uint *)(uVar27 + 0x18),
               *(uint *)((puVar9[3] & 0xfffffffffffffff8) + 0x18) < uVar11)) {
              puVar13 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
              if (uVar11 < (*(uint *)((puVar13[-2] & 0xfffffffffffffff8) + 0x18) |
                           (uint)(puVar13[-2] >> 1) & 3)) {
                uVar10 = puVar9[4];
                puVar13 = puVar28;
                while ((*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3)
                       <= uVar11) {
                  uVar10 = puVar13[4];
                  puVar13 = puVar13 + 3;
                }
              }
              if ((puVar18 == puVar13) ||
                 (uVar11 <= *(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18))) {
                puVar13[-2] = uVar27 | 4;
              }
              puVar9[1] = puVar9[3];
              return;
            }
            uVar29 = puVar9[1];
            uVar26 = 2;
            if ((uVar29 >> 1 & 3) != 1) {
              uVar26 = 4;
            }
          }
          puVar9[1] = uVar26 | uVar27;
          if ((uVar29 & 0xfffffffffffffff8) != uVar10) {
            return;
          }
          if (puVar18 == puVar28) {
            return;
          }
          uVar27 = puVar9[3];
          uVar29 = uVar27 & 0xfffffffffffffff8;
          if (uVar29 != (param_1[3] & 0xfffffffffffffff8U)) {
            return;
          }
        }
        uVar26 = param_1[4] & 0xfffffffffffffff8;
        uVar10 = 2;
        if ((uVar27 >> 1 & 3) != 1) {
          uVar10 = 4;
        }
        uVar10 = uVar10 | uVar26;
        uVar27 = puVar28[2];
        uVar11 = *(uint *)((puVar28[1] & 0xfffffffffffffff8) + 0x18);
        if (*(uint *)(uVar26 + 0x18) < uVar11) {
          *(ulong *)(uVar27 + 8) = uVar10;
          *puVar28 = uVar10;
        }
        else {
          uVar1 = *(uint *)(uVar26 + 0x18) | 2;
          puVar9 = (ulong *)*param_2 + (ulong)*(uint *)(param_2 + 1) * 3;
          uVar21 = puVar28[1] >> 1 & 3;
          if (uVar1 < (*(uint *)((puVar9[-2] & 0xfffffffffffffff8) + 0x18) |
                      (uint)(puVar9[-2] >> 1) & 3)) {
            uVar4 = uVar11 | (uint)uVar21;
            puVar9 = puVar28;
            while (uVar4 <= uVar1) {
              uVar4 = *(uint *)((puVar9[4] & 0xfffffffffffffff8) + 0x18) |
                      (uint)(puVar9[4] >> 1) & 3;
              puVar9 = puVar9 + 3;
            }
          }
          if ((uVar21 == 3) || (*(uint *)(uVar26 + 0x18) <= uVar11)) {
            if ((puVar18 == puVar9) || (uVar26 != (*puVar9 & 0xfffffffffffffff8))) {
              sVar16 = (long)puVar9 - (long)(puVar28 + 3);
              if (0 < ((long)sVar16 >> 3) * -0x5555555555555555) {
                memmove(puVar28,puVar28 + 3,sVar16);
              }
              *(ulong *)(uVar27 + 8) = uVar10;
              puVar9[-3] = uVar10;
              puVar9[-2] = uVar26 | 6;
              puVar9[-1] = uVar27;
              return;
            }
            goto LAB_00a05094;
          }
          if ((puVar28 == (ulong *)*param_2) ||
             (*(uint *)((puVar28[-2] & 0xfffffffffffffff8) + 0x18) < *(uint *)(uVar29 + 0x18))) {
            puVar28[3] = puVar28[1];
            *(ulong *)(puVar28[5] + 8) = puVar28[1];
          }
          else {
            puVar28[-2] = puVar28[1];
          }
          puVar13 = puVar28 + 3;
          if (puVar18 == puVar9) {
            if (0 < ((long)puVar18 - (long)puVar13 >> 3) * -0x5555555555555555) {
              memmove(puVar28,puVar13,(long)puVar18 - (long)puVar13);
            }
            puVar18[-3] = uVar10;
            puVar18[-1] = uVar27;
            puVar18[-2] = uVar26 | 6;
            *(ulong *)(uVar27 + 8) = uVar10;
            puVar18[-5] = uVar10;
          }
          else {
            sVar16 = (long)puVar9 + (0x18 - (long)puVar13);
            if (0 < ((long)sVar16 >> 3) * -0x5555555555555555) {
              memmove(puVar28,puVar13,sVar16);
            }
            if (*(uint *)((puVar9[-3] & 0xfffffffffffffff8) + 0x18) < *(uint *)(uVar26 + 0x18)) {
              puVar9[2] = puVar9[-1];
              *puVar9 = uVar10;
              puVar9[1] = puVar9[-2];
              *(ulong *)(puVar9[-1] + 8) = uVar10;
              puVar9[-2] = uVar10;
              puVar9[-1] = uVar27;
              *(ulong *)(uVar27 + 8) = puVar9[-3];
            }
            else {
              puVar9[-3] = uVar10;
              puVar9[-2] = *puVar9;
              puVar9[-1] = uVar27;
              *(ulong *)(uVar27 + 8) = uVar10;
            }
          }
        }
      }
    }
  }
  else {
    puVar18 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
    puVar9 = (ulong *)FUN_009f8ac0(param_2);
    if (puVar18 != puVar9) {
      uVar29 = param_1[3];
      uVar10 = *puVar9;
      uVar27 = uVar29 & 0xfffffffffffffff8;
      uVar11 = *(uint *)(uVar27 + 0x18);
      uVar1 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18);
      if (uVar1 <= uVar11) {
        if (uVar1 < uVar11) {
          if (uVar27 != (puVar9[1] & 0xfffffffffffffff8)) {
            return;
          }
          uVar26 = 2;
          if ((puVar9[1] >> 1 & 3) != 1) {
            uVar26 = 4;
          }
          uVar26 = uVar26 | param_1[4] & 0xfffffffffffffff8U;
          if ((*(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18) | (uint)(uVar26 >> 1) & 3) <=
              (uVar1 | 3)) {
            uVar26 = uVar10 & 0xfffffffffffffff8 | 6;
          }
          if ((int)(uint)param_3 < 0) {
            puVar25 = *(uint **)(*(long *)(param_1[1] + 0x18) + (param_3 & 0x7fffffff) * 0x10 + 8);
            if ((puVar25 != (uint *)0x0) && ((*puVar25 & 0x81000000) != 0)) {
              puVar25 = *(uint **)(puVar25 + 6);
              if (puVar25 == (uint *)0x0) {
                puVar25 = (uint *)0x0;
              }
              else {
                bVar2 = *(byte *)((long)puVar25 + 3);
                while (((bVar2 & 0x81) != 0 &&
                       (puVar25 = *(uint **)(puVar25 + 6), puVar25 != (uint *)0x0))) {
                  bVar2 = *(byte *)((long)puVar25 + 3);
                }
              }
            }
            while (puVar25 != (uint *)0x0) {
              if (((*(byte *)((long)puVar25 + 3) >> 4 & 1) == 0) &&
                 ((((*puVar25 >> 8 & 0xfff) == 0 || (param_4 == 0)) ||
                  ((param_4 &
                   *(uint *)(*(long *)(param_1[2] + 0xe8) + (ulong)(*puVar25 >> 8 & 0xfff) * 4)) !=
                   0)))) {
                uVar10 = FUN_009ec9b0(*(undefined8 *)(*param_1 + 0x98),*(undefined8 *)(puVar25 + 2))
                ;
                uVar1 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3;
                if ((*(uint *)((uVar26 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar26 >> 1) & 3) <
                    uVar1) {
                  uVar10 = uVar10 & 0xfffffffffffffff8 | 4;
                  if ((uVar11 | (uint)(uVar29 >> 1) & 3) <= uVar1) {
                    uVar10 = uVar26;
                  }
                  uVar26 = uVar10;
                }
              }
              do {
                puVar25 = *(uint **)(puVar25 + 6);
                if (puVar25 == (uint *)0x0) goto LAB_00a04fc4;
              } while ((*puVar25 & 0x81000000) != 0);
            }
          }
          else {
            lVar19 = *(long *)(*param_1 + 0x98);
            uVar10 = FUN_009ece00(lVar19,uVar26);
            puVar28 = (ulong *)(uVar10 + 0x18);
            do {
              uVar27 = *(ulong *)(uVar27 + 8);
              if (lVar19 + 0xd8U == uVar27) {
                uVar27 = *(ulong *)(lVar19 + 0xd8);
                break;
              }
            } while (*(long *)(uVar27 + 0x10) == 0);
            if ((((uVar27 & 0xfffffffffffffff8) != 0) &&
                (puVar13 = *(ulong **)((uVar27 & 0xfffffffffffffff8) + 0x10),
                puVar13 != (ulong *)0x0)) && (uVar10 == puVar13[4])) {
              puVar28 = puVar13;
            }
            puVar13 = *(ulong **)(uVar10 + 0x20);
            while (puVar13 != puVar28) {
              puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
              if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
                while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                  puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                }
              }
              if (1 < (ushort)(*(short *)puVar28[3] - 0xcU)) {
                uVar10 = FUN_009ec9b0(lVar19,puVar28);
                if (*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) <=
                    *(uint *)((uVar26 & 0xfffffffffffffff8) + 0x18)) break;
                uVar3 = *(ushort *)((long)puVar28 + 0x36);
                puVar14 = puVar28;
                while ((uVar3 >> 2 & 1) != 0) {
                  puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
                  uVar3 = *(ushort *)((long)puVar14 + 0x36);
                }
                pcVar22 = (char *)puVar14[5];
                pcVar6 = pcVar22 + (ulong)(uint)puVar14[6] * 0x20;
                if (pcVar22 == pcVar22 + (ulong)(uint)puVar14[6] * 0x20) {
                  do {
                    puVar14 = (ulong *)puVar14[1];
                    if (((ulong *)(puVar28[4] + 0x18) == puVar14) ||
                       ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) == 0)) {
                      pcVar6 = pcVar22;
                      break;
                    }
                    pcVar22 = (char *)puVar14[5];
                    pcVar6 = pcVar22 + (ulong)(uint)puVar14[6] * 0x20;
                  } while (pcVar22 == pcVar22 + (ulong)(uint)puVar14[6] * 0x20);
                }
LAB_00a04d88:
                pcVar23 = pcVar6;
                if (pcVar22 != pcVar23) {
                  if (((*pcVar22 == '\0') && (((byte)pcVar22[3] >> 4 & 1) == 0)) &&
                     (uVar11 = *(uint *)(pcVar22 + 4), 0 < (int)uVar11)) {
                    lVar24 = *(long *)(param_1[2] + 0x38);
                    uVar1 = *(uint *)(*(long *)(param_1[2] + 8) + (ulong)uVar11 * 0x18 + 0x10);
                    lVar5 = (ulong)(uVar1 >> 4) * 2;
                    psVar20 = (short *)(lVar24 + lVar5);
                    uVar3 = *(short *)(lVar24 + lVar5) + (short)uVar11 * ((ushort)uVar1 & 0xf);
                    do {
                      psVar20 = psVar20 + 1;
                      if (psVar20 == (short *)0x0) break;
                      if ((uint)param_3 == (uint)uVar3) {
                        uVar26 = uVar10 & 0xfffffffffffffff8 | 4;
                        goto LAB_00a04fc4;
                      }
                      uVar3 = uVar3 + *psVar20;
                    } while (*psVar20 != 0);
                  }
                  pcVar22 = pcVar22 + 0x20;
                  pcVar6 = pcVar23;
                  if (pcVar22 == pcVar23) {
                    do {
                      puVar14 = (ulong *)puVar14[1];
                      if (((ulong *)(puVar28[4] + 0x18) == puVar14) ||
                         ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) == 0)) {
                        pcVar6 = pcVar22;
                        pcVar22 = pcVar23;
                        break;
                      }
                      pcVar23 = (char *)puVar14[5];
                      pcVar6 = pcVar23 + (ulong)(uint)puVar14[6] * 0x20;
                      pcVar22 = pcVar23;
                    } while (pcVar23 == pcVar23 + (ulong)(uint)puVar14[6] * 0x20);
                  }
                  goto LAB_00a04d88;
                }
              }
            }
          }
LAB_00a04fc4:
          puVar9[1] = uVar26;
          if (puVar18 == puVar9 + 3) {
            return;
          }
          uVar10 = puVar9[3];
          if ((param_1[3] & 0xfffffffffffffff8U) != (uVar10 & 0xfffffffffffffff8)) {
            return;
          }
          puVar28 = puVar9;
          puVar9 = puVar9 + 3;
        }
        else if (puVar9 == (ulong *)*param_2) {
          puVar28 = puVar18;
        }
        else {
          puVar28 = puVar9 + -3;
        }
        uVar26 = param_1[4] & 0xfffffffffffffff8;
        bVar7 = ((uint)(puVar9[1] >> 1) & 3) == 3;
        uVar29 = 2;
        if ((uVar10 >> 1 & 3) != 1) {
          uVar29 = 4;
        }
        uVar27 = puVar9[2];
        uVar29 = uVar29 | uVar26;
        puVar13 = (ulong *)FUN_009f8ac0(param_2,uVar26 | 4);
        if ((*puVar13 & 0xfffffffffffffff8) == (param_1[4] & 0xfffffffffffffff8U)) {
          if (!bVar7) {
            *(ulong *)(uVar27 + 8) = uVar29;
            *puVar9 = uVar29;
            uVar27 = puVar13[2];
          }
LAB_00a05094:
          FUN_009f96a8(param_2,uVar27);
          return;
        }
        if (bVar7) {
          if (((puVar18 == puVar28) ||
              (uVar11 = *(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18),
              uVar11 <= *(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18))) ||
             (*(uint *)((puVar13[1] & 0xfffffffffffffff8) + 0x18) <= uVar11)) {
            sVar16 = (long)puVar9 - (long)puVar13;
            if (0 < ((long)sVar16 >> 3) * -0x5555555555555555) {
              memmove((void *)((long)((long)puVar9 - sVar16) + 0x18),(void *)((long)puVar9 - sVar16)
                      ,sVar16);
            }
            *puVar13 = uVar29;
            puVar13[2] = uVar27;
            puVar13[1] = uVar26 | 6;
            *(ulong *)(uVar27 + 8) = uVar29;
          }
          else {
            sVar16 = (long)puVar9 - (long)puVar13;
            if (0 < ((long)sVar16 >> 3) * -0x5555555555555555) {
              memmove((void *)((long)((long)puVar9 - sVar16) + 0x18),(void *)((long)puVar9 - sVar16)
                      ,sVar16);
            }
            puVar13[5] = uVar27;
            puVar13[1] = uVar26 | 4;
            puVar13[3] = uVar26 | 4;
            *(ulong *)(uVar27 + 8) = uVar29;
            for (puVar13 = puVar13 + 6; puVar13 <= puVar9; puVar13 = puVar13 + 3) {
              puVar13[2] = uVar27;
            }
            if (((param_1[4] & 0xfffffffffffffff8U) != 0) &&
               (puVar18 = *(ulong **)((param_1[4] & 0xfffffffffffffff8U) + 0x10),
               puVar18 != (ulong *)0x0)) {
              uVar3 = *(ushort *)((long)puVar18 + 0x36);
              puVar9 = puVar18;
              while ((uVar3 >> 2 & 1) != 0) {
                puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
                uVar3 = *(ushort *)((long)puVar9 + 0x36);
              }
              pcVar22 = (char *)puVar9[5];
              uVar10 = puVar18[4];
              pcVar6 = pcVar22 + (ulong)(uint)puVar9[6] * 0x20;
              if (pcVar22 == pcVar22 + (ulong)(uint)puVar9[6] * 0x20) {
                do {
                  puVar9 = (ulong *)puVar9[1];
                  if (((ulong *)(uVar10 + 0x18) == puVar9) ||
                     ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)) {
                    pcVar6 = pcVar22;
                    break;
                  }
                  pcVar22 = (char *)puVar9[5];
                  pcVar6 = pcVar22 + (ulong)(uint)puVar9[6] * 0x20;
                } while (pcVar22 == pcVar22 + (ulong)(uint)puVar9[6] * 0x20);
              }
LAB_00a04a90:
              pcVar23 = pcVar6;
              if (pcVar23 != pcVar22) {
                if ((*pcVar22 == '\0') && ((pcVar22[3] & 1U) != 0)) {
                  pcVar22[3] = pcVar22[3] & 0xfb;
                }
                pcVar22 = pcVar22 + 0x20;
                pcVar6 = pcVar23;
                if (pcVar22 == pcVar23) {
                  do {
                    puVar9 = (ulong *)puVar9[1];
                    if (((ulong *)(uVar10 + 0x18) == puVar9) ||
                       ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)) {
                      pcVar6 = pcVar22;
                      pcVar22 = pcVar23;
                      break;
                    }
                    pcVar23 = (char *)puVar9[5];
                    pcVar6 = pcVar23 + (ulong)(uint)puVar9[6] * 0x20;
                    pcVar22 = pcVar23;
                  } while (pcVar23 == pcVar23 + (ulong)(uint)puVar9[6] * 0x20);
                }
                goto LAB_00a04a90;
              }
            }
          }
        }
        else if (puVar18 == puVar28) {
          *puVar9 = uVar29;
          *(ulong *)(uVar27 + 8) = uVar29;
        }
        else if (*(uint *)(uVar26 + 0x18) < *(uint *)((*puVar28 & 0xfffffffffffffff8) + 0x18)) {
          uVar10 = puVar28[2];
          *(ulong *)(puVar9[2] + 8) = *puVar28;
          lVar19 = ((long)puVar28 - (long)puVar13 >> 3) * -0x5555555555555555;
          *puVar9 = *puVar28;
          if (0 < lVar19) {
            do {
              lVar19 = lVar19 + -1;
              uVar27 = puVar28[-2];
              puVar9[-3] = puVar28[-3];
              puVar9[-2] = uVar27;
              puVar9[-1] = puVar28[-1];
              puVar28 = puVar28 + -3;
              puVar9 = puVar9 + -3;
            } while (lVar19 != 0);
          }
          uVar27 = puVar13[3];
          if (*(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18) <
              *(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18)) {
            *puVar13 = uVar27;
            puVar13[1] = uVar29;
            puVar13[2] = puVar13[5];
            puVar13[3] = uVar29;
            puVar13[5] = uVar10;
            *(ulong *)(uVar10 + 8) = uVar29;
          }
          else {
            *puVar13 = uVar29;
            puVar13[1] = uVar27;
            puVar13[2] = uVar10;
            *(ulong *)(uVar10 + 8) = uVar29;
          }
        }
        else {
          *puVar9 = uVar29;
          *(ulong *)(uVar27 + 8) = uVar29;
          if (*(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18) <
              *(uint *)((puVar28[1] & 0xfffffffffffffff8) + 0x18)) {
            puVar28[1] = param_1[4] & 0xfffffffffffffff8U | 4;
          }
        }
      }
    }
  }
  return;
}

