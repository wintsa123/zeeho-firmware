// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00a0c1c4
// address: 0xa0c1c4
// body: available
// range: 0xa0c1c4-0xa0ca3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0c1c4(long *param_1,long param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  code *pcVar9;
  ushort *puVar10;
  long lVar11;
  void *pvVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  ushort *puVar20;
  ushort *puVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ushort *local_30;
  uint local_28;
  uint local_24;
  ushort local_20 [8];
  void *local_10;
  uint local_8;
  
  lVar24 = *(long *)(param_2 + 0x38);
  if (*(char *)(lVar24 + 0x70) != '\0') {
    if ((int)param_1[2] == 0) {
      puVar10 = (ushort *)FUN_00a81654(*(undefined8 *)(param_2 + 0x28));
      if ((puVar10 != (ushort *)0x0) && (uVar6 = *puVar10, uVar6 != 0)) {
        do {
          uVar23 = (ulong)uVar6;
          lVar11 = *param_1;
          if (lVar11 == 0) {
LAB_00a0c548:
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xa0c550);
            (*pcVar9)();
          }
          psVar14 = (short *)(*(long *)(lVar11 + 0x38) +
                             (ulong)*(uint *)(*(long *)(lVar11 + 8) + uVar23 * 0x18 + 4) * 2);
          do {
            if (psVar14 == (short *)0x0) break;
            uVar15 = *(uint *)(param_1 + 2);
            bVar5 = *(byte *)(param_1[5] + uVar23);
            uVar13 = (uint)bVar5;
            if (bVar5 < uVar15) {
              lVar11 = param_1[1];
              do {
                if ((uint)uVar23 == (uint)*(ushort *)(lVar11 + (ulong)uVar13 * 2)) {
                  if (lVar11 + (ulong)uVar13 * 2 != lVar11 + (ulong)uVar15 * 2) goto LAB_00a0c294;
                  break;
                }
                uVar13 = uVar13 + 0x100;
              } while (uVar13 < uVar15);
            }
            *(char *)(param_1[5] + uVar23) = (char)uVar15;
            uVar13 = *(uint *)(param_1 + 2);
            if (*(uint *)((long)param_1 + 0x14) <= uVar13) {
              FUN_00ffe354(param_1 + 1,param_1 + 3,0,2);
              uVar13 = *(uint *)(param_1 + 2);
            }
            *(short *)(param_1[1] + (ulong)uVar13 * 2) = (short)uVar23;
            *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00a0c294:
            sVar7 = *psVar14;
            uVar23 = (ulong)(ushort)(sVar7 + (short)uVar23);
            psVar14 = psVar14 + 1;
          } while (sVar7 != 0);
          puVar10 = puVar10 + 1;
        } while ((puVar10 != (ushort *)0x0) && (uVar6 = *puVar10, uVar6 != 0));
      }
      puVar20 = *(ushort **)(lVar24 + 0x60);
      for (puVar10 = *(ushort **)(lVar24 + 0x58); puVar10 != puVar20; puVar10 = puVar10 + 6) {
        lVar24 = *param_1;
        if (lVar24 == 0) {
LAB_00a0c880:
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0xa0c888);
          (*pcVar9)();
        }
        uVar23 = 0;
        uVar22 = 0;
        lVar18 = *(long *)(lVar24 + 8);
        lVar16 = *(long *)(lVar24 + 0x38);
        uVar13 = *(uint *)(lVar18 + (ulong)*puVar10 * 0x18 + 0x10);
        lVar11 = (ulong)(uVar13 >> 4) * 2;
        uVar19 = (ulong)(ushort)(*(short *)(lVar16 + lVar11) + *puVar10 * ((ushort)uVar13 & 0xf));
        psVar14 = (short *)(lVar16 + lVar11 + 2);
        while (psVar14 != (short *)0x0) {
          uVar8 = *(ushort *)(*(long *)(lVar24 + 0x30) + uVar19 * 4);
          uVar6 = *(ushort *)(*(long *)(lVar24 + 0x30) + uVar19 * 4 + 2);
          uVar22 = (ulong)uVar6;
          if (uVar8 != 0) {
            puVar21 = (ushort *)
                      (lVar16 + (ulong)*(uint *)(lVar18 + (ulong)(uint)uVar8 * 0x18 + 8) * 2);
            uVar13 = (uint)uVar8;
            if (puVar21 != (ushort *)0x0) goto LAB_00a0c350;
            uVar13 = (uint)uVar6;
            uVar23 = (ulong)(uint)uVar8;
            if (uVar13 != 0) {
              puVar21 = (ushort *)(lVar16 + (ulong)*(uint *)(lVar18 + uVar22 * 0x18 + 8) * 2);
              if (puVar21 != (ushort *)0x0) {
                uVar22 = 0;
                goto LAB_00a0c350;
              }
              uVar23 = uVar22;
            }
            uVar22 = 0;
          }
          sVar7 = *psVar14;
          uVar19 = (ulong)(ushort)(sVar7 + (short)uVar19);
          psVar14 = psVar14 + 1;
          if (sVar7 == 0) {
            psVar14 = (short *)0x0;
          }
        }
        uVar13 = (uint)uVar23;
        puVar21 = (ushort *)0x0;
LAB_00a0c350:
        if (psVar14 != (short *)0x0) {
          uVar17 = *(uint *)(param_1 + 2);
          bVar5 = *(byte *)(param_1[5] + (ulong)(ushort)uVar13);
          uVar15 = (uint)bVar5;
          if (bVar5 < uVar17) {
            lVar11 = param_1[1];
            do {
              puVar1 = (undefined2 *)(lVar11 + (ulong)uVar15 * 2);
              if (uVar13 == *(ushort *)(lVar11 + (ulong)uVar15 * 2)) {
                puVar2 = (undefined2 *)(lVar11 + (ulong)uVar17 * 2);
                if (puVar1 != puVar2) {
                  if (puVar1 != puVar2 + -1) {
                    *puVar1 = puVar2[-1];
                    *(char *)(param_1[5] +
                             (ulong)*(ushort *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 2 + -2)
                             ) = (char)((long)puVar1 - param_1[1] >> 1);
                    uVar17 = *(uint *)(param_1 + 2);
                  }
                  *(uint *)(param_1 + 2) = uVar17 - 1;
                }
                break;
              }
              uVar15 = uVar15 + 0x100;
            } while (uVar15 < uVar17);
          }
          uVar13 = *puVar21 + uVar13 & 0xffff;
          uVar15 = (uint)uVar22;
          if (*puVar21 != 0) goto LAB_00a0c888;
          if (uVar15 != 0) goto LAB_00a0c894;
          goto LAB_00a0c408;
        }
LAB_00a0c418:
      }
    }
    else {
      lVar11 = *param_1;
      local_24 = 8;
      local_28 = 0;
      local_30 = local_20;
      local_10 = (void *)0x0;
      local_8 = 0;
      uVar13 = *(uint *)(lVar11 + 0x10);
      if (uVar13 != 0) {
        pvVar12 = calloc((ulong)uVar13,1);
        if (pvVar12 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        local_10 = pvVar12;
        local_8 = uVar13;
      }
      puVar10 = (ushort *)FUN_00a81654(*(undefined8 *)(param_2 + 0x28));
      if ((puVar10 != (ushort *)0x0) && (uVar6 = *puVar10, uVar6 != 0)) {
        do {
          uVar23 = (ulong)uVar6;
          if (lVar11 == 0) goto LAB_00a0c548;
          psVar14 = (short *)(*(long *)(lVar11 + 0x38) +
                             (ulong)*(uint *)(*(long *)(lVar11 + 8) + uVar23 * 0x18 + 4) * 2);
          while (psVar14 != (short *)0x0) {
            for (uVar13 = (uint)*(byte *)((long)local_10 + uVar23); uVar13 < local_28;
                uVar13 = uVar13 + 0x100) {
              if ((uint)uVar23 == (uint)local_30[uVar13]) {
                if (local_30 + uVar13 != local_30 + local_28) goto LAB_00a0c52c;
                break;
              }
            }
            *(char *)((long)local_10 + uVar23) = (char)local_28;
            if (local_24 <= local_28) {
              FUN_00ffe354(&local_30,local_20,0,2);
            }
            local_30[local_28] = (ushort)uVar23;
            local_28 = local_28 + 1;
LAB_00a0c52c:
            sVar7 = *psVar14;
            uVar23 = (ulong)(ushort)(sVar7 + (ushort)uVar23);
            psVar14 = psVar14 + 1;
            if (sVar7 == 0) {
              psVar14 = (short *)0x0;
            }
          }
          puVar10 = puVar10 + 1;
        } while ((puVar10 != (ushort *)0x0) && (uVar6 = *puVar10, uVar6 != 0));
      }
      puVar20 = *(ushort **)(lVar24 + 0x60);
      for (puVar10 = *(ushort **)(lVar24 + 0x58); puVar10 != puVar20; puVar10 = puVar10 + 6) {
        if (lVar11 == 0) goto LAB_00a0c880;
        uVar23 = 0;
        uVar22 = 0;
        lVar18 = *(long *)(lVar11 + 8);
        lVar16 = *(long *)(lVar11 + 0x38);
        uVar13 = *(uint *)(lVar18 + (ulong)*puVar10 * 0x18 + 0x10);
        lVar24 = (ulong)(uVar13 >> 4) * 2;
        uVar19 = (ulong)(ushort)(*(short *)(lVar16 + lVar24) + *puVar10 * ((ushort)uVar13 & 0xf));
        psVar14 = (short *)(lVar16 + lVar24 + 2);
        while (psVar14 != (short *)0x0) {
          uVar8 = *(ushort *)(*(long *)(lVar11 + 0x30) + uVar19 * 4);
          uVar6 = *(ushort *)(*(long *)(lVar11 + 0x30) + uVar19 * 4 + 2);
          uVar22 = (ulong)uVar6;
          if (uVar8 != 0) {
            puVar21 = (ushort *)
                      (lVar16 + (ulong)*(uint *)(lVar18 + (ulong)(uint)uVar8 * 0x18 + 8) * 2);
            uVar13 = (uint)uVar8;
            if (puVar21 != (ushort *)0x0) goto LAB_00a0c654;
            uVar13 = (uint)uVar6;
            uVar23 = (ulong)(uint)uVar8;
            if (uVar13 != 0) {
              puVar21 = (ushort *)(lVar16 + (ulong)*(uint *)(lVar18 + uVar22 * 0x18 + 8) * 2);
              if (puVar21 != (ushort *)0x0) {
                uVar22 = 0;
                goto LAB_00a0c654;
              }
              uVar23 = uVar22;
            }
            uVar22 = 0;
          }
          sVar7 = *psVar14;
          uVar19 = (ulong)(ushort)(sVar7 + (short)uVar19);
          psVar14 = psVar14 + 1;
          if (sVar7 == 0) {
            psVar14 = (short *)0x0;
          }
        }
        uVar13 = (uint)uVar23;
        puVar21 = (ushort *)0x0;
LAB_00a0c654:
        if (psVar14 != (short *)0x0) {
          for (uVar15 = (uint)*(byte *)((long)local_10 + (ulong)(ushort)uVar13); uVar15 < local_28;
              uVar15 = uVar15 + 0x100) {
            puVar3 = local_30 + uVar15;
            if (uVar13 == local_30[uVar15]) {
              puVar4 = local_30 + local_28;
              if (puVar4 != puVar3) {
                if (puVar3 != puVar4 + -1) {
                  *puVar3 = puVar4[-1];
                  *(char *)((long)local_10 + (ulong)local_30[(ulong)local_28 - 1]) =
                       (char)((long)puVar3 - (long)local_30 >> 1);
                }
                local_28 = local_28 - 1;
              }
              break;
            }
          }
          uVar13 = *puVar21 + uVar13 & 0xffff;
          uVar15 = (uint)uVar22;
          if (*puVar21 != 0) goto LAB_00a0c7e8;
          if (uVar15 != 0) goto LAB_00a0c7f4;
          goto LAB_00a0c708;
        }
LAB_00a0c718:
      }
      puVar10 = local_30 + local_28;
      if (local_30 != puVar10) {
        puVar20 = local_30;
        do {
          lVar24 = *param_1;
          uVar23 = (ulong)*puVar20;
          if (lVar24 == 0) goto LAB_00a0c548;
          psVar14 = (short *)(*(long *)(lVar24 + 0x38) +
                             (ulong)*(uint *)(*(long *)(lVar24 + 8) + uVar23 * 0x18 + 4) * 2);
          while (psVar14 != (short *)0x0) {
            uVar15 = *(uint *)(param_1 + 2);
            bVar5 = *(byte *)(param_1[5] + uVar23);
            uVar13 = (uint)bVar5;
            if (bVar5 < uVar15) {
              lVar24 = param_1[1];
              do {
                if ((uint)uVar23 == (uint)*(ushort *)(lVar24 + (ulong)uVar13 * 2)) {
                  if (lVar24 + (ulong)uVar13 * 2 != lVar24 + (ulong)uVar15 * 2) goto LAB_00a0c7cc;
                  break;
                }
                uVar13 = uVar13 + 0x100;
              } while (uVar13 < uVar15);
            }
            *(char *)(param_1[5] + uVar23) = (char)uVar15;
            uVar13 = *(uint *)(param_1 + 2);
            if (*(uint *)((long)param_1 + 0x14) <= uVar13) {
              FUN_00ffe354(param_1 + 1,param_1 + 3,0,2);
              uVar13 = *(uint *)(param_1 + 2);
            }
            *(short *)(param_1[1] + (ulong)uVar13 * 2) = (short)uVar23;
            *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00a0c7cc:
            sVar7 = *psVar14;
            uVar23 = (ulong)(ushort)(sVar7 + (short)uVar23);
            psVar14 = psVar14 + 1;
            if (sVar7 == 0) {
              psVar14 = (short *)0x0;
            }
          }
          puVar20 = puVar20 + 1;
        } while (puVar10 != puVar20);
      }
      free(local_10);
      if (local_30 != local_20) {
        free(local_30);
        return;
      }
    }
  }
  return;
