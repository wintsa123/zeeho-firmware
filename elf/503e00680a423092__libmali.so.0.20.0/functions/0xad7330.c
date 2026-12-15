// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ad7330
// address: 0xad7330
// body: available
// range: 0xad7330-0xad7d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad7330(long param_1,ulong *param_2,long param_3,long *param_4,char param_5,char param_6)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  code *pcVar8;
  ulong uVar9;
  short *psVar10;
  uint *puVar11;
  ulong unaff_x20;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong unaff_x21;
  undefined8 *puVar14;
  ulong unaff_x22;
  ulong unaff_x23;
  ulong *puVar15;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  long local_40;
  
  uVar3 = *(ushort *)((long)param_2 + 0x36);
  puVar15 = param_2;
  if (param_5 == '\0') {
    while ((uVar3 >> 2 & 1) != 0) {
      uVar3 = *(ushort *)((long)(*puVar15 & 0xfffffffffffffff8) + 0x36);
      puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
    }
    puVar17 = (uint *)puVar15[5];
    uVar9 = param_2[4];
    puVar11 = puVar17 + (ulong)(uint)puVar15[6] * 8;
    if (puVar17 == puVar17 + (ulong)(uint)puVar15[6] * 8) {
      do {
        puVar15 = (ulong *)puVar15[1];
        if (((ulong *)(uVar9 + 0x18) == puVar15) ||
           ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) == 0)) {
          puVar11 = puVar17;
          break;
        }
        puVar17 = (uint *)puVar15[5];
        puVar11 = puVar17 + (ulong)(uint)puVar15[6] * 8;
      } while (puVar17 == puVar17 + (ulong)(uint)puVar15[6] * 8);
    }
