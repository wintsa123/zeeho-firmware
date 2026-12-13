// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009d05b8
// address: 0x9d05b8
// body: available
// range: 0x9d05b8-0x9d0def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009d05b8(long param_1,undefined8 *param_2)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  bool bVar4;
  ushort uVar5;
  ulong *puVar6;
  char cVar7;
  undefined8 uVar8;
  ushort *puVar9;
  ulong *puVar10;
  long lVar11;
  void *__dest;
  char *pcVar12;
  long lVar13;
  char *pcVar14;
  code *pcVar15;
  ulong uVar16;
  long lVar17;
  short *psVar18;
  ushort *puVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  undefined8 *puVar25;
  long *plVar26;
  uint uVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  undefined1 local_1;
  
  cVar7 = FUN_00f014e4(param_1,*param_2);
  if (cVar7 != '\0') {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x78) = param_2[5];
  uVar8 = 0;
  pcVar15 = *(code **)(*(long *)param_2[2] + 0x70);
  if (pcVar15 != (code *)&LAB_005bb30c) {
    uVar8 = (*pcVar15)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x70) = uVar8;
  uVar8 = 0;
  pcVar15 = *(code **)(*(long *)param_2[2] + 0x28);
  if (pcVar15 != (code *)&LAB_005bb2fc) {
    uVar8 = (*pcVar15)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar8;
  puVar25 = (undefined8 *)param_2[0x28];
  if (param_2 + 0x28 == puVar25) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      lVar30 = *(long *)(param_1 + 0x78);
      if (param_1 + 0x88 != lVar30 + 0x118) {
        uVar22 = *(uint *)(lVar30 + 0x128);
        *(uint *)(param_1 + 0x98) = uVar22;
        lVar13 = *(long *)(param_1 + 0x90);
        uVar28 = (ulong)(uVar22 + 0x3f >> 6);
        if ((ulong)(lVar13 << 6) < (ulong)uVar22) {
          __dest = malloc(uVar28 << 3);
          if (__dest == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          memcpy(__dest,*(void **)(lVar30 + 0x118),uVar28 << 3);
          free(*(void **)(param_1 + 0x88));
          *(void **)(param_1 + 0x88) = __dest;
          *(ulong *)(param_1 + 0x90) = uVar28;
        }
        else if (uVar22 == 0) {
          if (lVar13 != 0) {
            uVar22 = 0;
            lVar30 = *(long *)(param_1 + 0x88);
            uVar27 = 0;
            uVar28 = 0;
            goto joined_r0x009d0d78;
          }
        }
        else {
          memcpy(*(void **)(param_1 + 0x88),*(void **)(lVar30 + 0x118),uVar28 << 3);
          uVar22 = *(uint *)(param_1 + 0x98);
          uVar27 = uVar22 + 0x3f >> 6;
          uVar28 = (ulong)uVar27;
          if (uVar28 < *(ulong *)(param_1 + 0x90)) {
            lVar13 = *(ulong *)(param_1 + 0x90) - uVar28;
            lVar30 = *(long *)(param_1 + 0x88);
joined_r0x009d0d78:
            if (lVar13 != 0) {
              memset((void *)(lVar30 + uVar28 * 8),0,lVar13 << 3);
              uVar22 = *(uint *)(param_1 + 0x98);
            }
          }
          if ((uVar22 & 0x3f) != 0) {
            *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)(uVar27 - 1) * 8) =
                 *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)(uVar27 - 1) * 8) &
                 (-1L << (uVar22 & 0x3f) ^ 0xffffffffffffffffU);
          }
        }
      }
      plVar29 = (long *)puVar25[0xc];
      for (plVar26 = (long *)puVar25[0xb]; plVar26 != plVar29; plVar26 = plVar26 + 1) {
        lVar30 = *plVar26;
        puVar9 = (ushort *)FUN_00a256f0(lVar30);
        puVar19 = *(ushort **)(lVar30 + 0xa0);
        for (; puVar19 != puVar9; puVar9 = puVar9 + 4) {
          uVar28 = (ulong)(*puVar9 >> 6);
          *(ulong *)(*(long *)(param_1 + 0x88) + uVar28 * 8) =
               *(ulong *)(*(long *)(param_1 + 0x88) + uVar28 * 8) | 1L << (*puVar9 & 0x3f);
        }
      }
      puVar10 = (ulong *)(puVar25[3] & 0xfffffffffffffff8);
      if (puVar10 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1000,0x9d0d44);
        (*pcVar15)();
      }
      uVar28 = *puVar10;
      if ((((uint)uVar28 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar10 + 0x36) >> 2 & 1) != 0)) {
        while (puVar10 = (ulong *)(uVar28 & 0xfffffffffffffff8),
              (*(ushort *)((long)puVar10 + 0x36) >> 2 & 1) != 0) {
          uVar28 = *puVar10;
        }
      }
