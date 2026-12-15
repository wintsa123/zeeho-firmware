// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x32 处的操作。
// rea decompile_all
// name: FUN_0099beac
// address: 0x99beac
// body: available
// range: 0x99beac-0x99de5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099beac(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint uVar15;
  code *pcVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong *puVar21;
  int iVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong uVar26;
  ulong *puVar27;
  long local_18;
  undefined8 local_10;
  char local_8;
  
  param_1[5] = 0;
  if ((((param_1[1] == 0) || (*(char *)(param_1[2] + 0x6c0) == '\0')) ||
      (lVar8 = FUN_00efcf20(*param_2), lVar8 == 0)) ||
     (*(int *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8 + 0x28) + 0x24) == 0)) {
    if (*(code **)(*param_1 + 0x78) != (code *)&LAB_0099a850) {
      (**(code **)(*param_1 + 0x78))(param_1);
    }
    return;
  }
  FUN_009ebcd0(param_1 + 8,param_2);
  if (param_1[0x24] == 0) {
    (**(code **)(*param_1 + 0x68))(param_1,param_2);
    return;
  }
  FUN_0099b378(param_1);
  uVar13 = 0;
  plVar9 = *(long **)(*(long *)(param_1[1] + 0x90) + 0x10);
  pcVar16 = *(code **)(*plVar9 + 0x70);
  if (pcVar16 != (code *)&LAB_005bb30c) {
    uVar13 = (*pcVar16)(plVar9,0);
  }
  FUN_009a7a20(param_2,uVar13,param_1 + 0x25,param_1 + 0x2b);
  lVar10 = param_1[0x29];
  for (lVar8 = param_1[0x28]; lVar8 != lVar10; lVar8 = lVar8 + 0x60) {
    if (*(int *)(lVar8 + 0x18) != 0) {
      lVar18 = FUN_00a5a3d4(**(undefined8 **)(lVar8 + 0x10));
      if (*(short *)(lVar18 + 0x20) == 0) {
LAB_0099c1b0:
        puVar25 = *(ulong **)(lVar8 + 0x10);
        puVar20 = puVar25 + (ulong)*(uint *)(lVar8 + 0x18) * 2;
      }
      else {
        uVar13 = FUN_00ea3558(*(undefined8 *)(lVar18 + (ulong)*(uint *)(lVar18 + 8) * -8));
        cVar5 = FUN_00ea5438(uVar13,*param_2);
        if (cVar5 == '\0') goto LAB_0099c1b0;
        uVar15 = *(uint *)(param_1 + 0x33);
        puVar25 = *(ulong **)(lVar8 + 0x10);
        puVar27 = (ulong *)param_1[0x31];
        if (uVar15 == 0) {
LAB_0099d850:
          uVar7 = uVar15 * 2 - 1;
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(param_1 + 0x33) = uVar7;
          puVar12 = operator_new((ulong)uVar7 << 4);
          *(undefined4 *)(param_1 + 0x32) = 0;
          param_1[0x31] = (long)puVar12;
          *(undefined4 *)((long)param_1 + 0x194) = 0;
          uVar7 = *(uint *)(param_1 + 0x33);
          if (puVar27 == (ulong *)0x0) {
            puVar3 = puVar12 + (ulong)uVar7 * 2;
            if (puVar12 != puVar3) {
              do {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 2;
              } while (puVar3 != puVar12);
              goto LAB_0099db1c;
            }
            iVar17 = 1;
          }
          else {
            puVar3 = puVar12 + (ulong)uVar7 * 2;
            for (; puVar20 = puVar27, puVar12 != puVar3; puVar12 = puVar12 + 2) {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
            }
            for (; puVar20 != puVar27 + (ulong)uVar15 * 2; puVar20 = puVar20 + 2) {
              uVar26 = *puVar20;
              if ((uVar26 != 0xfffffffffffffff8) && (uVar26 != 0xfffffffffffffff0)) {
                lVar18 = param_1[0x31];
                if ((int)param_1[0x33] == 0) goto LAB_0099d93c;
                uVar7 = (int)param_1[0x33] - 1;
                uVar14 = (ulong)(((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9) & uVar7);
                puVar23 = (ulong *)(lVar18 + uVar14 * 0x10);
                uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                if ((uVar26 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar17 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar21 = puVar23;
                    }
                    uVar6 = (int)uVar14 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar14 = (ulong)(uVar6 & uVar7);
                    puVar23 = (ulong *)(lVar18 + uVar14 * 0x10);
                    uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                    if (uVar26 == uVar19) goto LAB_0099d8f8;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar23 = puVar21;
                  }
                }
LAB_0099d8f8:
                *puVar23 = uVar26;
                puVar23[1] = puVar20[1];
                *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
              }
            }
            operator_delete(puVar27);
LAB_0099db1c:
            puVar12 = (undefined8 *)param_1[0x31];
            uVar7 = *(uint *)(param_1 + 0x33);
            iVar17 = (int)param_1[0x32] + 1;
          }
          if (uVar7 == 0) goto LAB_0099d078;
          uVar19 = *puVar25;
          uVar26 = (ulong)(uVar7 - 1 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
          puVar20 = puVar12 + uVar26 * 2;
          uVar14 = puVar12[uVar26 * 2];
          if ((uVar19 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar22 = 1;
            puVar27 = (ulong *)0x0;
            do {
              if ((puVar27 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar27 = puVar20;
              }
              uVar15 = (int)uVar26 + iVar22;
              iVar22 = iVar22 + 1;
              uVar26 = (ulong)(uVar15 & uVar7 - 1);
              puVar20 = puVar12 + uVar26 * 2;
              uVar14 = puVar12[uVar26 * 2];
              if (uVar19 == uVar14) goto LAB_0099d754;
            } while (uVar14 != 0xfffffffffffffff8);
LAB_0099db9c:
            if (puVar27 != (ulong *)0x0) {
              puVar20 = puVar27;
            }
          }
LAB_0099d754:
          *(int *)(param_1 + 0x32) = iVar17;
          if (*puVar20 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x194) = *(int *)((long)param_1 + 0x194) + -1;
          }
          *puVar20 = *puVar25;
          puVar20[1] = 0;
          puVar23 = puVar20;
        }
        else {
          uVar14 = *puVar25;
          uVar7 = uVar15 - 1;
          uVar26 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar7);
          puVar20 = puVar27 + uVar26 * 2;
          uVar19 = puVar27[uVar26 * 2];
          puVar23 = puVar20;
          if (uVar14 != uVar19) {
            if (uVar19 != 0xfffffffffffffff8) {
              iVar17 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar20 = puVar23;
                }
                uVar6 = (int)uVar26 + iVar17;
                iVar17 = iVar17 + 1;
                uVar26 = (ulong)(uVar6 & uVar7);
                puVar23 = puVar27 + uVar26 * 2;
                uVar19 = puVar27[uVar26 * 2];
                if (uVar14 == uVar19) goto LAB_0099c034;
              } while (uVar19 != 0xfffffffffffffff8);
              if (puVar20 == (ulong *)0x0) {
                puVar20 = puVar23;
              }
            }
            iVar17 = (int)param_1[0x32] + 1;
            if (uVar15 * 3 <= (uint)(iVar17 * 4)) goto LAB_0099d850;
            if (uVar15 >> 3 < (uVar15 - *(int *)((long)param_1 + 0x194)) - iVar17)
            goto LAB_0099d754;
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(param_1 + 0x33) = uVar7;
            puVar12 = operator_new((ulong)uVar7 << 4);
            *(undefined4 *)(param_1 + 0x32) = 0;
            param_1[0x31] = (long)puVar12;
            *(undefined4 *)((long)param_1 + 0x194) = 0;
            uVar7 = *(uint *)(param_1 + 0x33);
            if (puVar27 == (ulong *)0x0) {
              puVar3 = puVar12 + (ulong)uVar7 * 2;
              if (puVar12 != puVar3) {
                do {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 2;
                } while (puVar3 != puVar12);
                goto LAB_0099dbb0;
              }
              iVar17 = 1;
            }
            else {
              puVar3 = puVar12 + (ulong)uVar7 * 2;
              for (; puVar20 = puVar27, puVar12 != puVar3; puVar12 = puVar12 + 2) {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
              }
              for (; puVar20 != puVar27 + (ulong)uVar15 * 2; puVar20 = puVar20 + 2) {
                uVar26 = *puVar20;
                if ((uVar26 != 0xfffffffffffffff8) && (uVar26 != 0xfffffffffffffff0)) {
                  lVar18 = param_1[0x31];
                  if ((int)param_1[0x33] == 0) {
LAB_0099d93c:
                    /* WARNING: Does not return */
                    pcVar16 = (code *)SoftwareBreakpoint(1000,0x99d948);
                    uRam0000000000000000 = uVar26;
                    (*pcVar16)();
                  }
                  uVar7 = (int)param_1[0x33] - 1;
                  uVar14 = (ulong)(((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9) & uVar7);
                  puVar23 = (ulong *)(lVar18 + uVar14 * 0x10);
                  uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                  if ((uVar26 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar21 = puVar23;
                      }
                      uVar6 = (int)uVar14 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar14 = (ulong)(uVar6 & uVar7);
                      puVar23 = (ulong *)(lVar18 + uVar14 * 0x10);
                      uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                      if (uVar26 == uVar19) goto LAB_0099da34;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar23 = puVar21;
                    }
                  }
LAB_0099da34:
                  *puVar23 = uVar26;
                  puVar23[1] = puVar20[1];
                  *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
                }
              }
              operator_delete(puVar27);
LAB_0099dbb0:
              puVar12 = (undefined8 *)param_1[0x31];
              uVar7 = *(uint *)(param_1 + 0x33);
              iVar17 = (int)param_1[0x32] + 1;
            }
            if (uVar7 != 0) {
              uVar19 = *puVar25;
              uVar26 = (ulong)(uVar7 - 1 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
              puVar20 = puVar12 + uVar26 * 2;
              uVar14 = puVar12[uVar26 * 2];
              if ((uVar19 == uVar14) || (uVar14 == 0xfffffffffffffff8)) goto LAB_0099d754;
              iVar22 = 1;
              puVar27 = (ulong *)0x0;
              do {
                if ((puVar27 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar27 = puVar20;
                }
                uVar15 = (int)uVar26 + iVar22;
                iVar22 = iVar22 + 1;
                uVar26 = (ulong)(uVar15 & uVar7 - 1);
                puVar20 = puVar12 + uVar26 * 2;
                uVar14 = puVar12[uVar26 * 2];
                if (uVar19 == uVar14) goto LAB_0099d754;
              } while (uVar14 != 0xfffffffffffffff8);
              goto LAB_0099db9c;
            }
            goto LAB_0099d078;
          }
        }
LAB_0099c034:
        puVar23[1] = *(ulong *)(param_1[1] + 0x100);
        lVar18 = FUN_00a5a3e0(**(undefined8 **)(lVar8 + 0x10));
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
        if (local_8 == '\0') goto LAB_0099c1b0;
        puVar27 = *(ulong **)(lVar8 + 0x10);
        if (*(int *)(lVar8 + 0x18) == 0) goto LAB_0099bfac;
        do {
          lVar18 = FUN_00a5a3e0(*puVar27);
          puVar25 = *(ulong **)(lVar8 + 0x10);
          lVar11 = (long)puVar27 - (long)puVar25;
          if (0 < lVar11 >> 6) {
            puVar20 = puVar25 + (lVar11 >> 6) * 8;
            do {
              lVar11 = FUN_00a5a3e0(*puVar25);
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              if ((local_8 == '\0') ||
                 (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),
                               *(undefined8 *)(lVar11 + 0x20)), local_8 == '\0'))
              goto joined_r0x0099c1ac;
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              uVar13 = local_10;
              lVar4 = local_18;
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20));
              if (((uint)local_10 < (uint)uVar13 + (int)lVar4) &&
                 ((uint)uVar13 < (uint)local_10 + (int)local_18)) goto joined_r0x0099c1ac;
              lVar11 = FUN_00a5a3e0(puVar25[2]);
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              if ((local_8 == '\0') ||
                 (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),
                               *(undefined8 *)(lVar11 + 0x20)), local_8 == '\0')) {
LAB_0099c1a4:
                puVar25 = puVar25 + 2;
                goto joined_r0x0099c1ac;
              }
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              uVar13 = local_10;
              lVar4 = local_18;
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20));
              if (((uint)local_10 < (uint)uVar13 + (int)lVar4) &&
                 ((uint)uVar13 < (uint)local_10 + (int)local_18)) goto LAB_0099c1a4;
              lVar11 = FUN_00a5a3e0(puVar25[4]);
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              if ((local_8 == '\0') ||
                 (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),
                               *(undefined8 *)(lVar11 + 0x20)), local_8 == '\0')) {
LAB_0099c3bc:
                puVar25 = puVar25 + 4;
                goto joined_r0x0099c1ac;
              }
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              uVar13 = local_10;
              lVar4 = local_18;
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20));
              if (((uint)local_10 < (uint)uVar13 + (int)lVar4) &&
                 ((uint)uVar13 < (uint)local_10 + (int)local_18)) goto LAB_0099c3bc;
              lVar11 = FUN_00a5a3e0(puVar25[6]);
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              if ((local_8 == '\0') ||
                 (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),
                               *(undefined8 *)(lVar11 + 0x20)), local_8 == '\0')) {
LAB_0099c448:
                puVar25 = puVar25 + 6;
                goto joined_r0x0099c1ac;
              }
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              uVar13 = local_10;
              lVar4 = local_18;
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20));
              if (((uint)local_10 < (uint)uVar13 + (int)lVar4) &&
                 ((uint)uVar13 < (uint)local_10 + (int)local_18)) goto LAB_0099c448;
              puVar25 = puVar25 + 8;
            } while (puVar20 != puVar25);
            lVar11 = (long)puVar27 - (long)puVar25;
          }
          lVar11 = lVar11 >> 4;
          if (lVar11 == 2) {
LAB_0099ce10:
            lVar11 = FUN_00a5a3e0(*puVar25);
            FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
            if ((local_8 != '\0') &&
               (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20)
                            ), local_8 != '\0')) {
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              uVar13 = local_10;
              lVar4 = local_18;
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20));
              if (((uint)uVar13 + (int)lVar4 <= (uint)local_10) ||
                 ((uint)local_10 + (int)local_18 <= (uint)uVar13)) {
                puVar25 = puVar25 + 2;
                goto LAB_0099c4dc;
              }
            }