LAB_00ad73d0:
    if (puVar11 != puVar17) {
      do {
        puVar18 = puVar11;
        if ((char)*puVar17 == '\0') {
          uVar1 = puVar17[1];
          uVar16 = (ulong)uVar1;
          if (uVar1 != 0) {
            uVar7 = *puVar17;
            sVar4 = (short)uVar1;
            if ((uVar7 & 0x1000000) == 0) {
              if ((uVar7 & 0x30000000) == 0) {
                if ((int)uVar1 < 0) {
                  FUN_00ad6588(param_1,uVar16 | 0xffffffff00000000);
                }
                else {
                  pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
                  if (pcVar8 == (code *)&LAB_005bb30c) goto LAB_00ad77c0;
                  lVar6 = (*pcVar8)();
                  if ((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                     ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8))
                      == 0)) {
                    uVar1 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                    lVar6 = (ulong)(uVar1 >> 4) * 2;
                    psVar10 = (short *)(*(long *)(param_3 + 0x38) + lVar6 + 2);
                    uVar3 = *(short *)(*(long *)(param_3 + 0x38) + lVar6) +
                            sVar4 * ((ushort)uVar1 & 0xf);
                    if (psVar10 != (short *)0x0) {
                      do {
                        unaff_x22 = unaff_x22 & 0xffffffff00000000 | (ulong)uVar3 |
                                    0xffffffff00000000;
                        FUN_00ad6588(param_1,unaff_x22);
                        uVar3 = *psVar10 + uVar3;
                        if (*psVar10 == 0) break;
                        psVar10 = psVar10 + 1;
                      } while (psVar10 != (short *)0x0);
                    }
                  }
                }
              }
            }
            else if (((uVar7 & 0x30000000) == 0) && ((*puVar17 >> 8 & 0xfff) != 0)) {
              if ((int)uVar1 < 0) {
                FUN_00ad6588(param_1,uVar16 | 0xffffffff00000000);
                if ((*(byte *)((long)puVar17 + 3) & *(byte *)((long)puVar17 + 3) >> 2 & 1) == 0) {
                  local_40 = param_1 + 0x50;
                }
                else {
                  if (param_6 != '\0') goto LAB_00ad74c4;
                  local_40 = param_1 + 0xa0;
                }
LAB_00ad7b38:
                FUN_00ad6588(local_40,uVar16 | 0xffffffff00000000);
              }
              else {
                pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
                if (pcVar8 == (code *)&LAB_005bb30c) goto LAB_00ad77c0;
                lVar6 = (*pcVar8)();
                if ((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                   ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8)) ==
                    0)) {
                  uVar7 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                  lVar6 = (ulong)(uVar7 >> 4) * 2;
                  psVar10 = (short *)(*(long *)(param_3 + 0x38) + lVar6 + 2);
                  uVar3 = *(short *)(*(long *)(param_3 + 0x38) + lVar6) +
                          sVar4 * ((ushort)uVar7 & 0xf);
                  if (psVar10 != (short *)0x0) {
                    do {
                      unaff_x21 = unaff_x21 & 0xffffffff00000000 | (ulong)uVar3 | 0xffffffff00000000
                      ;
                      FUN_00ad6588(param_1,unaff_x21);
                      uVar3 = *psVar10 + uVar3;
                      if (*psVar10 == 0) {
                        if ((*(byte *)((long)puVar17 + 3) & *(byte *)((long)puVar17 + 3) >> 2 & 1)
                            != 0) goto LAB_00ad777c;
                        goto LAB_00ad77ec;
                      }
                      psVar10 = psVar10 + 1;
                    } while (psVar10 != (short *)0x0);
                  }
                }
                if ((*(byte *)((long)puVar17 + 3) & *(byte *)((long)puVar17 + 3) >> 2 & 1) == 0)
                goto LAB_00ad77ec;
                if (param_6 == '\0') goto LAB_00ad779c;
              }
            }
            else if ((*(byte *)((long)puVar17 + 3) & *(byte *)((long)puVar17 + 3) >> 2 & 1) == 0) {
              local_40 = param_1 + 0x50;
              if ((int)uVar1 < 0) goto LAB_00ad7b38;
LAB_00ad77ec:
              local_40 = param_1 + 0x50;
              pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
              if (pcVar8 == (code *)&LAB_005bb30c) goto LAB_00ad77c0;
              lVar6 = (*pcVar8)();
              if ((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                 ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8)) == 0)
                 ) {
                uVar1 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                lVar6 = (ulong)(uVar1 >> 4) * 2;
                psVar10 = (short *)(*(long *)(param_3 + 0x38) + lVar6 + 2);
                uVar3 = *(short *)(*(long *)(param_3 + 0x38) + lVar6) +
                        sVar4 * ((ushort)uVar1 & 0xf);
                if (psVar10 != (short *)0x0) {
                  do {
                    unaff_x20 = unaff_x20 & 0xffffffff00000000 | (ulong)uVar3 | 0xffffffff00000000;
                    FUN_00ad6588(local_40,unaff_x20);
                    uVar3 = *psVar10 + uVar3;
                    if (*psVar10 == 0) break;
                    psVar10 = psVar10 + 1;
                  } while (psVar10 != (short *)0x0);
                }
              }
            }
            else {
LAB_00ad777c:
              if (param_6 == '\0') {
                local_40 = param_1 + 0xa0;
                if ((int)uVar1 < 0) goto LAB_00ad7b38;
LAB_00ad779c:
                local_40 = param_1 + 0xa0;
                pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
                if (pcVar8 == (code *)&LAB_005bb30c) goto LAB_00ad77c0;
                lVar6 = (*pcVar8)();
                if ((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                   ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8)) ==
                    0)) {
                  uVar1 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                  lVar6 = (ulong)(uVar1 >> 4) * 2;
                  psVar10 = (short *)(*(long *)(param_3 + 0x38) + lVar6 + 2);
                  uVar3 = *(short *)(*(long *)(param_3 + 0x38) + lVar6) +
                          sVar4 * ((ushort)uVar1 & 0xf);
                  if (psVar10 != (short *)0x0) {
                    do {
                      unaff_x23 = unaff_x23 & 0xffffffff00000000 | (ulong)uVar3 | 0xffffffff00000000
                      ;
                      FUN_00ad6588(local_40,unaff_x23);
                      uVar3 = *psVar10 + uVar3;
                      if (*psVar10 == 0) break;
                      psVar10 = psVar10 + 1;
                    } while (psVar10 != (short *)0x0);
                  }
                }
              }
            }
          }
        }