joined_r0x009d07b8:
      puVar6 = puVar10;
      if (puVar25 + 3 != puVar6) {
        puVar10 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
        if (puVar10 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1000,0x9d0890);
          (*pcVar15)();
        }
        uVar28 = *puVar10;
        if ((((uint)uVar28 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar10 + 0x36) >> 2 & 1) != 0)) {
          while (puVar10 = (ulong *)(uVar28 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar10 + 0x36) >> 2 & 1) != 0) {
            uVar28 = *puVar10;
          }
        }
        if ((*(short *)puVar6[3] != 1) && (*(short *)puVar6[3] != 0x18)) {
          local_1 = 0;
          cVar7 = FUN_00a5bf68(puVar6,0,&local_1);
          if ((cVar7 != '\0') || ((*(short *)puVar6[3] == 0 || (*(short *)puVar6[3] == 0x2d)))) {
            if ((int)puVar6[6] != 0) {
              uVar28 = (ulong)((int)puVar6[6] - 1);
              pcVar12 = (char *)puVar6[5];
              pcVar14 = pcVar12;
              do {
                if ((*pcVar14 == '\0') && ((pcVar14[3] & 1U) != 0)) {
                  uVar22 = *(uint *)(pcVar14 + 4);
                  if ((int)uVar22 < 1) {
                    if (uVar22 == 0) {
                      lVar30 = **(long **)(*(long *)(param_1 + 0x78) + 0xf8);
                    }
                    else {
                      lVar30 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                         ((ulong)uVar22 & 0x7fffffff) * 0x10 + 8);
                    }
                    if (lVar30 != 0) {
                      if ((*(byte *)(lVar30 + 3) & 0x81) == 0) goto LAB_009d0910;
                      for (lVar30 = *(long *)(lVar30 + 0x18); lVar30 != 0;
                          lVar30 = *(long *)(lVar30 + 0x18)) {
                        if ((*(byte *)(lVar30 + 3) & 0x81) == 0) goto LAB_009d0910;
                      }
                    }
                  }
                  else {
                    uVar20 = 1L << (uVar22 & 0x3f);
                    if (((uVar20 & *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)(uVar22 >> 6) * 8))
                         != 0) ||
                       ((uVar20 & *(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x118) +
                                            (ulong)(uVar22 >> 6) * 8)) != 0)) goto LAB_009d0910;
                  }
                }
                pcVar14 = pcVar14 + 0x20;
              } while (pcVar14 != pcVar12 + (uVar28 + 1) * 0x20);
            }
            FUN_00a5a130(puVar6);
            do {
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x13bac98,0x10);
              if (bVar4) {
                cVar7 = ExclusiveMonitorsStatus();
                DAT_013bac98 = DAT_013bac98 + 1;
              }
            } while (cVar7 != '\0');
            uVar8 = 1;
            if (DAT_013bac9c == '\0') {
              uVar8 = 1;
              FUN_01002ae4(&PTR_s_dead_mi_elimination_013bac80);
            }
            goto joined_r0x009d07b8;
          }
        }
        if ((int)puVar6[6] != 0) {
          pcVar12 = (char *)puVar6[5];
          uVar28 = (ulong)((int)puVar6[6] - 1);
LAB_009d0910:
          lVar30 = 0;
          cVar7 = *pcVar12;
          if (cVar7 != '\0') goto LAB_009d09bc;
          do {
            if (((pcVar12[3] & 1U) != 0) && (uVar22 = *(uint *)(pcVar12 + 4), 0 < (int)uVar22)) {
              lVar13 = *(long *)(param_1 + 0x70);
              if (lVar13 == 0) {
                    /* WARNING: Does not return */
                pcVar15 = (code *)SoftwareBreakpoint(1000,0x9d0bf0);
                (*pcVar15)();
              }
              uVar5 = (ushort)uVar22;
              psVar18 = (short *)(*(long *)(lVar13 + 0x38) +
                                 (ulong)*(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar22 * 0x18 + 4)
                                 * 2);
              do {
                if (psVar18 == (short *)0x0) break;
                *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)(uVar5 >> 6) * 8) =
                     *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)(uVar5 >> 6) * 8) &
                     (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
                sVar3 = *psVar18;
                uVar5 = sVar3 + uVar5;
                psVar18 = psVar18 + 1;
              } while (sVar3 != 0);
            }