joined_r0x0099c1ac:
            if (puVar27 != puVar25) goto LAB_0099c1b0;
          }
          else {
            if (lVar11 == 3) {
              lVar11 = FUN_00a5a3e0(*puVar25);
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              if ((local_8 != '\0') &&
                 (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),
                               *(undefined8 *)(lVar11 + 0x20)), local_8 != '\0')) {
                FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20)
                            );
                uVar13 = local_10;
                lVar4 = local_18;
                FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20)
                            );
                if (((uint)uVar13 + (int)lVar4 <= (uint)local_10) ||
                   ((uint)local_10 + (int)local_18 <= (uint)uVar13)) {
                  puVar25 = puVar25 + 2;
                  goto LAB_0099ce10;
                }
              }
              goto joined_r0x0099c1ac;
            }
            if (lVar11 == 1) {
LAB_0099c4dc:
              lVar11 = FUN_00a5a3e0(*puVar25);
              FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20));
              if ((local_8 != '\0') &&
                 (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),
                               *(undefined8 *)(lVar11 + 0x20)), local_8 != '\0')) {
                FUN_00ea56c4(&local_18,*(undefined8 *)(lVar18 + 0x18),*(undefined8 *)(lVar18 + 0x20)
                            );
                uVar13 = local_10;
                lVar18 = local_18;
                FUN_00ea56c4(&local_18,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x20)
                            );
                if (((uint)uVar13 + (int)lVar18 <= (uint)local_10) ||
                   ((uint)local_10 + (int)local_18 <= (uint)uVar13)) goto LAB_0099c07c;
              }
              goto joined_r0x0099c1ac;
            }
          }