LAB_00a0c7e8:
  puVar21 = puVar21 + 1;
  if (puVar21 == (ushort *)0x0) {
    if (uVar15 == 0) {
LAB_00a0c708:
      uVar19 = (ulong)(ushort)(*psVar14 + (short)uVar19);
      if ((*psVar14 == 0) || (psVar14 = psVar14 + 1, psVar14 == (short *)0x0)) goto LAB_00a0c718;
      uVar13 = (uint)*(ushort *)(*(long *)(lVar11 + 0x30) + uVar19 * 4);
      uVar22 = (ulong)*(ushort *)(*(long *)(lVar11 + 0x30) + uVar19 * 4 + 2);
      puVar21 = (ushort *)
                (*(long *)(lVar11 + 0x38) +
                (ulong)*(uint *)(*(long *)(lVar11 + 8) + (ulong)uVar13 * 0x18 + 8) * 2);
    }
    else {
LAB_00a0c7f4:
      lVar24 = uVar22 * 0x18;
      uVar22 = 0;
      puVar21 = (ushort *)
                (*(long *)(lVar11 + 0x38) + (ulong)*(uint *)(*(long *)(lVar11 + 8) + lVar24 + 8) * 2
                );
      uVar13 = uVar15;
    }
  }
  goto LAB_00a0c654;
