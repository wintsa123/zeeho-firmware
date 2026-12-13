// 功能：功能未能确认；可见将 0 写入 plVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a08208
// address: 0xa08208
// body: available
// range: 0xa08208-0xa089c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a08208(long param_1,long param_2,ulong *param_3,ulong *param_4,uint *param_5,long param_6
                 )

{
  uint uVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  int iVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  long lVar23;
  ulong *puVar24;
  char *pcVar25;
  long lVar26;
  
  puVar17 = *(ulong **)(param_2 + 0x20);
  lVar23 = *(long *)(param_1 + 0x98);
  if (param_3 == puVar17) {
    puVar24 = param_3;
  }
  else {
    uVar6 = *(int *)(lVar23 + 0x100) - 1;
    do {
      if (*(int *)(lVar23 + 0x100) != 0) {
        uVar14 = (ulong)(((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar6);
        puVar24 = *(ulong **)(*(long *)(lVar23 + 0xf0) + uVar14 * 0x10);
        if (param_3 == puVar24) goto LAB_00a08278;
        if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
          iVar18 = 1;
          do {
            uVar4 = (int)uVar14 + iVar18;
            iVar18 = iVar18 + 1;
            uVar14 = (ulong)(uVar4 & uVar6);
            puVar24 = *(ulong **)(*(long *)(lVar23 + 0xf0) + uVar14 * 0x10);
            if (param_3 == puVar24) goto LAB_00a08278;
          } while (puVar24 != (ulong *)&DAT_fffffffffffffff8);
        }
      }
      param_3 = (ulong *)(*param_3 & 0xfffffffffffffff8);
      if ((param_3 == (ulong *)0x0) || (((uint)*param_3 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)param_3 + 0x36) >> 2 & 1) != 0) {
          param_3 = (ulong *)(*param_3 & 0xfffffffffffffff8);
        }
      }
    } while (puVar17 != param_3);
    puVar24 = puVar17;
  }
LAB_00a08278:
  puVar17 = (ulong *)(param_2 + 0x18);
  if (param_4 != puVar17) {
    uVar6 = *(int *)(lVar23 + 0x100) - 1;
    do {
      if (*(int *)(lVar23 + 0x100) != 0) {
        uVar14 = (ulong)(((uint)((ulong)param_4 >> 4) & 0xfffffff ^ (uint)param_4 >> 9) & uVar6);
        puVar22 = *(ulong **)(*(long *)(lVar23 + 0xf0) + uVar14 * 0x10);
        if (param_4 == puVar22) {
LAB_00a082b0:
          if (puVar22 != puVar17) {
            uVar14 = FUN_009ec9b0(lVar23,puVar22);
            puVar17 = puVar22;
            goto LAB_00a082c8;
          }
          break;
        }
        if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
          iVar18 = 1;
          do {
            uVar4 = (int)uVar14 + iVar18;
            iVar18 = iVar18 + 1;
            uVar14 = (ulong)(uVar4 & uVar6);
            puVar22 = *(ulong **)(*(long *)(lVar23 + 0xf0) + uVar14 * 0x10);
            if (param_4 == puVar22) goto LAB_00a082b0;
          } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
        }
      }
      if (param_4 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xa085e8);
        (*pcVar7)();
      }
      if (((uint)*param_4 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)param_4 + 0x36) >> 3 & 1) != 0) {
          param_4 = (ulong *)param_4[1];
        }
      }
      param_4 = (ulong *)param_4[1];
    } while (param_4 != puVar17);
  }
  uVar14 = *(ulong *)(*(long *)(lVar23 + 0x108) + (ulong)*(uint *)(param_2 + 0x30) * 0x10 + 8);
  uVar9 = uVar14 >> 1 & 3;
  if (uVar9 == 0) {
    uVar14 = *(ulong *)(uVar14 & 0xfffffffffffffff8) | 6;
  }
  else {
    uVar6 = (int)uVar9 - 1;
    uVar14 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1 |
             uVar14 & 0xfffffffffffffff8;
  }