LAB_0099c07c:
          uVar15 = *(uint *)(param_1 + 0x33);
          puVar25 = (ulong *)param_1[0x31];
          if (uVar15 == 0) {
LAB_0099d1e4:
            uVar7 = uVar15 * 2 - 1;
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(param_1 + 0x33) = uVar7;
            puVar12 = operator_new((ulong)uVar7 << 4);
            *(undefined4 *)(param_1 + 0x32) = 0;
            param_1[0x31] = (long)puVar12;
            *(undefined4 *)((long)param_1 + 0x194) = 0;
            uVar7 = *(uint *)(param_1 + 0x33);
            if (puVar25 == (ulong *)0x0) {
              puVar3 = puVar12 + (ulong)uVar7 * 2;
              if (puVar12 != puVar3) {
                do {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 2;
                } while (puVar3 != puVar12);
                goto LAB_0099d478;
              }
              iVar17 = 1;
            }
            else {
              puVar3 = puVar12 + (ulong)uVar7 * 2;
              while( true ) {
                puVar20 = puVar25;
                uVar13 = uRam0000000000000000;
                if (puVar12 == puVar3) break;
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 2;
              }
              for (; puVar20 != puVar25 + (ulong)uVar15 * 2; puVar20 = puVar20 + 2) {
                uRam0000000000000000 = *puVar20;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar18 = param_1[0x31];
                  if ((int)param_1[0x33] == 0) {
                    /* WARNING: Does not return */
                    pcVar16 = (code *)SoftwareBreakpoint(1000,0x99d2dc);
                    (*pcVar16)();
                  }
                  uVar7 = (int)param_1[0x33] - 1;
                  uVar26 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar7);
                  puVar23 = (ulong *)(lVar18 + uVar26 * 0x10);
                  uVar14 = *(ulong *)(lVar18 + uVar26 * 0x10);
                  if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                        puVar21 = puVar23;
                      }
                      uVar6 = (int)uVar26 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar26 = (ulong)(uVar6 & uVar7);
                      puVar23 = (ulong *)(lVar18 + uVar26 * 0x10);
                      uVar14 = *(ulong *)(lVar18 + uVar26 * 0x10);
                      if (uRam0000000000000000 == uVar14) goto LAB_0099d28c;
                    } while (uVar14 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar23 = puVar21;
                    }
                  }
LAB_0099d28c:
                  *puVar23 = uRam0000000000000000;
                  uRam0000000000000000 = uVar13;
                  puVar23[1] = puVar20[1];
                  *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
                  uVar13 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar13;
                uVar13 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar13;
              operator_delete(puVar25);