LAB_00a0c888:
  puVar21 = puVar21 + 1;
  if (puVar21 == (ushort *)0x0) {
    if (uVar15 == 0) {
LAB_00a0c408:
      uVar19 = (ulong)(ushort)(*psVar14 + (short)uVar19);
      if ((*psVar14 == 0) || (psVar14 = psVar14 + 1, psVar14 == (short *)0x0)) goto LAB_00a0c418;
      uVar13 = (uint)*(ushort *)(*(long *)(lVar24 + 0x30) + uVar19 * 4);
      uVar22 = (ulong)*(ushort *)(*(long *)(lVar24 + 0x30) + uVar19 * 4 + 2);
      puVar21 = (ushort *)
                (*(long *)(lVar24 + 0x38) +
                (ulong)*(uint *)(*(long *)(lVar24 + 8) + (ulong)uVar13 * 0x18 + 8) * 2);
    }
    else {
LAB_00a0c894:
      lVar11 = uVar22 * 0x18;
      uVar22 = 0;
      puVar21 = (ushort *)
                (*(long *)(lVar24 + 0x38) + (ulong)*(uint *)(*(long *)(lVar24 + 8) + lVar11 + 8) * 2
                );
      uVar13 = uVar15;
    }
  }
  goto LAB_00a0c350;
}

