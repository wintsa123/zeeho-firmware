// 功能：功能未能确认；可见将 0 写入 plVar33 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a02ff8
// address: 0xa02ff8
// body: available
// range: 0xa02ff8-0xa03a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a02ff8(long param_1,long param_2)

{
  short *psVar1;
  uint *puVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  bool bVar9;
  char cVar10;
  undefined8 *puVar11;
  long *plVar12;
  code *pcVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  size_t sVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined8 *puVar20;
  void *pvVar21;
  uint uVar22;
  ulong *puVar23;
  uint *puVar24;
  undefined1 uVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  long *plVar31;
  uint uVar32;
  long *plVar33;
  ulong uVar34;
  uint uVar35;
  long *plVar36;
  uint local_110;
  undefined8 *local_e0;
  uint local_d8;
  uint local_d4;
  undefined8 local_d0 [8];
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  lVar14 = *(long *)(param_1 + 0x78);
  local_90 = local_80;
  local_e0 = local_d0;
  iVar4 = *(int *)(lVar14 + 0x20);
  local_88 = 0;
  local_84 = 8;
  local_d8 = 0;
  local_d4 = 4;
  if (iVar4 != 0) {
    uVar35 = 0;
    do {
      uVar22 = uVar35 & 0x7fffffff;
      uVar5 = uVar35 | 0x80000000;
      lVar14 = *(long *)(*(long *)(lVar14 + 0x18) + (ulong)uVar22 * 0x10 + 8);
      if (lVar14 != 0) {
LAB_00a0309c:
        if (*(char *)(lVar14 + 3) < '\0') goto code_r0x00a030a4;
        uVar32 = *(uint *)(param_1 + 0x120);
        if ((uVar22 < uVar32) &&
           (plVar33 = *(long **)(*(long *)(param_1 + 0x118) + (ulong)uVar22 * 8),
           plVar33 != (long *)0x0)) goto LAB_00a030dc;
        lVar14 = (ulong)uVar22 * 8;
        uVar6 = uVar22 + 1;
        if (uVar6 <= uVar32) {
LAB_00a032a8:
          lVar30 = *(long *)(param_1 + 0x118);
          goto LAB_00a032ac;
        }
        uVar16 = (ulong)uVar6;
        uVar34 = (ulong)uVar32;
        if (uVar16 < uVar34) {
          *(uint *)(param_1 + 0x120) = uVar6;
          lVar30 = *(long *)(param_1 + 0x118);
          goto LAB_00a032ac;
        }
        if (uVar16 <= uVar34) goto LAB_00a032a8;
        if (*(uint *)(param_1 + 0x124) < uVar16) {
          FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar16,8);
          uVar34 = (ulong)*(uint *)(param_1 + 0x120);
        }
        lVar30 = *(long *)(param_1 + 0x118);
        uVar15 = *(undefined8 *)(param_1 + 0x128);
        puVar18 = (undefined8 *)(lVar30 + uVar34 * 8);
        puVar20 = (undefined8 *)(lVar30 + uVar16 * 8);
        if (puVar18 == puVar20) goto LAB_00a038d4;
        uVar27 = (ulong)puVar18 >> 3 & 1;
        uVar29 = (ulong)((long)puVar20 - (long)(puVar18 + 1)) >> 3;
        uVar16 = uVar29 + 1;
        uVar28 = uVar16;
        if (uVar27 < uVar16) {
          uVar28 = uVar27;
        }
        if (uVar16 < 7) {
          uVar28 = uVar16;
LAB_00a03828:
          *puVar18 = uVar15;
          puVar20 = puVar18 + 1;
          if (uVar28 == 1) {
LAB_00a03a38:
            puVar18 = puVar20;
          }
          else {
            puVar18[1] = uVar15;
            puVar20 = puVar18 + 2;
            if (uVar28 == 2) goto LAB_00a03a38;
            puVar18[2] = uVar15;
            puVar20 = puVar18 + 3;
            if (uVar28 == 3) goto LAB_00a03a38;
            puVar18[3] = uVar15;
            puVar20 = puVar18 + 4;
            if (uVar28 == 4) goto LAB_00a03a38;
            puVar18[4] = uVar15;
            puVar20 = puVar18 + 5;
            if (uVar28 != 6) goto LAB_00a03a38;
            puVar18[5] = uVar15;
            puVar18 = puVar18 + 6;
          }
          if (uVar28 == uVar16) goto LAB_00a038d0;
        }
        else if (uVar28 != 0) goto LAB_00a03828;
        uVar27 = ((uVar16 - uVar28) - 2 >> 1) + 1;
        if (uVar28 == uVar29) goto LAB_00a038cc;
        uVar29 = 0;
        puVar20 = (undefined8 *)(lVar30 + (uVar28 + uVar34) * 8);
        do {
          puVar20[1] = uVar15;
          *puVar20 = uVar15;
          uVar29 = uVar29 + 1;
          puVar20 = puVar20 + 2;
        } while (uVar29 < uVar27);
        puVar18 = puVar18 + uVar27 * 2;
        if (uVar27 * 2 != uVar16 - uVar28) {
LAB_00a038cc:
          *puVar18 = uVar15;
        }
LAB_00a038d0:
        lVar30 = *(long *)(param_1 + 0x118);
LAB_00a038d4:
        *(uint *)(param_1 + 0x120) = uVar6;
LAB_00a032ac:
        plVar33 = operator_new(0x78);
        *(undefined4 *)(plVar33 + 1) = 0;
        *(undefined4 *)((long)plVar33 + 0x74) = 0;
        *plVar33 = (long)(plVar33 + 2);
        *(undefined4 *)((long)plVar33 + 0xc) = 2;
        *(undefined4 *)(plVar33 + 9) = 0;
        plVar33[8] = (long)(plVar33 + 10);
        *(undefined4 *)((long)plVar33 + 0x4c) = 2;
        plVar33[0xc] = 0;
        plVar33[0xd] = 0;
        *(uint *)(plVar33 + 0xe) = uVar5;
        *(long **)(lVar30 + lVar14) = plVar33;
        plVar33 = *(long **)(*(long *)(param_1 + 0x118) + lVar14);
        FUN_00a0e7c8(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x70),
                     *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),param_1 + 0xb0)
        ;
        uVar25 = 0;
        if (*(char *)(*(long *)(param_1 + 0x78) + 0x10) != '\0') {
          uVar25 = *(undefined1 *)
                    ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                ((ulong)*(uint *)(plVar33 + 0xe) & 0x7fffffff) * 0x10) &
                     0xfffffffffffffff8) + 0x1d);
        }
        FUN_00a11618(*(undefined8 *)(param_1 + 0xa8),plVar33,uVar25);
        FUN_00a01c58(param_1,plVar33,0);