LAB_0099d478:
              puVar12 = (undefined8 *)param_1[0x31];
              uVar7 = *(uint *)(param_1 + 0x33);
              iVar17 = (int)param_1[0x32] + 1;
            }
            if (uVar7 == 0) {
LAB_0099d504:
              *(int *)(param_1 + 0x32) = iVar17;
                    /* WARNING: Does not return */
              pcVar16 = (code *)SoftwareBreakpoint(1000,0x99d514);
              (*pcVar16)();
            }
            uVar19 = *puVar27;
            uVar26 = (ulong)(uVar7 - 1 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
            puVar25 = puVar12 + uVar26 * 2;
            uVar14 = puVar12[uVar26 * 2];
            puVar23 = puVar25;
            if ((uVar19 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar22 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar20 = puVar25;
                }
                uVar15 = (int)uVar26 + iVar22;
                iVar22 = iVar22 + 1;
                uVar26 = (ulong)(uVar15 & uVar7 - 1);
                puVar25 = puVar12 + uVar26 * 2;
                uVar14 = puVar12[uVar26 * 2];
                puVar23 = puVar25;
                if (uVar19 == uVar14) goto LAB_0099d0c8;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar23 = puVar20;
              if (puVar20 == (ulong *)0x0) {
                puVar23 = puVar25;
              }
            }
LAB_0099d0c8:
            *(int *)(param_1 + 0x32) = iVar17;
            if (*puVar23 != 0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x194) = *(int *)((long)param_1 + 0x194) + -1;
            }
            *puVar23 = *puVar27;
            puVar23[1] = 0;
          }
          else {
            uVar14 = *puVar27;
            uVar7 = uVar15 - 1;
            uVar26 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar7);
            puVar20 = puVar25 + uVar26 * 2;
            uVar19 = puVar25[uVar26 * 2];
            puVar23 = puVar20;
            if (uVar14 != uVar19) {
              if (uVar19 != 0xfffffffffffffff8) {
                iVar17 = 1;
                puVar20 = (ulong *)0x0;
                do {
                  if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar20 = puVar23;
                  }
                  uVar6 = (int)uVar26 + iVar17;
                  iVar17 = iVar17 + 1;
                  uVar26 = (ulong)(uVar6 & uVar7);
                  puVar23 = puVar25 + uVar26 * 2;
                  uVar19 = puVar25[uVar26 * 2];
                  if (uVar14 == uVar19) goto LAB_0099c0b0;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar20 == (ulong *)0x0) {
                  puVar20 = puVar23;
                }
              }
              iVar17 = (int)param_1[0x32] + 1;
              if (uVar15 * 3 <= (uint)(iVar17 * 4)) goto LAB_0099d1e4;
              puVar23 = puVar20;
              if ((uVar15 - *(int *)((long)param_1 + 0x194)) - iVar17 <= uVar15 >> 3) {
                uVar7 = uVar7 | uVar7 >> 1;
                uVar7 = uVar7 | uVar7 >> 2;
                uVar7 = uVar7 | uVar7 >> 4;
                uVar7 = uVar7 | uVar7 >> 8;
                uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
                if (uVar7 < 0x40) {
                  uVar7 = 0x40;
                }
                *(uint *)(param_1 + 0x33) = uVar7;
                puVar12 = operator_new((ulong)uVar7 << 4);
                *(undefined4 *)(param_1 + 0x32) = 0;
                param_1[0x31] = (long)puVar12;
                *(undefined4 *)((long)param_1 + 0x194) = 0;
                uVar7 = *(uint *)(param_1 + 0x33);
                if (puVar25 == (ulong *)0x0) {
                  puVar3 = puVar12 + (ulong)uVar7 * 2;
                  if (puVar12 != puVar3) {
                    do {
                      if (puVar12 != (undefined8 *)0x0) {
                        *puVar12 = 0xfffffffffffffff8;
                      }
                      puVar12 = puVar12 + 2;
                    } while (puVar3 != puVar12);
                    goto LAB_0099d590;
                  }
                  iVar17 = 1;
                }
                else {
                  puVar3 = puVar12 + (ulong)uVar7 * 2;
                  while( true ) {
                    puVar20 = puVar25;
                    uVar13 = uRam0000000000000000;
                    if (puVar12 == puVar3) break;
                    if (puVar12 != (undefined8 *)0x0) {
                      *puVar12 = 0xfffffffffffffff8;
                    }
                    puVar12 = puVar12 + 2;
                  }
                  for (; puVar20 != puVar25 + (ulong)uVar15 * 2; puVar20 = puVar20 + 2) {
                    uRam0000000000000000 = *puVar20;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar18 = param_1[0x31];
                      if ((int)param_1[0x33] == 0) {
                    /* WARNING: Does not return */
                        pcVar16 = (code *)SoftwareBreakpoint(1000,0x99d3d0);
                        (*pcVar16)();
                      }
                      uVar7 = (int)param_1[0x33] - 1;
                      uVar26 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar7);
                      puVar23 = (ulong *)(lVar18 + uVar26 * 0x10);
                      uVar14 = *(ulong *)(lVar18 + uVar26 * 0x10);
                      if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                        iVar17 = 1;
                        puVar21 = (ulong *)0x0;
                        do {
                          if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                            puVar21 = puVar23;
                          }
                          uVar6 = (int)uVar26 + iVar17;
                          iVar17 = iVar17 + 1;
                          uVar26 = (ulong)(uVar6 & uVar7);
                          puVar23 = (ulong *)(lVar18 + uVar26 * 0x10);
                          uVar14 = *(ulong *)(lVar18 + uVar26 * 0x10);
                          if (uRam0000000000000000 == uVar14) goto LAB_0099d380;
                        } while (uVar14 != 0xfffffffffffffff8);
                        if (puVar21 != (ulong *)0x0) {
                          puVar23 = puVar21;
                        }
                      }
LAB_0099d380:
                      *puVar23 = uRam0000000000000000;
                      uRam0000000000000000 = uVar13;
                      puVar23[1] = puVar20[1];
                      *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
                      uVar13 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar13;
                    uVar13 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar13;
                  operator_delete(puVar25);
LAB_0099d590:
                  puVar12 = (undefined8 *)param_1[0x31];
                  uVar7 = *(uint *)(param_1 + 0x33);
                  iVar17 = (int)param_1[0x32] + 1;
                }
                if (uVar7 == 0) goto LAB_0099d504;
                uVar19 = *puVar27;
                uVar26 = (ulong)(uVar7 - 1 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
                puVar23 = puVar12 + uVar26 * 2;
                uVar14 = puVar12[uVar26 * 2];
                if ((uVar19 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar22 = 1;
                  puVar25 = (ulong *)0x0;
                  do {
                    if ((puVar25 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar25 = puVar23;
                    }
                    uVar15 = (int)uVar26 + iVar22;
                    iVar22 = iVar22 + 1;
                    uVar26 = (ulong)(uVar15 & uVar7 - 1);
                    puVar23 = puVar12 + uVar26 * 2;
                    uVar14 = puVar12[uVar26 * 2];
                    if (uVar19 == uVar14) goto LAB_0099d0c8;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar25 != (ulong *)0x0) {
                    puVar23 = puVar25;
                  }
                }
              }
              goto LAB_0099d0c8;
            }
          }
LAB_0099c0b0:
          puVar27 = puVar27 + 2;
          puVar23[1] = *(ulong *)(param_1[1] + 0x100);
          puVar25 = *(ulong **)(lVar8 + 0x10);
          puVar20 = puVar25 + (ulong)*(uint *)(lVar8 + 0x18) * 2;
        } while (puVar27 != puVar20);
      }
      for (; puVar25 != puVar20; puVar25 = puVar25 + 2) {
        uVar15 = *(uint *)(param_1 + 0x33);
        uVar26 = *puVar25;
        puVar27 = (ulong *)param_1[0x31];
        uVar7 = (uint)uVar26;
        if (uVar15 == 0) {
LAB_0099c240:
          uVar6 = uVar15 * 2 - 1;
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          *(uint *)(param_1 + 0x33) = uVar6;
          puVar12 = operator_new((ulong)uVar6 << 4);
          param_1[0x31] = (long)puVar12;
          if (puVar27 == (ulong *)0x0) {
            uVar15 = *(uint *)(param_1 + 0x33);
            *(undefined4 *)(param_1 + 0x32) = 0;
            *(undefined4 *)((long)param_1 + 0x194) = 0;
            puVar3 = puVar12 + (ulong)uVar15 * 2;
            if (puVar12 != puVar3) {
              do {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 2;
              } while (puVar3 != puVar12);
              goto LAB_0099c9ec;
            }
            iVar17 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x32) = 0;
            *(undefined4 *)((long)param_1 + 0x194) = 0;
            puVar3 = puVar12 + (ulong)*(uint *)(param_1 + 0x33) * 2;
            while( true ) {
              puVar23 = puVar27;
              uVar13 = uRam0000000000000000;
              if (puVar12 == puVar3) break;
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
              puVar12 = puVar12 + 2;
            }
            for (; puVar23 != puVar27 + (ulong)uVar15 * 2; puVar23 = puVar23 + 2) {
              uRam0000000000000000 = *puVar23;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar18 = param_1[0x31];
                if ((int)param_1[0x33] == 0) {
                    /* WARNING: Does not return */
                  pcVar16 = (code *)SoftwareBreakpoint(1000,0x99c338);
                  (*pcVar16)();
                }
                uVar6 = (int)param_1[0x33] - 1;
                uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar6);
                puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar17 = 1;
                  puVar24 = (ulong *)0x0;
                  do {
                    if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar24 = puVar21;
                    }
                    uVar1 = (int)uVar14 + iVar17;
                    iVar17 = iVar17 + 1;
                    uVar14 = (ulong)(uVar1 & uVar6);
                    puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                    uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                    if (uRam0000000000000000 == uVar19) goto LAB_0099c2e8;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar24 != (ulong *)0x0) {
                    puVar21 = puVar24;
                  }
                }
