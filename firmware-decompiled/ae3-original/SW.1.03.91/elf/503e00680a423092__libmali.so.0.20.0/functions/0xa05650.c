// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a05650
// address: 0xa05650
// body: available
// range: 0xa05650-0xa064a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a05650(long *param_1,long param_2)

{
  uint *puVar1;
  short *psVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  long *plVar12;
  ulong *puVar13;
  ulong *puVar14;
  void *pvVar15;
  uint uVar16;
  uint *puVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  char *pcVar21;
  size_t sVar22;
  char *pcVar23;
  char *pcVar24;
  long lVar25;
  long lVar26;
  char *pcVar27;
  long *plVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  long *plVar34;
  ulong uVar35;
  undefined1 auVar36 [12];
  ulong local_10;
  ulong local_8;
  
  bVar7 = false;
  puVar17 = *(uint **)(param_2 + 0x28);
  puVar1 = puVar17 + (ulong)*(uint *)(param_2 + 0x30) * 8;
  if (puVar17 != puVar1) {
    do {
      while ((char)*puVar17 == '\f') {
        puVar17 = puVar17 + 8;
        bVar7 = true;
        if (puVar1 == puVar17) goto LAB_00a05818;
      }
      if ((char)*puVar17 == '\0') {
        bVar3 = *(byte *)((long)puVar17 + 3);
        if ((bVar3 & 1) == 0) {
          if ((bVar3 & 0x30) != 0) goto joined_r0x00a05814;
          *(byte *)((long)puVar17 + 3) = bVar3 & 0xfb;
        }
        uVar16 = puVar17[1];
        if (uVar16 != 0) {
          if ((int)uVar16 < 0) {
            lVar25 = FUN_009ecf78(*param_1,uVar16);
            lVar26 = *(long *)(lVar25 + 0x68);
            if (lVar26 != 0) {
              if ((*puVar17 >> 8 & 0xfff) == 0) {
                uVar11 = FUN_00a811e8(param_1[1],uVar16);
                lVar26 = *(long *)(lVar25 + 0x68);
                goto joined_r0x00a063ac;
              }
              uVar11 = *(uint *)(*(long *)(param_1[2] + 0xe8) + (ulong)(*puVar17 >> 8 & 0xfff) * 4);
              do {
                while ((uVar11 & *(uint *)(lVar26 + 0x70)) == 0) {
                  lVar26 = *(long *)(lVar26 + 0x68);
                  if (lVar26 == 0) goto LAB_00a06304;
                }
                FUN_00a044ec(param_1,lVar26,uVar16);
                lVar26 = *(long *)(lVar26 + 0x68);
joined_r0x00a063ac:
              } while (lVar26 != 0);
            }
LAB_00a06304:
            FUN_00a044ec(param_1,lVar25,uVar16,0);
          }
          else {
            lVar25 = *(long *)(param_1[2] + 0x38);
            uVar11 = *(uint *)(*(long *)(param_1[2] + 8) + (ulong)uVar16 * 0x18 + 0x10);
            lVar26 = (ulong)(uVar11 >> 4) * 2;
            psVar2 = (short *)(lVar25 + lVar26);
            uVar6 = *(short *)(lVar25 + lVar26) + (short)uVar16 * ((ushort)uVar11 & 0xf);
            do {
              psVar2 = psVar2 + 1;
              if (psVar2 == (short *)0x0) break;
              uVar33 = (ulong)uVar6;
              if ((char)param_1[0x11] == '\0') {
LAB_00a05714:
                plVar34 = *(long **)(*(long *)(*param_1 + 0x228) + uVar33 * 8);
                if (plVar34 != (long *)0x0) {
LAB_00a05724:
                  plVar12 = (long *)param_1[5];
                  if (plVar12 != (long *)param_1[6]) goto LAB_00a05738;
LAB_00a058a0:
                  uVar16 = *(uint *)((long)param_1 + 0x3c);
                  plVar28 = plVar12 + uVar16;
                  if (plVar12 == plVar28) {
LAB_00a05fdc:
                    if (*(uint *)(param_1 + 7) <= uVar16) goto LAB_00a05738;
                    *(uint *)((long)param_1 + 0x3c) = uVar16 + 1;
                    *plVar28 = (long)plVar34;
                    uVar16 = 1;
                    lVar26 = param_1[5];
                    plVar20 = (long *)(lVar26 + (ulong)(*(int *)((long)param_1 + 0x3c) - 1) * 8);
                    goto LAB_00a0574c;
                  }
                  plVar20 = (long *)0x0;
                  plVar19 = (long *)*plVar12;
                  while (plVar34 != plVar19) {
                    if (plVar19 == (long *)0xfffffffffffffffe) {
                      plVar20 = plVar12;
                    }
                    plVar12 = plVar12 + 1;
                    if (plVar28 == plVar12) {
                      if (plVar20 == (long *)0x0) goto LAB_00a05fdc;
                      *plVar20 = (long)plVar34;
                      uVar16 = 1;
                      *(int *)(param_1 + 8) = (int)param_1[8] + -1;
                      lVar26 = param_1[5];
                      goto LAB_00a0574c;
                    }
                    plVar19 = (long *)*plVar12;
                  }
                  uVar16 = 0;
                  goto LAB_00a05760;
                }
              }
              else {
                uVar16 = (uint)uVar6;
                cVar10 = FUN_00a816b8(param_1[1],uVar33);
                cVar8 = DAT_013e99b8;
                if (cVar10 != '\0') goto LAB_00a05714;
                lVar25 = *param_1;
                lVar26 = *(long *)(lVar25 + 0x228);
                plVar34 = *(long **)(lVar26 + (ulong)uVar16 * 8);
                if (plVar34 == (long *)0x0) {
                  plVar34 = operator_new(0x68);
                  *plVar34 = (long)(plVar34 + 2);
                  *(undefined4 *)(plVar34 + 1) = 0;
                  *(undefined4 *)((long)plVar34 + 0xc) = 2;
                  plVar34[8] = (long)(plVar34 + 10);
                  *(undefined4 *)(plVar34 + 9) = 0;
                  *(undefined4 *)((long)plVar34 + 0x4c) = 2;
                  if (cVar8 == '\0') {
                    plVar34[0xc] = 0;
                  }
                  else {
                    pvVar15 = operator_new(0x30);
                    *(undefined4 *)((long)pvVar15 + 8) = 0;
                    *(undefined8 *)((long)pvVar15 + 0x10) = 0;
                    *(undefined8 *)((long)pvVar15 + 0x28) = 0;
                    *(long *)((long)pvVar15 + 0x18) = (long)pvVar15 + 8;
                    *(long *)((long)pvVar15 + 0x20) = (long)pvVar15 + 8;
                    plVar34[0xc] = (long)pvVar15;
                  }
                  *(long **)(lVar26 + (ulong)uVar16 * 8) = plVar34;
                  FUN_00a01728(lVar25,plVar34,uVar16);
                  goto LAB_00a05724;
                }
                plVar12 = (long *)param_1[5];
                if (plVar12 == (long *)param_1[6]) goto LAB_00a058a0;
LAB_00a05738:
                auVar36 = FUN_00ffdf30(param_1 + 5,plVar34);
                plVar20 = auVar36._0_8_;
                uVar16 = auVar36._8_4_ & 0xff;
                lVar26 = param_1[5];
LAB_00a0574c:
                plVar12 = plVar20;
                if (param_1[6] == lVar26) {
                  plVar28 = (long *)(lVar26 + (ulong)*(uint *)((long)param_1 + 0x3c) * 8);
                }
                else {
                  plVar28 = (long *)(param_1[6] + (ulong)*(uint *)(param_1 + 7) * 8);
                }
LAB_00a05760:
                if (plVar28 != plVar12) {
                  lVar26 = *plVar12;
                  while ((lVar26 + 2U < 2 && (plVar12 = plVar12 + 1, plVar12 != plVar28))) {
                    lVar26 = *plVar12;
                  }
                }
                if (uVar16 != 0) {
                  puVar30 = (ulong *)(*plVar34 + (ulong)*(uint *)(plVar34 + 1) * 0x18);
                  if (*(uint *)((param_1[3] & 0xfffffffffffffff8U) + 0x18) <
                      *(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18)) {
                    puVar13 = (ulong *)FUN_009f8ac0(plVar34);
                    if (puVar30 != puVar13) {
                      uVar33 = *puVar13;
                      uVar31 = param_1[3] & 0xfffffffffffffff8;
                      uVar18 = uVar33 & 0xfffffffffffffff8;
                      if (*(uint *)(uVar18 + 0x18) <= *(uint *)(uVar31 + 0x18)) {
                        puVar29 = puVar13;
                        if (*(uint *)(uVar18 + 0x18) < *(uint *)(uVar31 + 0x18)) {
                          uVar33 = param_1[4] & 0xfffffffffffffff8;
                          if (*(uint *)((puVar13[1] & 0xfffffffffffffff8) + 0x18) <
                              *(uint *)(uVar33 + 0x18)) {
                            puVar29 = *(ulong **)((puVar13[1] & 0xfffffffffffffff8) + 0x10);
                            if (puVar29 != (ulong *)0x0) {
                              uVar4 = *(ushort *)((long)puVar29 + 0x36);
                              puVar14 = puVar29;
                              while ((uVar4 >> 2 & 1) != 0) {
                                puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
                                uVar4 = *(ushort *)((long)puVar14 + 0x36);
                              }
                              pcVar23 = (char *)puVar14[5];
                              uVar33 = puVar29[4];
                              pcVar21 = pcVar23 + (ulong)(uint)puVar14[6] * 0x20;
                              if (pcVar23 == pcVar23 + (ulong)(uint)puVar14[6] * 0x20) {
                                do {
                                  puVar14 = (ulong *)puVar14[1];
                                  if (((ulong *)(uVar33 + 0x18) == puVar14) ||
                                     ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) == 0)) {
                                    pcVar21 = pcVar23;
                                    break;
                                  }
                                  pcVar23 = (char *)puVar14[5];
                                  pcVar21 = pcVar23 + (ulong)(uint)puVar14[6] * 0x20;
                                } while (pcVar23 == pcVar23 + (ulong)(uint)puVar14[6] * 0x20);
                              }
LAB_00a059d4:
                              if (pcVar21 != pcVar23) {
                                while( true ) {
                                  pcVar24 = pcVar21;
                                  if ((*pcVar23 == '\0') && ((pcVar23[3] & 1U) == 0)) {
                                    pcVar23[3] = pcVar23[3] & 0xfb;
                                  }
                                  pcVar23 = pcVar23 + 0x20;
                                  pcVar21 = pcVar24;
                                  pcVar27 = pcVar23;
                                  if (pcVar23 != pcVar24) break;
                                  while ((puVar14 = (ulong *)puVar14[1],
                                         (ulong *)(uVar33 + 0x18) != puVar14 &&
                                         ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0))) {
                                    pcVar24 = (char *)puVar14[5];
                                    pcVar21 = pcVar24 + (ulong)(uint)puVar14[6] * 0x20;
                                    pcVar23 = pcVar24;
                                    if (pcVar24 != pcVar24 + (ulong)(uint)puVar14[6] * 0x20)
                                    goto LAB_00a059d4;
                                    pcVar27 = pcVar24;
                                  }
                                  pcVar21 = pcVar27;
                                  pcVar23 = pcVar24;
                                  if (pcVar27 == pcVar24) goto LAB_00a05a44;
                                }
                                goto LAB_00a059d4;
                              }
LAB_00a05a44:
                              uVar31 = param_1[3] & 0xfffffffffffffff8;
                              uVar33 = param_1[4] & 0xfffffffffffffff8;
                            }
                            puVar29 = puVar13 + 3;
                            if (puVar30 == puVar29) {
                              uVar18 = puVar13[1];
                              if ((uVar18 >> 1 & 3) != 1) {
                                uVar35 = 4;
                                goto LAB_00a05c88;
                              }
                              puVar13[1] = uVar33 | 2;
                            }
                            else if (((puVar13[3] & 0xfffffffffffffff8) == uVar31) ||
                                    (uVar16 = *(uint *)(uVar33 + 0x18),
                                    uVar16 <= *(uint *)((puVar13[3] & 0xfffffffffffffff8) + 0x18)))
                            {
                              uVar18 = puVar13[1];
                              uVar35 = 2;
                              if ((uVar18 >> 1 & 3) != 1) {
                                uVar35 = 4;
                              }
LAB_00a05c88:
                              puVar13[1] = uVar35 | uVar33;
                              if (((uVar18 & 0xfffffffffffffff8) == uVar31) && (puVar30 != puVar29))
                              {
                                uVar33 = puVar13[3];
                                uVar18 = uVar33 & 0xfffffffffffffff8;
                                if (uVar18 == (param_1[3] & 0xfffffffffffffff8U)) goto LAB_00a05cc0;
                              }
                            }
                            else {
                              puVar14 = (ulong *)(*plVar34 + (ulong)*(uint *)(plVar34 + 1) * 0x18);
                              if (uVar16 < (*(uint *)((puVar14[-2] & 0xfffffffffffffff8) + 0x18) |
                                           (uint)(puVar14[-2] >> 1) & 3)) {
                                uVar11 = *(uint *)((puVar13[4] & 0xfffffffffffffff8) + 0x18) |
                                         (uint)(puVar13[4] >> 1) & 3;
                                puVar14 = puVar29;
                                while (uVar11 <= uVar16) {
                                  uVar11 = *(uint *)((puVar14[4] & 0xfffffffffffffff8) + 0x18) |
                                           (uint)(puVar14[4] >> 1) & 3;
                                  puVar14 = puVar14 + 3;
                                }
                              }
                              if ((puVar30 == puVar14) ||
                                 (uVar16 <= *(uint *)((*puVar14 & 0xfffffffffffffff8) + 0x18))) {
                                puVar14[-2] = uVar33 | 4;
                              }
                              puVar13[1] = *puVar29;
                            }
                          }
                        }
                        else {
LAB_00a05cc0:
                          uVar31 = 2;
                          if ((uVar33 >> 1 & 3) != 1) {
                            uVar31 = 4;
                          }
                          uVar33 = param_1[4] & 0xfffffffffffffff8;
                          uVar31 = uVar31 | uVar33;
                          uVar35 = puVar29[2];
                          uVar16 = *(uint *)((puVar29[1] & 0xfffffffffffffff8) + 0x18);
                          if (*(uint *)(uVar33 + 0x18) < uVar16) {
                            *(ulong *)(uVar35 + 8) = uVar31;
                            *puVar29 = uVar31;
                          }
                          else {
                            uVar32 = puVar29[1] >> 1 & 3;
                            uVar11 = *(uint *)(uVar33 + 0x18) | 2;
                            puVar13 = (ulong *)*plVar34 + (ulong)*(uint *)(plVar34 + 1) * 3;
                            if (uVar11 < (*(uint *)((puVar13[-2] & 0xfffffffffffffff8) + 0x18) |
                                         (uint)(puVar13[-2] >> 1) & 3)) {
                              uVar5 = uVar16 | (uint)uVar32;
                              puVar13 = puVar29;
                              while (uVar5 <= uVar11) {
                                uVar5 = *(uint *)((puVar13[4] & 0xfffffffffffffff8) + 0x18) |
                                        (uint)(puVar13[4] >> 1) & 3;
                                puVar13 = puVar13 + 3;
                              }
                            }
                            if ((uVar32 == 3) || (*(uint *)(uVar33 + 0x18) <= uVar16)) {
                              if ((puVar30 == puVar13) ||
                                 (uVar33 != (*puVar13 & 0xfffffffffffffff8))) {
                                sVar22 = (long)puVar13 - (long)(puVar29 + 3);
                                if (0 < ((long)sVar22 >> 3) * -0x5555555555555555) {
                                  memmove(puVar29,puVar29 + 3,sVar22);
                                }
                                *(ulong *)(uVar35 + 8) = uVar31;
                                puVar13[-3] = uVar31;
                                puVar13[-2] = uVar33 | 6;
                                puVar13[-1] = uVar35;
                              }
                              else {
                                FUN_009f96a8(plVar34,uVar35);
                              }
                            }
                            else {
                              if ((puVar29 == (ulong *)*plVar34) ||
                                 (*(uint *)((puVar29[-2] & 0xfffffffffffffff8) + 0x18) <
                                  *(uint *)(uVar18 + 0x18))) {
                                puVar29[3] = puVar29[1];
                                *(ulong *)(puVar29[5] + 8) = puVar29[1];
                              }
                              else {
                                puVar29[-2] = puVar29[1];
                              }
                              puVar14 = puVar29 + 3;
                              if (puVar30 == puVar13) {
                                if (0 < ((long)puVar30 - (long)puVar14 >> 3) * -0x5555555555555555)
                                {
                                  memmove(puVar29,puVar14,(long)puVar30 - (long)puVar14);
                                }
                                puVar30[-3] = uVar31;
                                puVar30[-1] = uVar35;
                                puVar30[-2] = uVar33 | 6;
                                *(ulong *)(uVar35 + 8) = uVar31;
                                puVar30[-5] = uVar31;
                              }
                              else {
                                sVar22 = (long)puVar13 + (0x18 - (long)puVar14);
                                if (0 < ((long)sVar22 >> 3) * -0x5555555555555555) {
                                  memmove(puVar29,puVar14,sVar22);
                                }
                                if (*(uint *)((puVar13[-3] & 0xfffffffffffffff8) + 0x18) <
                                    *(uint *)(uVar33 + 0x18)) {
                                  puVar13[2] = puVar13[-1];
                                  *puVar13 = uVar31;
                                  puVar13[1] = puVar13[-2];
                                  *(ulong *)(puVar13[-1] + 8) = uVar31;
                                  puVar13[-2] = uVar31;
                                  puVar13[-1] = uVar35;
                                  *(ulong *)(uVar35 + 8) = puVar13[-3];
                                }
                                else {
                                  puVar13[-3] = uVar31;
                                  puVar13[-2] = *puVar13;
                                  puVar13[-1] = uVar35;
                                  *(ulong *)(uVar35 + 8) = uVar31;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    puVar13 = (ulong *)FUN_009f8ac0(plVar34);
                    if (puVar30 != puVar13) {
                      uVar18 = *puVar13;
                      uVar16 = *(uint *)((uVar18 & 0xfffffffffffffff8) + 0x18);
                      uVar11 = *(uint *)((param_1[3] & 0xfffffffffffffff8U) + 0x18);
                      if (uVar16 <= uVar11) {
                        if (uVar16 < uVar11) {
                          if ((param_1[3] & 0xfffffffffffffff8U) ==
                              (puVar13[1] & 0xfffffffffffffff8)) {
                            local_10 = 2;
                            if ((puVar13[1] >> 1 & 3) != 1) {
                              local_10 = 4;
                            }
                            local_10 = local_10 | param_1[4] & 0xfffffffffffffff8U;
                            local_8 = uVar18 & 0xfffffffffffffff8 | 6;
                            if ((uVar16 | 3) <
                                (*(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18) |
                                (uint)(local_10 >> 1) & 3)) {
                              puVar29 = &local_10;
                            }
                            else {
                              puVar29 = &local_8;
                            }
                            uVar33 = FUN_00a05298(param_1,*puVar29,uVar33,0);
                            puVar13[1] = uVar33;
                            if ((puVar30 != puVar13 + 3) &&
                               (uVar18 = puVar13[3],
                               (param_1[3] & 0xfffffffffffffff8U) == (uVar18 & 0xfffffffffffffff8)))
                            {
                              puVar29 = puVar13;
                              puVar13 = puVar13 + 3;
                              goto LAB_00a05b3c;
                            }
                          }
                        }
                        else {
                          if (puVar13 == (ulong *)*plVar34) {
                            puVar29 = puVar30;
                          }
                          else {
                            puVar29 = puVar13 + -3;
                          }
LAB_00a05b3c:
                          bVar9 = ((uint)(puVar13[1] >> 1) & 3) == 3;
                          uVar35 = puVar13[2];
                          uVar31 = param_1[4] & 0xfffffffffffffff8;
                          uVar33 = 2;
                          if ((uVar18 >> 1 & 3) != 1) {
                            uVar33 = 4;
                          }
                          uVar33 = uVar33 | uVar31;
                          puVar14 = (ulong *)FUN_009f8ac0(plVar34,uVar31 | 4);
                          if ((*puVar14 & 0xfffffffffffffff8) == (param_1[4] & 0xfffffffffffffff8U))
                          {
                            if (bVar9) {
                              FUN_009f96a8(plVar34,uVar35);
                            }
                            else {
                              *(ulong *)(uVar35 + 8) = uVar33;
                              *puVar13 = uVar33;
                              FUN_009f96a8(plVar34,puVar14[2]);
                            }
                          }
                          else if (bVar9) {
                            if (((puVar30 == puVar29) ||
                                (uVar16 = *(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18),
                                uVar16 <= *(uint *)((*puVar14 & 0xfffffffffffffff8) + 0x18))) ||
                               (*(uint *)((puVar14[1] & 0xfffffffffffffff8) + 0x18) <= uVar16)) {
                              sVar22 = (long)puVar13 - (long)puVar14;
                              if (0 < ((long)sVar22 >> 3) * -0x5555555555555555) {
                                memmove((void *)((long)puVar13 + (0x18 - sVar22)),
                                        (void *)((long)puVar13 - sVar22),sVar22);
                              }
                              *puVar14 = uVar33;
                              puVar14[2] = uVar35;
                              puVar14[1] = uVar31 | 6;
                              *(ulong *)(uVar35 + 8) = uVar33;
                            }
                            else {
                              sVar22 = (long)puVar13 - (long)puVar14;
                              if (0 < ((long)sVar22 >> 3) * -0x5555555555555555) {
                                memmove((void *)((long)puVar13 + (0x18 - sVar22)),
                                        (void *)((long)puVar13 - sVar22),sVar22);
                              }
                              puVar14[5] = uVar35;
                              puVar14[1] = uVar31 | 4;
                              puVar14[3] = uVar31 | 4;
                              *(ulong *)(uVar35 + 8) = uVar33;
                              for (puVar14 = puVar14 + 6; puVar14 <= puVar13; puVar14 = puVar14 + 3)
                              {
                                puVar14[2] = uVar35;
                              }
                              if (((param_1[4] & 0xfffffffffffffff8U) != 0) &&
                                 (puVar30 = *(ulong **)((param_1[4] & 0xfffffffffffffff8U) + 0x10),
                                 puVar30 != (ulong *)0x0)) {
                                uVar4 = *(ushort *)((long)puVar30 + 0x36);
                                puVar13 = puVar30;
                                while ((uVar4 >> 2 & 1) != 0) {
                                  puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
                                  uVar4 = *(ushort *)((long)puVar13 + 0x36);
                                }
                                pcVar23 = (char *)puVar13[5];
                                uVar33 = puVar30[4];
                                pcVar21 = pcVar23 + (ulong)(uint)puVar13[6] * 0x20;
                                if (pcVar23 == pcVar23 + (ulong)(uint)puVar13[6] * 0x20) {
                                  do {
                                    puVar13 = (ulong *)puVar13[1];
                                    if (((ulong *)(uVar33 + 0x18) == puVar13) ||
                                       ((*(ushort *)((long)puVar13 + 0x36) >> 2 & 1) == 0)) {
                                      pcVar21 = pcVar23;
                                      break;
                                    }
                                    pcVar23 = (char *)puVar13[5];
                                    pcVar21 = pcVar23 + (ulong)(uint)puVar13[6] * 0x20;
                                  } while (pcVar23 == pcVar23 + (ulong)(uint)puVar13[6] * 0x20);
                                }
LAB_00a05e20:
                                pcVar24 = pcVar21;
                                if (pcVar23 != pcVar24) {
                                  if ((*pcVar23 == '\0') && ((pcVar23[3] & 1U) != 0)) {
                                    pcVar23[3] = pcVar23[3] & 0xfb;
                                  }
                                  pcVar23 = pcVar23 + 0x20;
                                  pcVar21 = pcVar24;
                                  if (pcVar23 == pcVar24) {
                                    do {
                                      puVar13 = (ulong *)puVar13[1];
                                      if (((ulong *)(uVar33 + 0x18) == puVar13) ||
                                         ((*(ushort *)((long)puVar13 + 0x36) >> 2 & 1) == 0)) {
                                        pcVar21 = pcVar23;
                                        pcVar23 = pcVar24;
                                        break;
                                      }
                                      pcVar24 = (char *)puVar13[5];
                                      pcVar21 = pcVar24 + (ulong)(uint)puVar13[6] * 0x20;
                                      pcVar23 = pcVar24;
                                    } while (pcVar24 == pcVar24 + (ulong)(uint)puVar13[6] * 0x20);
                                  }
                                  goto LAB_00a05e20;
                                }
                              }
                            }
                          }
                          else if (puVar30 == puVar29) {
                            *puVar13 = uVar33;
                            *(ulong *)(uVar35 + 8) = uVar33;
                          }
                          else if (*(uint *)(uVar31 + 0x18) <
                                   *(uint *)((*puVar29 & 0xfffffffffffffff8) + 0x18)) {
                            uVar18 = puVar29[2];
                            *(ulong *)(puVar13[2] + 8) = *puVar29;
                            *puVar13 = *puVar29;
                            lVar26 = ((long)puVar29 - (long)puVar14 >> 3) * -0x5555555555555555;
                            if (0 < lVar26) {
                              do {
                                lVar26 = lVar26 + -1;
                                uVar31 = puVar29[-2];
                                puVar13[-3] = puVar29[-3];
                                puVar13[-2] = uVar31;
                                puVar13[-1] = puVar29[-1];
                                puVar29 = puVar29 + -3;
                                puVar13 = puVar13 + -3;
                              } while (lVar26 != 0);
                            }
                            uVar31 = puVar14[3];
                            if (*(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18) <
                                *(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18)) {
                              *puVar14 = uVar31;
                              puVar14[1] = uVar33;
                              puVar14[2] = puVar14[5];
                              puVar14[3] = uVar33;
                              puVar14[5] = uVar18;
                              *(ulong *)(uVar18 + 8) = uVar33;
                            }
                            else {
                              *puVar14 = uVar33;
                              puVar14[1] = uVar31;
                              puVar14[2] = uVar18;
                              *(ulong *)(uVar18 + 8) = uVar33;
                            }
                          }
                          else {
                            *puVar13 = uVar33;
                            *(ulong *)(uVar35 + 8) = uVar33;
                            if (*(uint *)((param_1[4] & 0xfffffffffffffff8U) + 0x18) <
                                *(uint *)((puVar29[1] & 0xfffffffffffffff8) + 0x18)) {
                              puVar29[1] = param_1[4] & 0xfffffffffffffff8U | 4;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar6 = *psVar2 + uVar6;
            } while (*psVar2 != 0);
          }
        }
      }
joined_r0x00a05814:
      puVar17 = puVar17 + 8;
    } while (puVar1 != puVar17);
LAB_00a05818:
    if (bVar7) {
      puVar30 = *(ulong **)(*param_1 + 0x138);
      for (uVar33 = (ulong)*(uint *)(*param_1 + 0x140); 0 < (long)uVar33;
          uVar33 = (uVar33 - uVar31) - 1) {
        uVar16 = *(uint *)((puVar30[(long)uVar33 >> 1] & 0xfffffffffffffff8) + 0x18) |
                 (uint)(puVar30[(long)uVar33 >> 1] >> 1) & 3;
        uVar18 = (long)uVar33 >> 1;
        while (uVar31 = uVar18,
              (*(uint *)((param_1[3] & 0xfffffffffffffff8U) + 0x18) |
              (uint)((ulong)param_1[3] >> 1) & 3) <= uVar16) {
          if (uVar31 == 0) goto LAB_00a05fb0;
          uVar18 = (long)uVar31 >> 1;
          uVar33 = uVar31;
          uVar16 = *(uint *)((puVar30[(long)uVar31 >> 1] & 0xfffffffffffffff8) + 0x18) |
                   (uint)(puVar30[(long)uVar31 >> 1] >> 1) & 3;
        }
        puVar30 = puVar30 + uVar31 + 1;
      }
LAB_00a05fb0:
      *puVar30 = param_1[4] & 0xfffffffffffffff8U | 4;
      return;
    }
  }
  return;
}