LAB_00a082c8:
  FUN_00af1514(lVar23,param_2,puVar24,puVar17);
  puVar22 = puVar17;
  while (puVar24 != puVar22) {
    puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
    if ((puVar22 == (ulong *)0x0) || (((uint)*puVar22 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar22 + 0x36) >> 2 & 1) != 0) {
        puVar22 = (ulong *)(*puVar22 & 0xfffffffffffffff8);
      }
    }
    if (1 < (ushort)(*(short *)puVar22[3] - 0xcU)) {
      pcVar25 = (char *)puVar22[5];
      pcVar2 = pcVar25 + (ulong)(uint)puVar22[6] * 0x20;
      for (; pcVar25 != pcVar2; pcVar25 = pcVar25 + 0x20) {
        if ((*pcVar25 == '\0') && (uVar6 = *(uint *)(pcVar25 + 4), (int)uVar6 < 0)) {
          uVar5 = *(uint *)(param_1 + 0x120);
          uVar4 = uVar6 & 0x7fffffff;
          if ((uVar5 <= uVar4) || (*(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar4 * 8) == 0)) {
            uVar1 = uVar4 + 1;
            if (uVar5 < uVar1) {
              uVar19 = (ulong)uVar1;
              uVar9 = (ulong)uVar5;
              if (uVar19 < uVar9) {
                *(uint *)(param_1 + 0x120) = uVar1;
                goto LAB_00a08394;
              }
              if (uVar19 <= uVar9) goto LAB_00a08394;
              if (*(uint *)(param_1 + 0x124) < uVar19) {
                FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar19,8);
                uVar9 = (ulong)*(uint *)(param_1 + 0x120);
              }
              lVar23 = *(long *)(param_1 + 0x118);
              uVar20 = *(undefined8 *)(param_1 + 0x128);
              puVar11 = (undefined8 *)(lVar23 + uVar9 * 8);
              puVar12 = (undefined8 *)(lVar23 + uVar19 * 8);
              if (puVar11 != puVar12) {
                uVar15 = (ulong)puVar11 >> 3 & 1;
                uVar16 = (ulong)((long)puVar12 - (long)(puVar11 + 1)) >> 3;
                uVar19 = uVar16 + 1;
                uVar10 = uVar19;
                if (uVar15 < uVar19) {
                  uVar10 = uVar15;
                }
                if (uVar19 < 7) {
                  uVar10 = uVar19;
LAB_00a084a4:
                  *puVar11 = uVar20;
                  puVar12 = puVar11 + 1;
                  if (uVar10 == 1) {
LAB_00a08950:
                    puVar11 = puVar12;
                  }
                  else {
                    puVar11[1] = uVar20;
                    puVar12 = puVar11 + 2;
                    if (uVar10 == 2) goto LAB_00a08950;
                    puVar11[2] = uVar20;
                    puVar12 = puVar11 + 3;
                    if (uVar10 == 3) goto LAB_00a08950;
                    puVar11[3] = uVar20;
                    puVar12 = puVar11 + 4;
                    if (uVar10 == 4) goto LAB_00a08950;
                    puVar11[4] = uVar20;
                    puVar12 = puVar11 + 5;
                    if (uVar10 != 6) goto LAB_00a08950;
                    puVar11[5] = uVar20;
                    puVar11 = puVar11 + 6;
                  }
                  if (uVar10 != uVar19) goto LAB_00a08500;
                }
                else {
                  if (uVar10 != 0) goto LAB_00a084a4;
LAB_00a08500:
                  uVar15 = ((uVar19 - uVar10) - 2 >> 1) + 1;
                  if (uVar10 != uVar16) {
                    uVar16 = 0;
                    puVar12 = (undefined8 *)(lVar23 + (uVar10 + uVar9) * 8);
                    do {
                      puVar12[1] = uVar20;
                      *puVar12 = uVar20;
                      uVar16 = uVar16 + 1;
                      puVar12 = puVar12 + 2;
                    } while (uVar16 < uVar15);
                    puVar11 = puVar11 + uVar15 * 2;
                    if (uVar15 * 2 == uVar19 - uVar10) goto LAB_00a0854c;
                  }
                  *puVar11 = uVar20;
                }
LAB_00a0854c:
                lVar23 = *(long *)(param_1 + 0x118);
              }
              *(uint *)(param_1 + 0x120) = uVar1;
            }
            else {
LAB_00a08394:
              lVar23 = *(long *)(param_1 + 0x118);
            }
            plVar8 = operator_new(0x78);
            *(undefined4 *)(plVar8 + 1) = 0;
            *(undefined4 *)((long)plVar8 + 0x74) = 0;
            *plVar8 = (long)(plVar8 + 2);
            *(undefined4 *)((long)plVar8 + 0xc) = 2;
            *(undefined4 *)(plVar8 + 9) = 0;
            plVar8[8] = (long)(plVar8 + 10);
            *(undefined4 *)((long)plVar8 + 0x4c) = 2;
            plVar8[0xc] = 0;
            plVar8[0xd] = 0;
            *(uint *)(plVar8 + 0xe) = uVar6;
            *(long **)(lVar23 + (ulong)uVar4 * 8) = plVar8;
            lVar23 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar4 * 8);
            FUN_00a0e7c8(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x70),
                         *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                         param_1 + 0xb0);
            uVar13 = 0;
            if (*(char *)(*(long *)(param_1 + 0x78) + 0x10) != '\0') {
              uVar13 = *(undefined1 *)
                        ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                    ((ulong)*(uint *)(lVar23 + 0x70) & 0x7fffffff) * 0x10) &
                         0xfffffffffffffff8) + 0x1d);
            }
            FUN_00a11618(*(undefined8 *)(param_1 + 0xa8),lVar23,uVar13);
            FUN_00a01c58(param_1,lVar23,0);
          }
        }
      }
    }
  }
  puVar3 = param_5 + param_6;
  if (param_5 == puVar3) {
    return;
  }