LAB_0099c2e8:
                *puVar21 = uRam0000000000000000;
                uRam0000000000000000 = uVar13;
                puVar21[1] = puVar23[1];
                *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
                uVar13 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar13;
              uVar13 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar13;
            operator_delete(puVar27);
LAB_0099c9ec:
            puVar12 = (undefined8 *)param_1[0x31];
            uVar15 = *(uint *)(param_1 + 0x33);
            iVar17 = (int)param_1[0x32] + 1;
          }
          if (uVar15 == 0) {
LAB_0099ca74:
            *(int *)(param_1 + 0x32) = iVar17;
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1000,0x99ca84);
            (*pcVar16)();
          }
          uVar14 = (ulong)(uVar15 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
          puVar23 = puVar12 + uVar14 * 2;
          uVar19 = puVar12[uVar14 * 2];
          if ((uVar26 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar22 = 1;
            puVar27 = (ulong *)0x0;
            do {
              if ((puVar27 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar27 = puVar23;
              }
              uVar7 = (int)uVar14 + iVar22;
              iVar22 = iVar22 + 1;
              uVar14 = (ulong)(uVar7 & uVar15 - 1);
              puVar23 = puVar12 + uVar14 * 2;
              uVar19 = puVar12[uVar14 * 2];
              if (uVar26 == uVar19) goto LAB_0099c5a8;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar27 == (ulong *)0x0) {
              puVar27 = puVar23;
            }
            puVar23 = puVar27;
          }
LAB_0099c5a8:
          *(int *)(param_1 + 0x32) = iVar17;
          if (*puVar23 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x194) = *(int *)((long)param_1 + 0x194) + -1;
          }
          *puVar23 = uVar26;
          puVar23[1] = 0;
        }
        else {
          uVar1 = uVar15 - 1;
          uVar6 = (uint)(uVar26 >> 4) & 0xfffffff ^ uVar7 >> 9;
          uVar19 = (ulong)(uVar6 & uVar1);
          puVar23 = puVar27 + uVar19 * 2;
          uVar14 = puVar27[uVar19 * 2];
          if (uVar26 != uVar14) {
            if (uVar14 != 0xfffffffffffffff8) {
              iVar17 = 1;
              puVar24 = (ulong *)0x0;
              puVar21 = puVar23;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar24 = puVar21;
                }
                uVar2 = (int)uVar19 + iVar17;
                iVar17 = iVar17 + 1;
                uVar19 = (ulong)(uVar2 & uVar1);
                puVar21 = puVar27 + uVar19 * 2;
                uVar14 = puVar27[uVar19 * 2];
                if (uVar26 == uVar14) goto LAB_0099c1ec;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar23 = puVar24;
              if (puVar24 == (ulong *)0x0) {
                puVar23 = puVar21;
              }
            }
            iVar17 = (int)param_1[0x32] + 1;
            if (uVar15 * 3 <= (uint)(iVar17 * 4)) goto LAB_0099c240;
            if ((uVar15 - *(int *)((long)param_1 + 0x194)) - iVar17 <= uVar15 >> 3) {
              uVar1 = uVar1 | uVar1 >> 1;
              uVar1 = uVar1 | uVar1 >> 2;
              uVar1 = uVar1 | uVar1 >> 4;
              uVar1 = uVar1 | uVar1 >> 8;
              uVar7 = (uVar1 | uVar1 >> 0x10) + 1;
              if (uVar7 < 0x40) {
                uVar7 = 0x40;
              }
              *(uint *)(param_1 + 0x33) = uVar7;
              puVar12 = operator_new((ulong)uVar7 << 4);
              *(undefined4 *)(param_1 + 0x32) = 0;
              param_1[0x31] = (long)puVar12;
              *(undefined4 *)((long)param_1 + 0x194) = 0;
              uVar7 = *(uint *)(param_1 + 0x33);
              if (puVar27 == (ulong *)0x0) {
                puVar3 = puVar12 + (ulong)uVar7 * 2;
                if (puVar12 != puVar3) {
                  do {
                    if (puVar12 != (undefined8 *)0x0) {
                      *puVar12 = 0xfffffffffffffff8;
                    }
                    puVar12 = puVar12 + 2;
                  } while (puVar3 != puVar12);
                  goto LAB_0099ca8c;
                }
                iVar17 = 1;
              }
              else {
                puVar3 = puVar12 + (ulong)uVar7 * 2;
                while( true ) {
                  puVar23 = puVar27;
                  uVar13 = uRam0000000000000000;
                  if (puVar12 == puVar3) break;
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 2;
                }
                for (; puVar23 != puVar27 + (ulong)uVar15 * 2; puVar23 = puVar23 + 2) {
                  uRam0000000000000000 = *puVar23;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar18 = param_1[0x31];
                    if ((int)param_1[0x33] == 0) {
                    /* WARNING: Does not return */
                      pcVar16 = (code *)SoftwareBreakpoint(1000,0x99c724);
                      (*pcVar16)();
                    }
                    uVar7 = (int)param_1[0x33] - 1;
                    uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar7);
                    puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                    uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                    if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                      iVar17 = 1;
                      puVar24 = (ulong *)0x0;
                      do {
                        if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                          puVar24 = puVar21;
                        }
                        uVar1 = (int)uVar14 + iVar17;
                        iVar17 = iVar17 + 1;
                        uVar14 = (ulong)(uVar1 & uVar7);
                        puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                        uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                        if (uRam0000000000000000 == uVar19) goto LAB_0099c6d4;
                      } while (uVar19 != 0xfffffffffffffff8);
                      if (puVar24 != (ulong *)0x0) {
                        puVar21 = puVar24;
                      }
                    }
LAB_0099c6d4:
                    *puVar21 = uRam0000000000000000;
                    uRam0000000000000000 = uVar13;
                    puVar21[1] = puVar23[1];
                    *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
                    uVar13 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar13;
                  uVar13 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar13;
                operator_delete(puVar27);
LAB_0099ca8c:
                puVar12 = (undefined8 *)param_1[0x31];
                uVar7 = *(uint *)(param_1 + 0x33);
                iVar17 = (int)param_1[0x32] + 1;
              }
              if (uVar7 == 0) goto LAB_0099ca74;
              uVar19 = (ulong)(uVar7 - 1 & uVar6);
              puVar27 = puVar12 + uVar19 * 2;
              uVar14 = puVar12[uVar19 * 2];
              puVar23 = puVar27;
              if ((uVar26 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar22 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar21 = puVar27;
                  }
                  uVar15 = (int)uVar19 + iVar22;
                  iVar22 = iVar22 + 1;
                  uVar19 = (ulong)(uVar15 & uVar7 - 1);
                  puVar27 = puVar12 + uVar19 * 2;
                  uVar14 = puVar12[uVar19 * 2];
                  puVar23 = puVar27;
                  if (uVar26 == uVar14) goto LAB_0099c5a8;
                } while (uVar14 != 0xfffffffffffffff8);
                puVar23 = puVar21;
                if (puVar21 == (ulong *)0x0) {
                  puVar23 = puVar27;
                }
              }
            }
            goto LAB_0099c5a8;
          }
        }