LAB_00ad74c4:
        puVar17 = puVar17 + 8;
        puVar11 = puVar18;
        puVar19 = puVar17;
        if (puVar17 != puVar18) goto LAB_00ad73d0;
        while ((puVar15 = (ulong *)puVar15[1], (ulong *)(uVar9 + 0x18) != puVar15 &&
               ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0))) {
          puVar18 = (uint *)puVar15[5];
          puVar11 = puVar18 + (ulong)(uint)puVar15[6] * 8;
          puVar17 = puVar18;
          if (puVar18 != puVar18 + (ulong)(uint)puVar15[6] * 8) goto LAB_00ad73d0;
          puVar19 = puVar18;
        }
        puVar11 = puVar19;
        puVar17 = puVar18;
        if (puVar19 == puVar18) break;
      } while( true );
    }
    uVar1 = *(uint *)(param_1 + 0x58);
    puVar12 = *(undefined8 **)(param_1 + 0x50);
    if (puVar12 != puVar12 + uVar1) {
      puVar14 = puVar12;
      do {
        puVar13 = puVar14 + 1;
        FUN_00ad60c0(param_1 + 0xa0,*puVar14);
        puVar14 = puVar13;
      } while (puVar12 + uVar1 != puVar13);
    }
  }
  else {
    while ((uVar3 >> 2 & 1) != 0) {
      uVar3 = *(ushort *)((long)(*puVar15 & 0xfffffffffffffff8) + 0x36);
      puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
    }
    puVar17 = (uint *)puVar15[5];
    uVar9 = param_2[4];
    puVar11 = puVar17 + (ulong)(uint)puVar15[6] * 8;
    if (puVar17 == puVar17 + (ulong)(uint)puVar15[6] * 8) {
      do {
        puVar15 = (ulong *)puVar15[1];
        if (((ulong *)(uVar9 + 0x18) == puVar15) ||
           ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) == 0)) {
          puVar11 = puVar17;
          break;
        }
        puVar17 = (uint *)puVar15[5];
        puVar11 = puVar17 + (ulong)(uint)puVar15[6] * 8;
      } while (puVar17 == puVar17 + (ulong)(uint)puVar15[6] * 8);
    }