LAB_00a030dc:
        if ((int)plVar33[1] == 0) goto joined_r0x00a03700;
        local_88 = 0;
        lVar14 = *(long *)(param_1 + 0x80);
        uVar22 = *(uint *)(*(long *)(param_2 + 0x90) + (ulong)uVar22 * 4);
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1000,0xa033b0);
          (*pcVar13)();
        }
        uVar32 = *(uint *)(*(long *)(lVar14 + 8) + (ulong)uVar22 * 0x18 + 0x10);
        lVar30 = (ulong)(uVar32 >> 4) * 2;
        psVar1 = (short *)(*(long *)(lVar14 + 0x38) + lVar30);
        uVar8 = *(short *)(*(long *)(lVar14 + 0x38) + lVar30) +
                (short)uVar22 * ((ushort)uVar32 & 0xf);
        cVar10 = DAT_013e99b8;
        do {
          psVar1 = psVar1 + 1;
          DAT_013e99b8 = cVar10;
          if (psVar1 == (short *)0x0) break;
          uVar34 = (ulong)uVar8;
          lVar14 = *(long *)(param_1 + 0x228);
          plVar36 = *(long **)(lVar14 + uVar34 * 8);
          if (plVar36 == (long *)0x0) {
            plVar36 = operator_new(0x68);
            *plVar36 = (long)(plVar36 + 2);
            *(undefined4 *)(plVar36 + 1) = 0;
            *(undefined4 *)((long)plVar36 + 0xc) = 2;
            plVar36[8] = (long)(plVar36 + 10);
            *(undefined4 *)(plVar36 + 9) = 0;
            *(undefined4 *)((long)plVar36 + 0x4c) = 2;
            if (cVar10 == '\0') {
              plVar36[0xc] = 0;
            }
            else {
              pvVar21 = operator_new(0x30);
              *(undefined4 *)((long)pvVar21 + 8) = 0;
              *(undefined8 *)((long)pvVar21 + 0x10) = 0;
              *(undefined8 *)((long)pvVar21 + 0x28) = 0;
              *(long *)((long)pvVar21 + 0x18) = (long)pvVar21 + 8;
              *(long *)((long)pvVar21 + 0x20) = (long)pvVar21 + 8;
              plVar36[0xc] = (long)pvVar21;
            }
            *(long **)(lVar14 + uVar34 * 8) = plVar36;
            FUN_00a01728(param_1,plVar36,uVar34);
          }
          if ((int)plVar36[1] != 0) {
            uVar15 = FUN_009f8ac0(plVar36,*(undefined8 *)(*plVar33 + 8));
            uVar22 = local_88;
            if (local_88 < local_84) {
              lVar14 = (ulong)local_88 << 4;
            }
            else {
              uVar34 = (ulong)local_84 + 2;
              uVar16 = uVar34 | uVar34 >> 1;
              uVar16 = uVar16 | uVar16 >> 2;
              uVar16 = uVar16 | uVar16 >> 4;
              uVar16 = uVar16 | uVar16 >> 8;
              uVar34 = (uVar16 | uVar16 >> 0x10 | uVar34 >> 0x20) + 1;
              if (uVar34 < 0x100000000) {
                sVar17 = uVar34 * 0x10;
                local_110 = (uint)uVar34;
              }
              else {
                local_110 = 0xffffffff;
                sVar17 = 0xffffffff0;
              }
              puVar18 = malloc(sVar17);
              if (puVar18 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar22 = local_88;
              }
              lVar14 = (ulong)uVar22 * 0x10;
              puVar11 = puVar18;
              for (puVar20 = local_90; puVar20 != local_90 + (ulong)uVar22 * 2;
                  puVar20 = puVar20 + 2) {
                if (puVar11 != (undefined8 *)0x0) {
                  uVar3 = puVar20[1];
                  *puVar11 = *puVar20;
                  puVar11[1] = uVar3;
                }
                puVar11 = puVar11 + 2;
              }
              if (local_90 != local_80) {
                free(local_90);
                lVar14 = (ulong)local_88 << 4;
                uVar22 = local_88;
              }
              local_84 = local_110;
              local_90 = puVar18;
            }
            if ((long)local_90 + lVar14 != 0) {
              *(long **)((long)local_90 + lVar14) = plVar36;
              *(undefined8 *)((long)local_90 + lVar14 + 8) = uVar15;
              uVar22 = local_88;
            }
            local_88 = uVar22 + 1;
          }
          uVar8 = *psVar1 + uVar8;
          cVar10 = DAT_013e99b8;
        } while (*psVar1 != 0);
        if (*(char *)(*(long *)(param_1 + 0x78) + 0x10) != '\0') {
          lVar14 = plVar33[0xd];
          local_d8 = 0;
          if (lVar14 != 0) {
            do {
              uVar15 = FUN_009f8ac0(lVar14,*(undefined8 *)(*plVar33 + 8));
              if (local_d8 < local_d4) {
                lVar30 = (ulong)local_d8 << 4;
              }
              else {
                uVar34 = (ulong)local_d4 + 2;
                uVar16 = uVar34 | uVar34 >> 1;
                uVar16 = uVar16 | uVar16 >> 2;
                uVar16 = uVar16 | uVar16 >> 4;
                uVar16 = uVar16 | uVar16 >> 8;
                uVar34 = (uVar16 | uVar16 >> 0x10 | uVar34 >> 0x20) + 1;
                if (uVar34 < 0x100000000) {
                  sVar17 = uVar34 * 0x10;
                  local_d4 = (uint)uVar34;
                }
                else {
                  local_d4 = 0xffffffff;
                  sVar17 = 0xffffffff0;
                }
                puVar18 = malloc(sVar17);
                if (puVar18 == (undefined8 *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                }
                lVar30 = (ulong)local_d8 * 0x10;
                puVar11 = puVar18;
                for (puVar20 = local_e0; puVar20 != local_e0 + (ulong)local_d8 * 2;
                    puVar20 = puVar20 + 2) {
                  if (puVar11 != (undefined8 *)0x0) {
                    uVar3 = puVar20[1];
                    *puVar11 = *puVar20;
                    puVar11[1] = uVar3;
                  }
                  puVar11 = puVar11 + 2;
                }
                if (local_e0 != local_d0) {
                  free(local_e0);
                  lVar30 = (ulong)local_d8 << 4;
                }
                local_e0 = puVar18;
              }
              if ((long)local_e0 + lVar30 != 0) {
                *(long *)((long)local_e0 + lVar30) = lVar14;
                *(undefined8 *)((long)local_e0 + lVar30 + 8) = uVar15;
              }
              lVar14 = *(long *)(lVar14 + 0x68);
              local_d8 = local_d8 + 1;
            } while (lVar14 != 0);
          }
        }
        uVar22 = *(uint *)(plVar33 + 1);
        plVar19 = (long *)*plVar33;
        plVar36 = plVar19;
joined_r0x00a03438:
        plVar12 = plVar36;
        if (plVar12 != plVar19 + (ulong)uVar22 * 3) {
          plVar36 = plVar12 + 3;
          if (((ulong)plVar12[1] >> 1 & 3) != 0) {
            uVar34 = plVar12[1] & 0xfffffffffffffff8;
            if (uVar34 != 0) {
              lVar14 = *(long *)(uVar34 + 0x10);
              if (lVar14 != 0) {
                for (puVar18 = local_90; puVar18 != local_90 + (ulong)local_88 * 2;
                    puVar18 = puVar18 + 2) {
                  plVar31 = (long *)*puVar18;
                  puVar26 = (ulong *)puVar18[1];
                  puVar23 = (ulong *)(*plVar31 + (ulong)*(uint *)(plVar31 + 1) * 0x18);
                  if (puVar26 != puVar23) {
                    uVar32 = *(uint *)((plVar12[1] & 0xfffffffffffffff8U) + 0x18) |
                             (uint)((ulong)plVar12[1] >> 1) & 3;
                    if (uVar32 < (*(uint *)((puVar23[-2] & 0xfffffffffffffff8) + 0x18) |
                                 (uint)(puVar23[-2] >> 1) & 3)) {
                      uVar6 = *(uint *)((puVar26[1] & 0xfffffffffffffff8) + 0x18) |
                              (uint)(puVar26[1] >> 1) & 3;
                      puVar23 = puVar26;
                      while (uVar6 <= uVar32) {
                        uVar6 = *(uint *)((puVar23[4] & 0xfffffffffffffff8) + 0x18) |
                                (uint)(puVar23[4] >> 1) & 3;
                        puVar23 = puVar23 + 3;
                      }
                    }
                    puVar18[1] = puVar23;
                    if ((puVar23 != (ulong *)(*plVar31 + (ulong)*(uint *)(plVar31 + 1) * 0x18)) &&
                       ((*(uint *)((*puVar23 & 0xfffffffffffffff8) + 0x18) |
                        (uint)(*puVar23 >> 1) & 3) <
                        (*(uint *)((plVar12[1] & 0xfffffffffffffff8U) + 0x18) |
                        (uint)((ulong)plVar12[1] >> 1) & 3))) goto LAB_00a036e0;
                  }
                }
                if (*(char *)(*(long *)(param_1 + 0x78) + 0x10) != '\0') {
                  uVar32 = 0xffffffff;
                  if (local_d8 != 0) {
                    uVar32 = 0;
                    for (puVar18 = local_e0; puVar18 != local_e0 + (ulong)local_d8 * 2;
                        puVar18 = puVar18 + 2) {
                      plVar31 = (long *)*puVar18;
                      puVar26 = (ulong *)puVar18[1];
                      puVar23 = (ulong *)(*plVar31 + (ulong)*(uint *)(plVar31 + 1) * 0x18);
                      if (puVar26 != puVar23) {
                        uVar6 = *(uint *)((plVar12[1] & 0xfffffffffffffff8U) + 0x18) |
                                (uint)((ulong)plVar12[1] >> 1) & 3;
                        if (uVar6 < (*(uint *)((puVar23[-2] & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(puVar23[-2] >> 1) & 3)) {
                          uVar7 = *(uint *)((puVar26[1] & 0xfffffffffffffff8) + 0x18) |
                                  (uint)(puVar26[1] >> 1) & 3;
                          puVar23 = puVar26;
                          while (uVar7 <= uVar6) {
                            uVar7 = *(uint *)((puVar23[4] & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(puVar23[4] >> 1) & 3;
                            puVar23 = puVar23 + 3;
                          }
                        }
                        puVar18[1] = puVar23;
                        if ((puVar23 != (ulong *)(*plVar31 + (ulong)*(uint *)(plVar31 + 1) * 0x18))
                           && ((*(uint *)((*puVar23 & 0xfffffffffffffff8) + 0x18) |
                               (uint)(*puVar23 >> 1) & 3) <
                               (*(uint *)((plVar12[1] & 0xfffffffffffffff8U) + 0x18) |
                               (uint)((ulong)plVar12[1] >> 1) & 3))) {
                          uVar32 = uVar32 | *(uint *)(plVar31 + 0xe);
                        }
                      }
                    }
                  }
                  puVar24 = *(uint **)(lVar14 + 0x28);
                  puVar2 = puVar24 + (ulong)*(uint *)(lVar14 + 0x30) * 8;
                  if (puVar24 != puVar2) {
                    bVar9 = false;
LAB_00a036a8:
                    do {
                      if (((char)*puVar24 == '\0') && (puVar24[1] == uVar5)) {
                        if ((*puVar24 & 0x1000000) != 0) {
                          uVar6 = *puVar24;
                          puVar24 = puVar24 + 8;
                          if ((uVar6 >> 8 & 0xfff) == 0) {
                            bVar9 = true;
                          }
                          if (puVar2 == puVar24) break;
                          goto LAB_00a036a8;
                        }
                        if ((~uVar32 &
                            *(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 0xe8) +
                                     ((ulong)(*puVar24 >> 8) & 0xfff) * 4)) != 0) goto LAB_00a036e0;
                      }
                      puVar24 = puVar24 + 8;
                    } while (puVar2 != puVar24);
                    if (bVar9) goto LAB_00a0379c;
                  }
                  if ((plVar36 != (long *)(*plVar33 + (ulong)*(uint *)(plVar33 + 1) * 0x18)) &&
                     (plVar12[1] == *plVar36)) {
LAB_00a036e0:
                    FUN_00a5e760(lVar14,uVar5,0);
                    goto joined_r0x00a03438;
                  }
                }
LAB_00a0379c:
                FUN_00a5faec(lVar14,uVar5,0,0);
              }
            }
          }
          goto joined_r0x00a03438;
        }
      }
joined_r0x00a03700:
      if (uVar35 + 1 == iVar4) goto LAB_00a03704;
      uVar35 = uVar35 + 1;
      lVar14 = *(long *)(param_1 + 0x78);
    } while( true );
  }
LAB_00a0371c:
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
code_r0x00a030a4:
  lVar14 = *(long *)(lVar14 + 0x18);
  if (lVar14 == 0) goto joined_r0x00a03700;
  goto LAB_00a0309c;
LAB_00a03704:
  if (local_e0 != local_d0) {
    free(local_e0);
  }
  goto LAB_00a0371c;
}