joined_r0x009d09a8:
            lVar30 = lVar30 + 0x20;
            if (lVar30 == (uVar28 + 1) * 0x20) {
              uVar28 = puVar6[6];
              if ((int)uVar28 == 0) goto joined_r0x009d07b8;
              lVar30 = 0;
              goto LAB_009d0aa8;
            }
            cVar7 = *(char *)(puVar6[5] + lVar30);
            pcVar12 = (char *)(puVar6[5] + lVar30);
          } while (cVar7 == '\0');
LAB_009d09bc:
          if (cVar7 == '\f') {
            lVar13 = *(long *)(pcVar12 + 0x10);
            uVar22 = *(int *)(param_1 + 0x98) + 0x1fU >> 5;
            if (uVar22 < 2) {
              uVar20 = 0;
            }
            else {
              lVar17 = 0;
              uVar27 = uVar22 - 2 >> 1;
              do {
                *(ulong *)(*(long *)(param_1 + 0x88) + lVar17) =
                     *(ulong *)(*(long *)(param_1 + 0x88) + lVar17) &
                     ((ulong)~*(uint *)(lVar13 + lVar17) ^ 0xffffffffffffffff) &
                     ((ulong)~*(uint *)(lVar13 + lVar17 + 4) << 0x20 ^ 0xffffffffffffffff);
                lVar17 = lVar17 + 8;
              } while (lVar17 != ((ulong)uVar27 + 1) * 8);
              uVar20 = (ulong)(uVar27 + 1);
              uVar22 = uVar22 & 1;
              lVar13 = lVar13 + lVar17;
            }
            if (uVar22 != 0) {
              uVar16 = 0;
              lVar17 = lVar13 + 4;
              while( true ) {
                uVar23 = uVar16 & 0x3f;
                uVar16 = (ulong)((int)uVar16 + 0x20);
                *(ulong *)(*(long *)(param_1 + 0x88) + uVar20 * 8) =
                     *(ulong *)(*(long *)(param_1 + 0x88) + uVar20 * 8) &
                     ((ulong)~*(uint *)(lVar17 + -4) << uVar23 ^ 0xffffffffffffffff);
                if (lVar17 == lVar13 + 4) break;
                lVar17 = lVar17 + 4;
              }
            }
          }
          goto joined_r0x009d09a8;
        }
        goto joined_r0x009d07b8;
      }
      puVar25 = (undefined8 *)*puVar25;
    } while (param_2 + 0x28 != puVar25);
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  return uVar8;
LAB_009d0aa8:
  do {
    lVar13 = puVar6[5] + lVar30;
    if (((*(char *)(puVar6[5] + lVar30) == '\0') && ((*(byte *)(lVar13 + 3) & 1) == 0)) &&
       (uVar22 = *(uint *)(lVar13 + 4), 0 < (int)uVar22)) {
      lVar13 = *(long *)(param_1 + 0x70);
      if (lVar13 == 0) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1000,0x9d0c64);
        (*pcVar15)();
      }
      uVar16 = 0;
      uVar24 = 0;
      lVar21 = *(long *)(lVar13 + 8);
      lVar11 = *(long *)(lVar13 + 0x38);
      uVar27 = *(uint *)(lVar21 + (ulong)uVar22 * 0x18 + 0x10);
      lVar17 = (ulong)(uVar27 >> 4) * 2;
      psVar18 = (short *)(lVar11 + lVar17 + 2);
      uVar20 = (ulong)(ushort)(*(short *)(lVar11 + lVar17) + (short)uVar22 * ((ushort)uVar27 & 0xf))
      ;