LAB_00ad75cc:
    puVar18 = puVar17;
    if (puVar11 != puVar17) {
      do {
        if (((char)*puVar18 == '\0') && (uVar1 = puVar18[1], uVar1 != 0)) {
          bVar2 = *(byte *)((long)puVar18 + 3);
          uVar16 = (ulong)(*puVar18 >> 8) & 0xfff;
          uVar7 = (uint)uVar16;
          if ((bVar2 & 1) == 0) {
            if ((bVar2 & 0x30) == 0) {
              if ((int)uVar1 < 0) {
                if (uVar7 == 0) {
                  uVar5 = FUN_00a811e8(param_4,uVar1);
                }
                else {
                  uVar5 = *(undefined4 *)(*(long *)(param_3 + 0xe8) + uVar16 * 4);
                }
                FUN_00ad6588(param_1,CONCAT44(uVar5,uVar1));
              }
              else {
                pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
                if (pcVar8 == (code *)&LAB_005bb30c) goto LAB_00ad77c0;
                lVar6 = (*pcVar8)();
                if ((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                   ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8)) ==
                    0)) {
                  uVar7 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                  lVar6 = (ulong)(uVar7 >> 4) * 2;
                  psVar10 = (short *)(*(long *)(param_3 + 0x38) + lVar6 + 2);
                  uVar3 = *(short *)(*(long *)(param_3 + 0x38) + lVar6) +
                          (short)uVar1 * ((ushort)uVar7 & 0xf);
                  if (psVar10 != (short *)0x0) {
                    do {
                      unaff_x26 = unaff_x26 & 0xffffffff00000000 | (ulong)uVar3 | 0xffffffff00000000
                      ;
                      FUN_00ad6588(param_1,unaff_x26);
                      uVar3 = *psVar10 + uVar3;
                      if (*psVar10 == 0) break;
                      psVar10 = psVar10 + 1;
                    } while (psVar10 != (short *)0x0);
                  }
                }
              }
            }
          }
          else {
            if ((bVar2 & 0x10) != 0) {
              uVar7 = 0;
            }
            if ((bVar2 & bVar2 >> 2 & 1) == 0) {
              if ((int)uVar1 < 0) {
                if (uVar7 == 0) {
                  uVar5 = FUN_00a811e8(param_4,uVar1);
                }
                else {
                  uVar5 = *(undefined4 *)(*(long *)(param_3 + 0xe8) + (ulong)uVar7 * 4);
                }
                FUN_00ad6588(param_1 + 0x50,CONCAT44(uVar5,uVar1));
              }
              else {
                pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
                if (pcVar8 == (code *)&LAB_005bb30c) {
LAB_00ad77c0:
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0xad77cc);
                  (*pcVar8)();
                }
                lVar6 = (*pcVar8)();
                if ((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                   ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8)) ==
                    0)) {
                  uVar7 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                  lVar6 = (ulong)(uVar7 >> 4) * 2;
                  psVar10 = (short *)(*(long *)(param_3 + 0x38) + lVar6 + 2);
                  uVar3 = *(short *)(*(long *)(param_3 + 0x38) + lVar6) +
                          (short)uVar1 * ((ushort)uVar7 & 0xf);
                  if (psVar10 != (short *)0x0) {
                    do {
                      unaff_x27 = unaff_x27 & 0xffffffff00000000 | (ulong)uVar3 | 0xffffffff00000000
                      ;
                      FUN_00ad6588(param_1 + 0x50,unaff_x27);
                      uVar3 = *psVar10 + uVar3;
                      if (*psVar10 == 0) break;
                      psVar10 = psVar10 + 1;
                    } while (psVar10 != (short *)0x0);
                  }
                }
              }
            }
            else if (param_6 == '\0') {
              if ((int)uVar1 < 0) {
                if (uVar7 == 0) {
                  uVar5 = FUN_00a811e8(param_4,uVar1);
                }
                else {
                  uVar5 = *(undefined4 *)(*(long *)(param_3 + 0xe8) + (ulong)uVar7 * 4);
                }
                FUN_00ad6588(param_1 + 0xa0,CONCAT44(uVar5,uVar1));
              }
              else {
                pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
                if (pcVar8 == (code *)&LAB_005bb30c) goto LAB_00ad77c0;
                lVar6 = (*pcVar8)();
                if (((*(char *)(*(long *)(lVar6 + 0xd8) + (ulong)uVar1 * 8 + 4) != '\0') &&
                    ((1L << (uVar1 & 0x3f) & *(ulong *)(param_4[0x23] + (ulong)(uVar1 >> 6) * 8)) ==
                     0)) && (psVar10 = (short *)(*(long *)(param_3 + 0x38) +
                                                 (ulong)(*(uint *)(*(long *)(param_3 + 8) +
                                                                   (ulong)uVar1 * 0x18 + 0x10) >> 4)
                                                 * 2 + 2), psVar10 != (short *)0x0)) {
                  do {
                    FUN_00ad6588(param_1 + 0xa0);
                    if (*psVar10 == 0) break;
                    psVar10 = psVar10 + 1;
                  } while (psVar10 != (short *)0x0);
                }
              }
            }
          }
        }
        puVar17 = puVar18 + 8;
        puVar18 = puVar11;
        if (puVar17 != puVar11) goto LAB_00ad75cc;
        while ((puVar15 = (ulong *)puVar15[1], (ulong *)(uVar9 + 0x18) != puVar15 &&
               ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0))) {
          puVar17 = (uint *)puVar15[5];
          puVar11 = puVar17 + (ulong)(uint)puVar15[6] * 8;
          if (puVar17 != puVar11) goto LAB_00ad75cc;
          puVar18 = puVar17;
        }
        puVar11 = puVar17;
        if (puVar17 == puVar18) break;
      } while( true );
    }
    uVar1 = *(uint *)(param_1 + 0x58);
    puVar14 = *(undefined8 **)(param_1 + 0x50);
    puVar12 = puVar14;
    if (puVar14 != puVar14 + uVar1) {
      do {
        puVar13 = puVar12 + 1;
        FUN_00ad60c0(param_1 + 0xa0,*puVar12);
        puVar12 = puVar13;
      } while (puVar14 + uVar1 != puVar13);
      return;
    }
  }
  return;
}

