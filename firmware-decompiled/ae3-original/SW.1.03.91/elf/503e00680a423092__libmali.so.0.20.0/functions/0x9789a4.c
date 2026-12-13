// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_009789a4
// address: 0x9789a4
// body: available
// range: 0x9789a4-0x9795cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

char FUN_009789a4(long *param_1,long param_2,uint param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  short sVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  long *plVar19;
  ulong uVar20;
  ulong uVar21;
  void *pvVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  long *plVar28;
  short *psVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  short sVar33;
  uint uVar34;
  ulong uVar35;
  short *psVar36;
  size_t sVar37;
  
  if ((int)param_3 < 1) {
    cVar12 = (**(code **)(*param_1 + 0x18))();
    if (cVar12 != '\0') {
      uVar13 = *(uint *)(param_1 + 2);
      if (*(uint *)((long)param_1 + 0x14) <= uVar13) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        uVar13 = *(uint *)(param_1 + 2);
      }
      puVar4 = (undefined8 *)(param_1[1] + (ulong)uVar13 * 0x10);
      *puVar4 = 0xffffffff;
      puVar4[1] = 0;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    }
  }
  else {
    lVar1 = param_2 + 8;
    uVar13 = FUN_00f8fc80(lVar1,param_3,0);
    if ((int)uVar13 < 0) {
      lVar27 = (ulong)*(uint *)(*(long *)(param_2 + 8) + (ulong)param_3 * 0x18 + 8) * 2;
      psVar36 = (short *)(*(long *)(param_2 + 0x38) + lVar27 + 2);
      sVar6 = *(short *)(*(long *)(param_2 + 0x38) + lVar27);
      sVar33 = (short)param_3 + sVar6;
      if (sVar6 == 0) {
        psVar36 = (short *)0x0;
      }
      while (psVar36 != (short *)0x0) {
        uVar13 = FUN_00f8fc80(lVar1,sVar33,0);
        if (-1 < (int)uVar13) {
          uVar14 = FUN_00f8fbe4(lVar1,sVar33,param_3);
          uVar18 = FUN_00f8fc60(lVar1,uVar14);
          uVar14 = FUN_00f8fc70(lVar1,uVar14);
          uVar5 = *(uint *)(param_1 + 2);
          if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
            FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
            uVar5 = *(uint *)(param_1 + 2);
          }
          puVar3 = (ulong *)(param_1[1] + (ulong)uVar5 * 0x10);
          *puVar3 = (ulong)uVar13;
          puVar3[1] = (ulong)"super-register";
          *(undefined4 *)((long)param_1 + 0x44) = uVar18;
          *(undefined4 *)(param_1 + 9) = uVar14;
          *(int *)(param_1 + 2) = (int)param_1[2] + 1;
          return '\x01';
        }
        sVar6 = *psVar36;
        sVar33 = sVar6 + sVar33;
        psVar36 = psVar36 + 1;
        if (sVar6 == 0) {
          psVar36 = (short *)0x0;
        }
      }
      plVar19 = (long *)FUN_00b37160(param_2,param_3,1);
      uVar13 = *(uint *)(*(long *)(param_2 + 0x108) +
                        (ulong)((uint)*(ushort *)(*plVar19 + 0x18) +
                               *(int *)(param_2 + 0x110) *
                               (int)(*(long *)(param_2 + 0xf8) - *(long *)(param_2 + 0xf0) >> 3)) *
                        0x18);
      if (uVar13 < 0x3a) {
        plVar19 = (long *)((ulong)uVar13 << 0x3a | 1);
      }
      else {
        uVar5 = uVar13 + 0x3f >> 6;
        plVar19 = operator_new(0x18);
        *plVar19 = 0;
        plVar19[1] = 0;
        *(uint *)(plVar19 + 2) = uVar13;
        sVar37 = (ulong)uVar5 << 3;
        pvVar22 = malloc(sVar37);
        if (pvVar22 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        *plVar19 = (long)pvVar22;
        plVar19[1] = (ulong)uVar5;
        if (uVar5 != 0) {
          memset(pvVar22,0,sVar37);
        }
      }
      uVar5 = uVar13 + 0x3f >> 6;
      uVar30 = (ulong)plVar19 & 1;
      lVar27 = (ulong)*(uint *)(*(long *)(param_2 + 8) + (ulong)param_3 * 0x18 + 4) * 2;
      sVar37 = NEON_shl((ulong)uVar5,3);
      psVar36 = (short *)(*(long *)(param_2 + 0x38) + lVar27 + 2);
      sVar33 = *(short *)(*(long *)(param_2 + 0x38) + lVar27);
      uVar35 = 0;
      uVar34 = 0;
      sVar6 = (short)param_3 + sVar33;
      if (sVar33 == 0) {
        psVar36 = (short *)0x0;
      }
      uVar21 = uVar30;
      if (psVar36 != (short *)0x0) {
LAB_00978bac:
        uVar34 = (uint)uVar35;
        uVar14 = FUN_00f8fbe4(lVar1,param_3,sVar6);
        uVar15 = FUN_00f8fc60(lVar1,uVar14);
        uVar20 = FUN_00f8fc70(lVar1,uVar14);
        uVar9 = (uint)uVar20;
        iVar16 = FUN_00f8fc80(lVar1,sVar6,0);
        if (-1 < iVar16) {
          plVar28 = (long *)((ulong)uVar13 << 0x3a | 1);
          if (0x39 < uVar13) {
            plVar28 = operator_new(0x18);
            *plVar28 = 0;
            plVar28[1] = 0;
            *(uint *)(plVar28 + 2) = uVar13;
            pvVar22 = malloc(sVar37);
            if (pvVar22 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            plVar28[1] = (ulong)uVar5;
            *plVar28 = (long)pvVar22;
            if (uVar5 != 0) {
              memset(pvVar22,0,sVar37);
            }
          }
          uVar2 = uVar9 + uVar15;
          if (uVar9 == uVar2) {
LAB_00978c50:
            if (((ulong)plVar28 & 1) == 0) {
LAB_00978c54:
              if (uVar30 == 0) goto LAB_00978c5c;
LAB_00978f50:
              uVar25 = (ulong)*(uint *)(plVar28 + 2);
              uVar23 = (ulong)plVar19 >> 0x3a;
              uVar31 = 0;
              uVar21 = 1;
LAB_00978f60:
              if (uVar25 < uVar23) {
                uVar23 = uVar25;
              }
              if (uVar23 == 0) {
                uVar23 = 0;
LAB_009791bc:
                if (uVar31 != 0) {
                  uVar26 = (uint)((ulong)plVar28 >> 0x3a);
                  if ((uint)uVar23 != uVar26) {
                    do {
                      uVar31 = uVar23 & 0x3f;
                      uVar24 = (int)uVar23 + 1;
                      uVar23 = (ulong)uVar24;
                      if ((((ulong)plVar28 >> 1 &
                           (-1L << ((ulong)plVar28 >> 0x3a) ^ 0xffffffffffffffffU)) >> uVar31 & 1)
                          != 0) goto LAB_009791f8;
                    } while (uVar24 != uVar26);
                  }
                  goto LAB_00978d14;
                }
              }
              else {
                uVar25 = ~(-1L << ((ulong)plVar28 >> 0x3a)) & (ulong)plVar28 >> 1;
                uVar32 = ~(-1L << ((ulong)plVar19 >> 0x3a)) & (ulong)plVar19 >> 1;
                uVar26 = (uint)uVar23;
                if (uVar31 != 0) {
                  uVar23 = 0;
                  if (uVar21 == 0) {
                    do {
                      uVar32 = uVar23 & 0x3f;
                      uVar8 = uVar23 >> 6;
                      uVar17 = (uint)uVar23;
                      uVar24 = uVar17 + 1;
                      uVar23 = (ulong)uVar24;
                      if (((uVar25 >> uVar32 & 1) != 0) &&
                         ((*(ulong *)(*plVar19 + uVar8 * 8) >> (uVar17 & 0x3f) & 1) == 0))
                      goto LAB_009791f8;
                    } while (uVar26 != uVar24);
                  }
                  else {
                    do {
                      while( true ) {
                        uVar8 = uVar23 & 0x3f;
                        uVar7 = uVar23 & 0x3f;
                        uVar24 = (int)uVar23 + 1;
                        uVar23 = (ulong)uVar24;
                        if ((uVar25 >> uVar8 & 1) == 0) break;
                        if ((uVar32 >> uVar7 & 1) == 0) goto LAB_00978df0;
                        if (uVar26 == uVar24) goto LAB_009791bc;
                      }
                    } while (uVar26 != uVar24);
                  }
                  goto LAB_009791bc;
                }
                if (uVar21 == 0) {
                  uVar23 = 0;
                  do {
                    uVar25 = uVar23 >> 6;
                    uVar17 = (uint)uVar23 & 0x3f;
                    uVar24 = (uint)uVar23 + 1;
                    uVar23 = (ulong)uVar24;
                    if (((*(ulong *)(*plVar28 + uVar25 * 8) >> uVar17 & 1) != 0) &&
                       ((*(ulong *)(*plVar19 + uVar25 * 8) >> uVar17 & 1) == 0)) goto LAB_00979084;
                  } while (uVar26 != uVar24);
                }
                else {
                  uVar23 = 0;
                  do {
                    uVar8 = uVar23 >> 6;
                    uVar17 = (uint)uVar23;
                    uVar25 = uVar23 & 0x3f;
                    uVar24 = uVar17 + 1;
                    uVar23 = (ulong)uVar24;
                    if (((*(ulong *)(*plVar28 + uVar8 * 8) >> (uVar17 & 0x3f) & 1) != 0) &&
                       ((uVar32 >> uVar25 & 1) == 0)) {
                      uVar21 = 1;
                      goto LAB_00978df8;
                    }
                  } while (uVar26 != uVar24);
                }
              }
              if ((uint)uVar23 != *(uint *)(plVar28 + 2)) {
                do {
                  uVar25 = uVar23 >> 6;
                  uVar24 = (uint)uVar23;
                  uVar26 = uVar24 + 1;
                  uVar23 = (ulong)uVar26;
                  if ((*(ulong *)(*plVar28 + uVar25 * 8) >> (uVar24 & 0x3f) & 1) != 0)
                  goto LAB_00978df8;
                } while (uVar26 != *(uint *)(plVar28 + 2));
              }
              goto LAB_00978cf8;
            }
            if (uVar30 == 0) {
              uVar25 = (ulong)plVar28 >> 0x3a;
              uVar23 = (ulong)*(uint *)(plVar19 + 2);
              uVar31 = 1;
              uVar21 = uVar30;
              goto LAB_00978f60;
            }
            if (((-1L << ((ulong)plVar19 >> 0x3a) | (ulong)plVar19 >> 1 ^ 0xffffffffffffffff) &
                 (ulong)plVar28 >> 1 & (-1L << ((ulong)plVar28 >> 0x3a) ^ 0xffffffffffffffffU)) == 0
               ) goto LAB_00978d14;
LAB_00978df0:
            uVar21 = 1;
            uVar31 = 1;
            goto LAB_00978df8;
          }
          if (((ulong)plVar28 & 1) != 0) {
            uVar21 = ~(-1L << ((ulong)plVar28 >> 0x3a));
            plVar28 = (long *)(((uVar21 & (ulong)plVar28 >> 1 |
                                (1L << ((ulong)uVar2 & 0x3f)) - (1L << (uVar20 & 0x3f))) & uVar21 |
                               ((ulong)plVar28 >> 0x3a) << 0x39) * 2 | 1);
            goto LAB_00978c50;
          }
          uVar26 = uVar9 >> 6;
          if (uVar26 == uVar2 >> 6) {
            *(ulong *)(*plVar28 + (ulong)uVar26 * 8) =
                 *(ulong *)(*plVar28 + (ulong)uVar26 * 8) |
                 (1L << (uVar2 & 0x3f)) - (1L << (uVar9 & 0x3f));
            goto LAB_00978c54;
          }
          uVar17 = uVar9 + 0x3f & 0xffffffc0;
          uVar24 = uVar17 + 0x40;
          *(ulong *)(*plVar28 + (ulong)uVar26 * 8) =
               *(ulong *)(*plVar28 + (ulong)uVar26 * 8) | -1L << (uVar9 & 0x3f);
          if (uVar2 < uVar24) {
            uVar24 = uVar17;
          }
          else {
            while( true ) {
              *(undefined8 *)(*plVar28 + (ulong)(uVar24 - 0x40 >> 6) * 8) = 0xffffffffffffffff;
              if (uVar2 < uVar24 + 0x40) break;
              uVar24 = uVar24 + 0x40;
            }
          }
          if (uVar2 <= uVar24) goto LAB_00978c54;
          *(ulong *)(*plVar28 + (ulong)(uVar24 >> 6) * 8) =
               *(ulong *)(*plVar28 + (ulong)(uVar24 >> 6) * 8) | (1L << (uVar2 & 0x3f)) - 1U;
          if (uVar30 != 0) goto LAB_00978f50;
LAB_00978c5c:
          uVar24 = (int)plVar28[2] + 0x3fU >> 6;
          uVar17 = (int)plVar19[2] + 0x3fU >> 6;
          uVar26 = uVar24;
          if (uVar17 < uVar24) {
            uVar26 = uVar17;
          }
          if (uVar26 != 0) {
            if ((*(ulong *)*plVar28 & (*(ulong *)*plVar19 ^ 0xffffffffffffffff)) != 0)
            goto LAB_00979564;
            uVar17 = 0;
            lVar27 = 0;
            do {
              uVar17 = uVar17 + 1;
              if (uVar17 == uVar26) goto LAB_00978ccc;
              lVar10 = lVar27 + 8;
              lVar11 = lVar27 + 8;
              uVar21 = 0;
              lVar27 = lVar27 + 8;
            } while ((*(ulong *)(*plVar28 + lVar11) &
                     (*(ulong *)(*plVar19 + lVar10) ^ 0xffffffffffffffff)) == 0);
LAB_00979084:
            uVar31 = 0;
            uVar26 = *(uint *)(param_1 + 2);
            goto joined_r0x00979090;
          }
LAB_00978ccc:
          if (uVar24 != uVar26) {
            if (*(long *)(*plVar28 + (ulong)uVar26 * 8) == 0) {
              do {
                uVar26 = uVar26 + 1;
                if (uVar24 == uVar26) goto LAB_00978cf8;
                uVar21 = 0;
              } while (*(long *)(*plVar28 + (ulong)uVar26 * 8) == 0);
              goto LAB_00979084;
            }
LAB_00979564:
            uVar21 = 0;
            uVar31 = uVar30;
            goto LAB_00978df8;
          }
          goto LAB_00978cf8;
        }
        goto LAB_00978d14;
      }
LAB_00978d38:
      cVar12 = '\0';
      if ((uVar34 != 0) && (cVar12 = '\x01', uVar34 < uVar13)) {
        uVar5 = *(uint *)(param_1 + 2);
        if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
          FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
          uVar5 = *(uint *)(param_1 + 2);
        }
        puVar4 = (undefined8 *)(param_1[1] + (ulong)uVar5 * 0x10);
        cVar12 = '\x01';
        *puVar4 = CONCAT44(uVar13 - uVar34,0xffffffff);
        puVar4[1] = "no DWARF register encoding";
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      }
      if ((uVar21 == 0) && (plVar19 != (long *)0x0)) {
        free((void *)*plVar19);
        operator_delete(plVar19);
      }
    }
    else {
      uVar5 = *(uint *)(param_1 + 2);
      if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        uVar5 = *(uint *)(param_1 + 2);
      }
      puVar3 = (ulong *)(param_1[1] + (ulong)uVar5 * 0x10);
      cVar12 = '\x01';
      *puVar3 = (ulong)uVar13;
      puVar3[1] = 0;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    }
  }
  return cVar12;