LAB_00a08690:
  do {
    uVar6 = *param_5;
    if ((int)uVar6 < 0) {
      uVar5 = *(uint *)(param_1 + 0x120);
      uVar4 = uVar6 & 0x7fffffff;
      if ((uVar5 <= uVar4) ||
         (lVar23 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar4 * 8), lVar23 == 0)) {
        uVar1 = uVar4 + 1;
        if (uVar5 < uVar1) {
          uVar19 = (ulong)uVar1;
          uVar9 = (ulong)uVar5;
          if (uVar19 < uVar9) {
            *(uint *)(param_1 + 0x120) = uVar1;
            lVar23 = *(long *)(param_1 + 0x118);
          }
          else {
            if (uVar19 <= uVar9) goto LAB_00a0874c;
            if (*(uint *)(param_1 + 0x124) < uVar19) {
              FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar19,8);
              uVar9 = (ulong)*(uint *)(param_1 + 0x120);
            }
            lVar23 = *(long *)(param_1 + 0x118);
            uVar20 = *(undefined8 *)(param_1 + 0x128);
            puVar12 = (undefined8 *)(lVar23 + uVar9 * 8);
            puVar11 = (undefined8 *)(lVar23 + uVar19 * 8);
            if (puVar12 != puVar11) {
              puVar21 = puVar12 + 1;
              uVar15 = (ulong)puVar12 >> 3 & 1;
              uVar16 = (ulong)((long)puVar11 - (long)puVar21) >> 3;
              uVar19 = uVar16 + 1;
              uVar10 = uVar19;
              if (uVar15 < uVar19) {
                uVar10 = uVar15;
              }
              if (uVar19 < 7) {
                uVar10 = uVar19;
LAB_00a08878:
                *puVar12 = uVar20;
                if (uVar10 != 1) {
                  puVar12[1] = uVar20;
                  puVar21 = puVar12 + 2;
                  if (uVar10 != 2) {
                    puVar12[2] = uVar20;
                    puVar21 = puVar12 + 3;
                    if (uVar10 != 3) {
                      puVar12[3] = uVar20;
                      puVar21 = puVar12 + 4;
                      if (uVar10 != 4) {
                        puVar12[4] = uVar20;
                        puVar21 = puVar12 + 5;
                        if (uVar10 == 6) {
                          puVar12[5] = uVar20;
                          puVar21 = puVar12 + 6;
                        }
                      }
                    }
                  }
                }
                puVar12 = puVar21;
                if (uVar10 != uVar19) goto LAB_00a088d4;
              }
              else {
                if (uVar10 != 0) goto LAB_00a08878;
LAB_00a088d4:
                uVar15 = ((uVar19 - uVar10) - 2 >> 1) + 1;
                if (uVar10 != uVar16) {
                  uVar16 = 0;
                  puVar11 = (undefined8 *)(lVar23 + (uVar10 + uVar9) * 8);
                  do {
                    puVar11[1] = uVar20;
                    *puVar11 = uVar20;
                    uVar16 = uVar16 + 1;
                    puVar11 = puVar11 + 2;
                  } while (uVar16 < uVar15);
                  puVar12 = puVar12 + uVar15 * 2;
                  if (uVar15 * 2 == uVar19 - uVar10) goto LAB_00a08920;
                }
                *puVar12 = uVar20;
              }
LAB_00a08920:
              lVar23 = *(long *)(param_1 + 0x118);
            }
            *(uint *)(param_1 + 0x120) = uVar1;
          }
        }
        else {
LAB_00a0874c:
          lVar23 = *(long *)(param_1 + 0x118);
        }
        plVar8 = operator_new(0x78);
        *(undefined4 *)(plVar8 + 1) = 0;
        *(undefined4 *)((long)plVar8 + 0x74) = 0;
        *plVar8 = (long)(plVar8 + 2);
        *(undefined4 *)((long)plVar8 + 0xc) = 2;
        plVar8[8] = (long)(plVar8 + 10);
        *(undefined4 *)(plVar8 + 9) = 0;
        *(undefined4 *)((long)plVar8 + 0x4c) = 2;
        plVar8[0xc] = 0;
        plVar8[0xd] = 0;
        *(uint *)(plVar8 + 0xe) = uVar6;
        *(long **)(lVar23 + (ulong)uVar4 * 8) = plVar8;
        lVar23 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar4 * 8);
        FUN_00a0e7c8(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x70),
                     *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),param_1 + 0xb0)
        ;
        uVar13 = 0;
        if (*(char *)(*(long *)(param_1 + 0x78) + 0x10) != '\0') {
          uVar13 = *(undefined1 *)
                    ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                ((ulong)*(uint *)(lVar23 + 0x70) & 0x7fffffff) * 0x10) &
                     0xfffffffffffffff8) + 0x1d);
        }
        FUN_00a11618(*(undefined8 *)(param_1 + 0xa8),lVar23,uVar13);
        FUN_00a01c58(param_1,lVar23,0);
      }
      if (*(int *)(lVar23 + 0x48) != 0) {
        for (lVar26 = *(long *)(lVar23 + 0x68); lVar26 != 0; lVar26 = *(long *)(lVar26 + 0x68)) {
          FUN_00a07be4(param_1,puVar24,puVar17,uVar14,lVar26,uVar6,*(undefined4 *)(lVar26 + 0x70));
        }
        param_5 = param_5 + 1;
        FUN_00a07be4(param_1,puVar24,puVar17,uVar14,lVar23,uVar6,0xffffffff);
        if (puVar3 == param_5) {
          return;
        }
        goto LAB_00a08690;
      }
    }
    param_5 = param_5 + 1;
    if (puVar3 == param_5) {
      return;
    }
  } while( true );
}