LAB_0099c1ec:
        uVar26 = puVar25[1];
        if (uVar26 != 0) {
          uVar15 = *(uint *)(param_1 + 0x36);
          puVar27 = (ulong *)param_1[0x34];
          uVar7 = (uint)uVar26;
          if (uVar15 == 0) {
LAB_0099c8ec:
            uVar6 = uVar15 * 2 - 1;
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(param_1 + 0x36) = uVar6;
            puVar12 = operator_new((ulong)uVar6 << 4);
            param_1[0x34] = (long)puVar12;
            if (puVar27 == (ulong *)0x0) {
              uVar15 = *(uint *)(param_1 + 0x36);
              *(undefined4 *)(param_1 + 0x35) = 0;
              *(undefined4 *)((long)param_1 + 0x1ac) = 0;
              puVar3 = puVar12 + (ulong)uVar15 * 2;
              if (puVar12 != puVar3) {
                do {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 2;
                } while (puVar3 != puVar12);
                goto LAB_0099cc68;
              }
              iVar17 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x35) = 0;
              *(undefined4 *)((long)param_1 + 0x1ac) = 0;
              puVar3 = puVar12 + (ulong)*(uint *)(param_1 + 0x36) * 2;
              while( true ) {
                puVar23 = puVar27;
                uVar13 = uRam0000000000000000;
                if (puVar12 == puVar3) break;
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 2;
              }
              for (; puVar23 != puVar27 + (ulong)uVar15 * 2; puVar23 = puVar23 + 2) {
                uRam0000000000000000 = *puVar23;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar18 = param_1[0x34];
                  if ((int)param_1[0x36] == 0) {
                    /* WARNING: Does not return */
                    pcVar16 = (code *)SoftwareBreakpoint(1000,0x99c9e4);
                    (*pcVar16)();
                  }
                  uVar6 = (int)param_1[0x36] - 1;
                  uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar6);
                  puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                  uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                  if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar24 = (ulong *)0x0;
                    do {
                      if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar24 = puVar21;
                      }
                      uVar1 = (int)uVar14 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar14 = (ulong)(uVar1 & uVar6);
                      puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                      uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                      if (uRam0000000000000000 == uVar19) goto LAB_0099c994;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar24 != (ulong *)0x0) {
                      puVar21 = puVar24;
                    }
                  }
LAB_0099c994:
                  *puVar21 = uRam0000000000000000;
                  uRam0000000000000000 = uVar13;
                  puVar21[1] = puVar23[1];
                  *(int *)(param_1 + 0x35) = (int)param_1[0x35] + 1;
                  uVar13 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar13;
                uVar13 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar13;
              operator_delete(puVar27);