LAB_009791f8:
  uVar31 = 1;
LAB_00978df8:
  uVar26 = *(uint *)(param_1 + 2);
joined_r0x00979090:
  uVar23 = (ulong)uVar26;
  if (uVar34 < uVar9) {
    if (*(uint *)((long)param_1 + 0x14) <= uVar26) {
      FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
      uVar23 = (ulong)*(uint *)(param_1 + 2);
    }
    puVar4 = (undefined8 *)(param_1[1] + uVar23 * 0x10);
    *puVar4 = CONCAT44(uVar9 - uVar34,0xffffffff);
    puVar4[1] = "no DWARF register encoding";
    uVar23 = (ulong)*(uint *)(param_1 + 2) + 1;
    *(int *)(param_1 + 2) = (int)uVar23;
  }
  uVar35 = (ulong)uVar2;
  uVar26 = param_4 - uVar9;
  if (uVar15 < param_4 - uVar9) {
    uVar26 = uVar15;
  }
  if (*(uint *)((long)param_1 + 0x14) <= (uint)uVar23) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    uVar23 = (ulong)*(uint *)(param_1 + 2);
  }
  puVar4 = (undefined8 *)(param_1[1] + (uVar23 & 0xffffffff) * 0x10);
  *puVar4 = CONCAT44(uVar26,iVar16);
  puVar4[1] = "sub-register";
  *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  if (param_4 <= uVar9) {
    if ((uVar31 == 0) && (plVar28 != (long *)0x0)) {
      free((void *)*plVar28);
      operator_delete(plVar28);
    }
    goto LAB_00978d38;
  }
  if (uVar9 != uVar2) {
    if (uVar21 == 0) {
      uVar34 = uVar9 >> 6;
      if (uVar34 == uVar2 >> 6) {
        *(ulong *)(*plVar19 + (ulong)uVar34 * 8) =
             *(ulong *)(*plVar19 + (ulong)uVar34 * 8) |
             (1L << (uVar2 & 0x3f)) - (1L << (uVar9 & 0x3f));
      }
      else {
        uVar26 = uVar9 + 0x3f & 0xffffffc0;
        uVar15 = uVar26 + 0x40;
        *(ulong *)(*plVar19 + (ulong)uVar34 * 8) =
             *(ulong *)(*plVar19 + (ulong)uVar34 * 8) | -1L << (uVar9 & 0x3f);
        if (uVar15 <= uVar2) {
          while( true ) {
            *(undefined8 *)(*plVar19 + (ulong)(uVar15 - 0x40 >> 6) * 8) = 0xffffffffffffffff;
            uVar26 = uVar15;
            if (uVar2 < uVar15 + 0x40) break;
            uVar15 = uVar15 + 0x40;
          }
        }
        if (uVar26 < uVar2) {
          *(ulong *)(*plVar19 + (ulong)(uVar26 >> 6) * 8) =
               *(ulong *)(*plVar19 + (ulong)(uVar26 >> 6) * 8) | (1L << (uVar2 & 0x3f)) - 1U;
        }
      }
    }
    else {
      uVar30 = ~(-1L << ((ulong)plVar19 >> 0x3a));
      plVar19 = (long *)((((1L << (uVar35 & 0x3f)) - (1L << (uVar20 & 0x3f)) |
                          uVar30 & (ulong)plVar19 >> 1) & uVar30 | ((ulong)plVar19 >> 0x3a) << 0x39)
                         * 2 | 1);
      uVar30 = 1;
    }
  }
  if (uVar31 == 0) {
LAB_00978cf8:
    if (plVar28 != (long *)0x0) {
      free((void *)*plVar28);
      operator_delete(plVar28);
    }
  }
LAB_00978d14:
  uVar34 = (uint)uVar35;
  psVar29 = psVar36 + 1;
  sVar6 = *psVar36 + sVar6;
  if (*psVar36 == 0) {
    psVar29 = (short *)0x0;
  }
  psVar36 = psVar29;
  uVar21 = uVar30;
  if (psVar29 == (short *)0x0) goto LAB_00978d38;
  goto LAB_00978bac;
}