LAB_009d0b14:
LAB_009d0b18:
      if (psVar18 == (short *)0x0) {
        psVar2 = (short *)0x0;
        goto joined_r0x009d0b4c;
      }
      uVar5 = *(ushort *)(*(long *)(lVar13 + 0x30) + uVar20 * 4);
      uVar23 = (ulong)uVar5;
      uVar24 = (uint)*(ushort *)(*(long *)(lVar13 + 0x30) + uVar20 * 4 + 2);
      if (uVar5 == 0) goto LAB_009d0cb8;
      psVar2 = (short *)(lVar11 + (ulong)*(uint *)(lVar21 + (ulong)(uint)uVar5 * 0x18 + 8) * 2);
      uVar16 = uVar23;
      if (psVar2 != (short *)0x0) goto joined_r0x009d0b4c;
      uVar16 = (ulong)uVar24;
      if (uVar24 == 0) {
LAB_009d0cb4:
        uVar24 = 0;
        uVar16 = uVar23;
LAB_009d0cb8:
        sVar3 = *psVar18;
        uVar20 = (ulong)(ushort)(sVar3 + (short)uVar20);
        psVar18 = psVar18 + 1;
        if (sVar3 == 0) goto code_r0x009d0cc8;
        goto LAB_009d0b18;
      }
      psVar2 = (short *)(lVar11 + (ulong)*(uint *)(lVar21 + (ulong)uVar24 * 0x18 + 8) * 2);
      if (psVar2 == (short *)0x0) {
        uVar23 = (ulong)uVar24;
        goto LAB_009d0cb4;
      }
      uVar24 = 0;
joined_r0x009d0b4c:
      while (psVar18 != (short *)0x0) {
        psVar1 = psVar2 + 1;
        *(ulong *)(*(long *)(param_1 + 0x88) + (uVar16 >> 6) * 8) =
             *(ulong *)(*(long *)(param_1 + 0x88) + (uVar16 >> 6) * 8) | 1L << ((uint)uVar16 & 0x3f)
        ;
        uVar16 = (ulong)(ushort)(*psVar2 + (short)uVar16);
        if ((*psVar2 == 0) || (psVar2 = psVar1, psVar1 == (short *)0x0)) {
          if (uVar24 == 0) {
            uVar20 = (ulong)(ushort)(*psVar18 + (short)uVar20);
            if (*psVar18 == 0) {
              psVar18 = (short *)0x0;
              psVar2 = (short *)0x0;
            }
            else {
              psVar18 = psVar18 + 1;
              psVar2 = (short *)0x0;
              if (psVar18 != (short *)0x0) {
                uVar16 = (ulong)*(ushort *)(*(long *)(lVar13 + 0x30) + uVar20 * 4);
                uVar24 = (uint)*(ushort *)(*(long *)(lVar13 + 0x30) + uVar20 * 4 + 2);
                psVar2 = (short *)(*(long *)(lVar13 + 0x38) +
                                  (ulong)*(uint *)(*(long *)(lVar13 + 8) + uVar16 * 0x18 + 8) * 2);
              }
            }
          }
          else {
            uVar23 = (ulong)uVar24;
            uVar16 = (ulong)uVar24;
            uVar24 = 0;
            psVar2 = (short *)(*(long *)(lVar13 + 0x38) +
                              (ulong)*(uint *)(*(long *)(lVar13 + 8) + uVar23 * 0x18 + 8) * 2);
          }
        }
      }
    }
    lVar30 = lVar30 + 0x20;
  } while (lVar30 != ((ulong)((int)uVar28 - 1) + 1) * 0x20);
  goto joined_r0x009d07b8;
code_r0x009d0cc8:
  psVar18 = (short *)0x0;
  goto LAB_009d0b14;
}