LAB_0099cc68:
              puVar12 = (undefined8 *)param_1[0x34];
              uVar15 = *(uint *)(param_1 + 0x36);
              iVar17 = (int)param_1[0x35] + 1;
            }
            if (uVar15 == 0) {
LAB_0099ccf0:
              *(int *)(param_1 + 0x35) = iVar17;
                    /* WARNING: Does not return */
              pcVar16 = (code *)SoftwareBreakpoint(1000,0x99cd00);
              (*pcVar16)();
            }
            uVar14 = (ulong)(uVar15 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
            puVar23 = puVar12 + uVar14 * 2;
            uVar19 = puVar12[uVar14 * 2];
            if ((uVar26 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar22 = 1;
              puVar27 = (ulong *)0x0;
              do {
                if ((puVar27 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar27 = puVar23;
                }
                uVar7 = (int)uVar14 + iVar22;
                iVar22 = iVar22 + 1;
                uVar14 = (ulong)(uVar7 & uVar15 - 1);
                puVar23 = puVar12 + uVar14 * 2;
                uVar19 = puVar12[uVar14 * 2];
                if (uVar26 == uVar19) goto LAB_0099c608;
              } while (uVar19 != 0xfffffffffffffff8);
              if (puVar27 != (ulong *)0x0) {
                puVar23 = puVar27;
              }
            }
          }
          else {
            uVar1 = uVar15 - 1;
            uVar6 = (uint)(uVar26 >> 4) & 0xfffffff ^ uVar7 >> 9;
            uVar19 = (ulong)(uVar6 & uVar1);
            puVar23 = puVar27 + uVar19 * 2;
            uVar14 = puVar27[uVar19 * 2];
            if (uVar26 == uVar14) goto LAB_0099c224;
            if (uVar14 != 0xfffffffffffffff8) {
              iVar17 = 1;
              puVar24 = (ulong *)0x0;
              puVar21 = puVar23;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar24 = puVar21;
                }
                uVar2 = (int)uVar19 + iVar17;
                iVar17 = iVar17 + 1;
                uVar19 = (ulong)(uVar2 & uVar1);
                puVar21 = puVar27 + uVar19 * 2;
                uVar14 = puVar27[uVar19 * 2];
                if (uVar26 == uVar14) goto LAB_0099c224;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar23 = puVar24;
              if (puVar24 == (ulong *)0x0) {
                puVar23 = puVar21;
              }
            }
            iVar17 = (int)param_1[0x35] + 1;
            if (uVar15 * 3 <= (uint)(iVar17 * 4)) goto LAB_0099c8ec;
            if ((uVar15 - *(int *)((long)param_1 + 0x1ac)) - iVar17 <= uVar15 >> 3) {
              uVar1 = uVar1 | uVar1 >> 1;
              uVar1 = uVar1 | uVar1 >> 2;
              uVar1 = uVar1 | uVar1 >> 4;
              uVar1 = uVar1 | uVar1 >> 8;
              uVar7 = (uVar1 | uVar1 >> 0x10) + 1;
              if (uVar7 < 0x40) {
                uVar7 = 0x40;
              }
              *(uint *)(param_1 + 0x36) = uVar7;
              puVar12 = operator_new((ulong)uVar7 << 4);
              *(undefined4 *)(param_1 + 0x35) = 0;
              param_1[0x34] = (long)puVar12;
              *(undefined4 *)((long)param_1 + 0x1ac) = 0;
              uVar7 = *(uint *)(param_1 + 0x36);
              if (puVar27 == (ulong *)0x0) {
                puVar3 = puVar12 + (ulong)uVar7 * 2;
                if (puVar12 != puVar3) {
                  do {
                    if (puVar12 != (undefined8 *)0x0) {
                      *puVar12 = 0xfffffffffffffff8;
                    }
                    puVar12 = puVar12 + 2;
                  } while (puVar3 != puVar12);
                  goto LAB_0099cd08;
                }
                iVar17 = 1;
              }
              else {
                puVar3 = puVar12 + (ulong)uVar7 * 2;
                while( true ) {
                  puVar23 = puVar27;
                  uVar13 = uRam0000000000000000;
                  if (puVar12 == puVar3) break;
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 2;
                }
                for (; puVar23 != puVar27 + (ulong)uVar15 * 2; puVar23 = puVar23 + 2) {
                  uRam0000000000000000 = *puVar23;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar18 = param_1[0x34];
                    if ((int)param_1[0x36] == 0) {
                    /* WARNING: Does not return */
                      pcVar16 = (code *)SoftwareBreakpoint(1000,0x99cc00);
                      (*pcVar16)();
                    }
                    uVar7 = (int)param_1[0x36] - 1;
                    uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar7);
                    puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                    uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                    if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                      iVar17 = 1;
                      puVar24 = (ulong *)0x0;
                      do {
                        if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                          puVar24 = puVar21;
                        }
                        uVar1 = (int)uVar14 + iVar17;
                        iVar17 = iVar17 + 1;
                        uVar14 = (ulong)(uVar1 & uVar7);
                        puVar21 = (ulong *)(lVar18 + uVar14 * 0x10);
                        uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
                        if (uRam0000000000000000 == uVar19) goto LAB_0099cbb0;
                      } while (uVar19 != 0xfffffffffffffff8);
                      if (puVar24 != (ulong *)0x0) {
                        puVar21 = puVar24;
                      }
                    }
LAB_0099cbb0:
                    *puVar21 = uRam0000000000000000;
                    uRam0000000000000000 = uVar13;
                    puVar21[1] = puVar23[1];
                    *(int *)(param_1 + 0x35) = (int)param_1[0x35] + 1;
                    uVar13 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar13;
                  uVar13 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar13;
                operator_delete(puVar27);
LAB_0099cd08:
                puVar12 = (undefined8 *)param_1[0x34];
                uVar7 = *(uint *)(param_1 + 0x36);
                iVar17 = (int)param_1[0x35] + 1;
              }
              if (uVar7 == 0) goto LAB_0099ccf0;
              uVar19 = (ulong)(uVar7 - 1 & uVar6);
              puVar27 = puVar12 + uVar19 * 2;
              uVar14 = puVar12[uVar19 * 2];
              puVar23 = puVar27;
              if ((uVar26 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar22 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar21 = puVar27;
                  }
                  uVar15 = (int)uVar19 + iVar22;
                  iVar22 = iVar22 + 1;
                  uVar19 = (ulong)(uVar15 & uVar7 - 1);
                  puVar27 = puVar12 + uVar19 * 2;
                  uVar14 = puVar12[uVar19 * 2];
                  puVar23 = puVar27;
                  if (uVar26 == uVar14) goto LAB_0099c608;
                } while (uVar14 != 0xfffffffffffffff8);
                puVar23 = puVar21;
                if (puVar21 == (ulong *)0x0) {
                  puVar23 = puVar27;
                }
              }
            }
          }
LAB_0099c608:
          *(int *)(param_1 + 0x35) = iVar17;
          if (*puVar23 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x1ac) = *(int *)((long)param_1 + 0x1ac) + -1;
          }
          *puVar23 = uVar26;
          puVar23[1] = 0;
        }
LAB_0099c224:
      }
    }
LAB_0099bfac:
  }
  lVar8 = param_1[0x2e];
  lVar10 = param_1[0x2f];
joined_r0x0099c738:
  if (lVar8 == lVar10) {
    plVar9 = param_1 + 3;
    local_18 = 0;
    if (plVar9 != &local_18) {
      if (param_1[3] == 0) {
        param_1[3] = 0;
      }
      else {
        FUN_00ef1b74(plVar9);
        param_1[3] = local_18;
        if (local_18 != 0) {
          FUN_00ef4ba0(&local_18,local_18,plVar9);
        }
      }
    }
    param_1[4] = *(long *)(param_1[1] + 0x100);
    (**(code **)(*param_1 + 0x68))(param_1,param_2);
    return;
  }
  uVar15 = *(uint *)(param_1 + 0x33);
  uVar26 = *(ulong *)(lVar8 + 0x10);
  puVar27 = (ulong *)param_1[0x31];
  uVar7 = (uint)uVar26;
  if (uVar15 == 0) {
LAB_0099c780:
    uVar6 = uVar15 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x33) = uVar6;
    puVar12 = operator_new((ulong)uVar6 << 4);
    param_1[0x31] = (long)puVar12;
    if (puVar27 == (ulong *)0x0) {
      uVar15 = *(uint *)(param_1 + 0x33);
      *(undefined4 *)(param_1 + 0x32) = 0;
      *(undefined4 *)((long)param_1 + 0x194) = 0;
      puVar3 = puVar12 + (ulong)uVar15 * 2;
      if (puVar12 != puVar3) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar3 != puVar12);
        goto LAB_0099cff0;
      }
      iVar17 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x32) = 0;
      *(undefined4 *)((long)param_1 + 0x194) = 0;
      puVar3 = puVar12 + (ulong)*(uint *)(param_1 + 0x33) * 2;
      while( true ) {
        puVar25 = puVar27;
        uVar13 = uRam0000000000000000;
        if (puVar12 == puVar3) break;
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 2;
      }
      for (; puVar25 != puVar27 + (ulong)uVar15 * 2; puVar25 = puVar25 + 2) {
        uRam0000000000000000 = *puVar25;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar18 = param_1[0x31];
          if ((int)param_1[0x33] == 0) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1000,0x99c874);
            (*pcVar16)();
          }
          uVar6 = (int)param_1[0x33] - 1;
          uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar6);
          puVar20 = (ulong *)(lVar18 + uVar14 * 0x10);
          uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
          if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar17 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar23 = puVar20;
              }
              uVar1 = (int)uVar14 + iVar17;
              iVar17 = iVar17 + 1;
              uVar14 = (ulong)(uVar1 & uVar6);
              puVar20 = (ulong *)(lVar18 + uVar14 * 0x10);
              uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
              if (uRam0000000000000000 == uVar19) goto LAB_0099c824;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar23 != (ulong *)0x0) {
              puVar20 = puVar23;
            }
          }
LAB_0099c824:
          *puVar20 = uRam0000000000000000;
          uRam0000000000000000 = uVar13;
          puVar20[1] = puVar25[1];
          *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
          uVar13 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar13;
        uVar13 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar13;
      operator_delete(puVar27);
LAB_0099cff0:
      puVar12 = (undefined8 *)param_1[0x31];
      uVar15 = *(uint *)(param_1 + 0x33);
      iVar17 = (int)param_1[0x32] + 1;
    }
    if (uVar15 == 0) goto LAB_0099d078;
    uVar14 = (ulong)(uVar15 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
    puVar25 = puVar12 + uVar14 * 2;
    uVar19 = puVar12[uVar14 * 2];
    if ((uVar26 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
      iVar22 = 1;
      puVar27 = (ulong *)0x0;
      do {
        if ((puVar27 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
          puVar27 = puVar25;
        }
        uVar7 = (int)uVar14 + iVar22;
        iVar22 = iVar22 + 1;
        uVar14 = (ulong)(uVar7 & uVar15 - 1);
        puVar25 = puVar12 + uVar14 * 2;
        uVar19 = puVar12[uVar14 * 2];
        if (uVar26 == uVar19) goto LAB_0099cc38;
      } while (uVar19 != 0xfffffffffffffff8);
      if (puVar27 != (ulong *)0x0) {
        puVar25 = puVar27;
      }
    }
  }
  else {
    uVar1 = uVar15 - 1;
    uVar6 = (uint)(uVar26 >> 4) & 0xfffffff ^ uVar7 >> 9;
    uVar19 = (ulong)(uVar6 & uVar1);
    puVar25 = puVar27 + uVar19 * 2;
    uVar14 = puVar27[uVar19 * 2];
    if (uVar26 == uVar14) goto LAB_0099c764;
    if (uVar14 != 0xfffffffffffffff8) {
      iVar17 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar20 = puVar25;
        }
        uVar2 = (int)uVar19 + iVar17;
        iVar17 = iVar17 + 1;
        uVar19 = (ulong)(uVar2 & uVar1);
        puVar25 = puVar27 + uVar19 * 2;
        uVar14 = puVar27[uVar19 * 2];
        if (uVar26 == uVar14) goto LAB_0099c764;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar20 != (ulong *)0x0) {
        puVar25 = puVar20;
      }
    }
    iVar17 = (int)param_1[0x32] + 1;
    if (uVar15 * 3 <= (uint)(iVar17 * 4)) goto LAB_0099c780;
    if (uVar15 >> 3 < (uVar15 - *(int *)((long)param_1 + 0x194)) - iVar17) goto LAB_0099cc38;
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    uVar7 = (uVar1 | uVar1 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x33) = uVar7;
    puVar12 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0x32) = 0;
    param_1[0x31] = (long)puVar12;
    *(undefined4 *)((long)param_1 + 0x194) = 0;
    uVar7 = *(uint *)(param_1 + 0x33);
    if (puVar27 == (ulong *)0x0) {
      puVar3 = puVar12 + (ulong)uVar7 * 2;
      if (puVar12 != puVar3) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar3 != puVar12);
        goto LAB_0099d0fc;
      }
      iVar17 = 1;
    }
    else {
      puVar3 = puVar12 + (ulong)uVar7 * 2;
      while( true ) {
        puVar25 = puVar27;
        uVar13 = uRam0000000000000000;
        if (puVar12 == puVar3) break;
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 2;
      }
      for (; puVar25 != puVar27 + (ulong)uVar15 * 2; puVar25 = puVar25 + 2) {
        uRam0000000000000000 = *puVar25;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar18 = param_1[0x31];
          if ((int)param_1[0x33] == 0) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1000,0x99cf8c);
            (*pcVar16)();
          }
          uVar7 = (int)param_1[0x33] - 1;
          uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar7);
          puVar20 = (ulong *)(lVar18 + uVar14 * 0x10);
          uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
          if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar17 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar23 = puVar20;
              }
              uVar1 = (int)uVar14 + iVar17;
              iVar17 = iVar17 + 1;
              uVar14 = (ulong)(uVar1 & uVar7);
              puVar20 = (ulong *)(lVar18 + uVar14 * 0x10);
              uVar19 = *(ulong *)(lVar18 + uVar14 * 0x10);
              if (uRam0000000000000000 == uVar19) goto LAB_0099cf3c;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar23 != (ulong *)0x0) {
              puVar20 = puVar23;
            }
          }
LAB_0099cf3c:
          *puVar20 = uRam0000000000000000;
          uRam0000000000000000 = uVar13;
          puVar20[1] = puVar25[1];
          *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
          uVar13 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar13;
        uVar13 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar13;
      operator_delete(puVar27);
LAB_0099d0fc:
      puVar12 = (undefined8 *)param_1[0x31];
      uVar7 = *(uint *)(param_1 + 0x33);
      iVar17 = (int)param_1[0x32] + 1;
    }
    if (uVar7 == 0) {
LAB_0099d078:
      *(int *)(param_1 + 0x32) = iVar17;
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0x99d088);
      (*pcVar16)();
    }
    uVar19 = (ulong)(uVar7 - 1 & uVar6);
    puVar27 = puVar12 + uVar19 * 2;
    uVar14 = puVar12[uVar19 * 2];
    puVar25 = puVar27;
    if ((uVar26 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar22 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar20 = puVar27;
        }
        uVar15 = (int)uVar19 + iVar22;
        iVar22 = iVar22 + 1;
        uVar19 = (ulong)(uVar15 & uVar7 - 1);
        puVar27 = puVar12 + uVar19 * 2;
        uVar14 = puVar12[uVar19 * 2];
        puVar25 = puVar27;
        if (uVar26 == uVar14) goto LAB_0099cc38;
      } while (uVar14 != 0xfffffffffffffff8);
      puVar25 = puVar20;
      if (puVar20 == (ulong *)0x0) {
        puVar25 = puVar27;
      }
    }
  }
LAB_0099cc38:
  *(int *)(param_1 + 0x32) = iVar17;
  if (*puVar25 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x194) = *(int *)((long)param_1 + 0x194) + -1;
  }
  *puVar25 = uVar26;
  puVar25[1] = 0;
LAB_0099c764:
  lVar8 = lVar8 + 0x18;
  goto joined_r0x0099c738;
}

