// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x130 处的操作。
// rea decompile_all
// name: FUN_00b0e270
// address: 0xb0e270
// body: available
// range: 0xb0e270-0xb10213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00b0e270(long param_1)

{
  long lVar1;
  long lVar2;
  ulong **ppuVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long *plVar16;
  ulong *puVar17;
  long *plVar18;
  undefined8 uVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  code *pcVar25;
  long lVar26;
  ulong *puVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong *puVar32;
  ulong *puVar33;
  long lVar34;
  ulong uVar35;
  void *pvVar36;
  long lVar37;
  long *plVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  undefined8 uVar43;
  long lVar44;
  undefined8 uVar45;
  undefined8 *puVar46;
  long local_e0;
  long local_d8;
  long local_c0;
  uint local_b8;
  char local_89;
  ulong *local_88;
  long *local_80;
  ulong *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  ulong *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  ulong *local_48;
  ulong local_40;
  ulong *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  pcVar25 = *(code **)(**(long **)(param_1 + 0x30) + 0x240);
  if ((pcVar25 == (code *)&LAB_0062b064) || (cVar11 = (*pcVar25)(), cVar11 == '\0')) {
    if ((DAT_013ee018 == '\0') || ((*(byte *)(*(long *)(param_1 + 0x28) + 0x2a0) & 6) != 0)) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
  }
  else {
    bVar10 = true;
  }
  plVar38 = (long *)0x0;
  lVar1 = *(long *)(param_1 + 0x58) + 0x48;
  lVar40 = *(long *)(*(long *)(param_1 + 0x58) + 0x50);
  if (lVar1 != lVar40) {
    do {
      while( true ) {
        uVar42 = lVar40 - 0x18;
        lVar41 = *(long *)(lVar40 + 8);
        lVar15 = FUN_00e7d0bc(uVar42);
        if (*(char *)(lVar15 + 0x10) != '\x19') break;
        if (*(char *)(param_1 + 0x130) == '\0') {
          *(undefined1 *)(param_1 + 0x130) = 1;
          uVar43 = *(undefined8 *)(param_1 + 0x30);
          lVar34 = *(long *)(*(long *)(param_1 + 0x58) + 0x50);
          local_89 = '\0';
          uVar45 = *(undefined8 *)(param_1 + 0x60);
          if (lVar34 == 0) goto LAB_00b0eb78;
          puVar27 = *(ulong **)(lVar34 + 0x18);
          if (puVar27 == (ulong *)0x0) {
            local_30 = FUN_00f0e9b0(0);
            local_48 = (ulong *)0x0;
            local_38 = (ulong *)0x0;
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            local_10 = 0;
            local_40 = 0;
                    /* WARNING: Does not return */
            pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0ebb0);
            (*pcVar25)();
          }
          local_30 = FUN_00f0e9b0(puVar27 + -3);
          local_48 = (ulong *)0x0;
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          local_40 = puVar27[2];
          local_60[0] = (ulong *)puVar27[3];
          local_38 = puVar27;
          if (local_60[0] == (ulong *)0x0) {
            local_48 = (ulong *)0x0;
          }
          else {
            FUN_00ef4498(local_60,local_60[0],2);
            if (local_48 != (ulong *)0x0) {
              FUN_00ef1b74(&local_48);
            }
            local_48 = local_60[0];
            if (local_60[0] != (ulong *)0x0) {
              FUN_00ef4ba0(local_60,local_60[0],&local_48);
            }
          }
          uVar19 = FUN_00f0e9b0(lVar15);
          uVar19 = FUN_00f09ad4(uVar19,0);
          local_67 = 1;
          local_68 = 3;
          local_78[0] = (ulong *)0x129c430;
          lVar34 = FUN_00efe4a4(*(undefined8 *)(*(long *)(local_40 + 0x38) + 0x28));
          uVar7 = *(undefined4 *)(lVar34 + 4);
          local_50 = 1;
          local_4f = 1;
          plVar38 = (long *)FUN_00f0bbf8(0x40,1);
          FUN_00ed2724(plVar38,uVar19,uVar7,0,local_60,0);
          puVar27 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,plVar38);
            uVar21 = *puVar27;
            plVar38[3] = uVar21;
            plVar38[4] = (long)puVar27;
            *(long **)(uVar21 + 8) = plVar38 + 3;
            *puVar27 = (ulong)(plVar38 + 3);
          }
          FUN_00f115ec(plVar38,local_78,1);
          if (local_48 != (ulong *)0x0) {
            local_88 = local_48;
            ppuVar3 = (ulong **)(plVar38 + 6);
            FUN_00ef4498(&local_88,local_48,2);
            if (ppuVar3 == &local_88) {
              if (local_88 != (ulong *)0x0) {
                FUN_00ef1b74(&local_88);
              }
            }
            else {
              if (plVar38[6] != 0) {
                FUN_00ef1b74(ppuVar3);
              }
              *ppuVar3 = local_88;
              if (local_88 != (ulong *)0x0) {
                FUN_00ef4ba0(&local_88,local_88,ppuVar3);
              }
            }
          }
          puVar27 = (ulong *)FUN_00b0c284(uVar43,uVar45,&local_48,&local_89);
          lVar37 = FUN_00ec6cdc(uVar45,0xcf,0,0);
          lVar39 = local_10;
          lVar44 = local_18;
          lVar34 = local_18 + local_10 * 0x20;
          local_68 = 1;
          local_67 = 1;
          lVar23 = *(long *)(lVar37 + 0x18);
          local_50 = 1;
          local_4f = 1;
          local_88 = puVar27;
          local_80 = plVar38;
          if (lVar34 == local_18) {
            plVar20 = (long *)FUN_00f0bc48(0x48,3,(int)local_10 << 4);
            plVar16 = plVar20 + -9;
            iVar13 = 3;
            uVar43 = **(undefined8 **)(lVar23 + 0x10);
            local_c0 = lVar34;
          }
          else {
            iVar13 = 0;
            lVar26 = local_18;
            do {
              lVar2 = lVar26 + 0x20;
              iVar13 = iVar13 + (int)(*(long *)(lVar26 + 0x10) - *(long *)(lVar26 + 8) >> 3);
              lVar26 = lVar2;
            } while (lVar34 != lVar2);
            local_c0 = local_18;
            plVar20 = (long *)FUN_00f0bc48(0x48,iVar13 + 3,(int)local_10 << 4);
            uVar12 = 0;
            uVar43 = **(undefined8 **)(lVar23 + 0x10);
            lVar26 = lVar44;
            do {
              lVar2 = lVar26 + 0x20;
              uVar12 = uVar12 + (int)(*(long *)(lVar26 + 0x10) - *(long *)(lVar26 + 8) >> 3);
              lVar26 = lVar2;
            } while (lVar34 != lVar2);
            iVar13 = 0;
            plVar16 = plVar20 + ((ulong)uVar12 + 2) * -3 + -3;
            do {
              lVar26 = lVar44 + 0x20;
              iVar13 = iVar13 + (int)(*(long *)(lVar44 + 0x10) - *(long *)(lVar44 + 8) >> 3);
              lVar44 = lVar26;
            } while (lVar34 != lVar26);
            iVar13 = iVar13 + 3;
          }
          FUN_00ecda34(plVar20,uVar43,0x37,plVar16,iVar13,0);
          plVar20[7] = 0;
          FUN_00ed19b4(plVar20,lVar23,lVar37,&local_88,2,local_c0,lVar39,local_60);
          uVar7 = local_20;
          puVar27 = local_38;
          bVar8 = *(byte *)(plVar20 + 2);
          if (bVar8 < 0x18) {
            if (bVar8 == 5) {
              uVar12 = (uint)*(ushort *)((long)plVar20 + 0x12);
              goto LAB_00b0eaa0;
            }
LAB_00b0ebe4:
            puVar27 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,plVar20);
LAB_00b0ead8:
              uVar21 = *puVar27;
              plVar20[4] = (long)puVar27;
              plVar20[3] = uVar21;
              *(long **)(uVar21 + 8) = plVar20 + 3;
              *puVar27 = (ulong)(plVar20 + 3);
            }
          }
          else {
            uVar12 = bVar8 - 0x18;
LAB_00b0eaa0:
            if (uVar12 == 0x35) {
LAB_00b0f0d8:
              if (local_28 != 0) {
                FUN_00efbf54(plVar20,3);
              }
              FUN_00ecdf6c(plVar20,uVar7);
              goto LAB_00b0ebe4;
            }
            if ((uVar12 < 0x35) || (2 < uVar12 - 0x3c)) {
              cVar11 = *(char *)(*plVar20 + 8);
              if (cVar11 == '\x10') {
                cVar11 = *(char *)(**(long **)(*plVar20 + 0x10) + 8);
              }
              if ((byte)(cVar11 - 1U) < 6) goto LAB_00b0f0d8;
            }
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,plVar20);
              goto LAB_00b0ead8;
            }
          }
          FUN_00f115ec(plVar20,local_78,1);
          if (local_48 == (ulong *)0x0) {
            cVar11 = local_89;
          }
          else {
            ppuVar3 = (ulong **)(plVar20 + 6);
            local_60[0] = local_48;
            FUN_00ef4498(local_60,local_48,2);
            if (ppuVar3 == local_60) {
              if (local_60[0] != (ulong *)0x0) {
                FUN_00ef1b74(local_60);
              }
            }
            else {
              if (plVar20[6] != 0) {
                FUN_00ef1b74(ppuVar3);
              }
              *ppuVar3 = local_60[0];
              if (local_60[0] != (ulong *)0x0) {
                FUN_00ef4ba0(local_60,local_60[0],ppuVar3);
              }
            }
            cVar11 = local_89;
            if (local_48 != (ulong *)0x0) {
              FUN_00ef1b74(&local_48);
            }
          }
          if ((bVar10) && (cVar11 != '\0')) goto LAB_00b0e6ec;
        }
        else {
          if (bVar10) {
            return *(char *)(param_1 + 0x130);
          }
          if (plVar38 == (long *)0x0) {
            lVar44 = *(long *)(param_1 + 0x58);
            lVar34 = *(long *)(lVar44 + 0x50);
            while( true ) {
              if (lVar34 == lVar44 + 0x48) {
                    /* WARNING: Does not return */
                pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0f318);
                (*pcVar25)();
              }
              if (lVar34 == 0) break;
              for (lVar39 = *(long *)(lVar34 + 0x18); lVar39 != lVar34 + 0x10;
                  lVar39 = *(long *)(lVar39 + 8)) {
                if (lVar39 == 0) {
                    /* WARNING: Does not return */
                  pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0f320);
                  (*pcVar25)();
                }
                if (*(char *)(lVar39 + -8) == 'O') {
                  lVar37 = *(long *)(lVar39 + -0x30);
                  if ((lVar37 != 0) && (*(char *)(lVar37 + 0x10) != '\0')) {
                    lVar37 = 0;
                  }
                  lVar23 = FUN_00ec6cdc(*(undefined8 *)(lVar44 + 0x28),0xcf,0,0);
                  if (lVar37 == lVar23) {
                    plVar38 = *(long **)(lVar39 + ((ulong)*(uint *)(lVar39 + -4) & 0xfffffff) *
                                                  -0x18);
                    goto LAB_00b0e340;
                  }
                }
              }
              lVar34 = *(long *)(lVar34 + 8);
            }
LAB_00b0eb78:
                    /* WARNING: Does not return */
            pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0eb80);
            (*pcVar25)();
          }
        }
LAB_00b0e340:
        *(undefined1 *)(param_1 + 0x131) = 1;
        plVar16 = (long *)(**(code **)(**(long **)(param_1 + 0x30) + 0x248))
                                    (*(long **)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x60));
        if (plVar16 == (long *)0x0) {
          uVar21 = FUN_00b0d808(param_1);
          local_48 = (ulong *)0x129c448;
          local_38 = (ulong *)CONCAT62(local_38._2_6_,0x100);
          local_38 = (ulong *)CONCAT71(local_38._1_7_,3);
          uVar22 = FUN_00e7e470(uVar42,lVar15 + 0x18,&local_48);
          lVar15 = *(long *)(param_1 + 0x68);
          if (lVar15 != 0) {
            uVar12 = *(uint *)(lVar15 + 0x28);
            puVar27 = *(ulong **)(lVar15 + 0x18);
            if (uVar12 != 0) {
              uVar9 = uVar12 - 1;
              uVar5 = (uint)(uVar42 >> 4) & 0xfffffff ^ (uint)uVar42 >> 9;
              uVar29 = (ulong)(uVar5 & uVar9);
              puVar17 = puVar27 + uVar29 * 2;
              uVar31 = puVar27[uVar29 * 2];
              puVar28 = puVar17;
              if (uVar42 != uVar31) {
                iVar13 = 1;
                uVar35 = uVar29;
                uVar30 = uVar31;
                do {
                  if (uVar30 == 0xfffffffffffffff8) goto LAB_00b0ee6c;
                  uVar6 = (int)uVar35 + iVar13;
                  iVar13 = iVar13 + 1;
                  uVar35 = (ulong)(uVar6 & uVar9);
                  puVar28 = puVar27 + uVar35 * 2;
                  uVar30 = puVar27[uVar35 * 2];
                } while (uVar42 != uVar30);
              }
              puVar32 = puVar27 + (ulong)uVar12 * 2;
              if ((puVar32 != puVar28) && (puVar28[1] != 0)) {
                if (uVar42 == uVar31) {
LAB_00b0ec9c:
                  if (puVar32 != puVar17) {
                    uVar35 = puVar17[1];
                    goto LAB_00b0eca8;
                  }
                  *(undefined1 *)(lVar15 + 0x40) = 0;
                  uVar35 = 0;
                }
                else {
                  uVar35 = 0;
                  if (uVar31 != 0xfffffffffffffff8) {
                    iVar13 = 1;
                    do {
                      uVar6 = (int)uVar29 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar29 = (ulong)(uVar6 & uVar9);
                      puVar17 = puVar27 + uVar29 * 2;
                      if (uVar42 == puVar27[uVar29 * 2]) goto LAB_00b0ec9c;
                    } while (puVar27[uVar29 * 2] != 0xfffffffffffffff8);
                    uVar35 = 0;
                  }
LAB_00b0eca8:
                  *(undefined1 *)(lVar15 + 0x40) = 0;
                }
                uVar6 = (uint)(uVar22 >> 9);
                local_c0._0_4_ = (uint)(uVar22 >> 4);
                local_b8 = uVar6 & 0x7fffff;
                uVar6 = uVar6 & 0x7fffff ^ (uint)local_c0 & 0xfffffff;
                uVar31 = (ulong)(uVar6 & uVar9);
                local_c0._0_4_ = (uint)local_c0 & 0xfffffff;
                puVar17 = puVar27 + uVar31 * 2;
                uVar29 = puVar27[uVar31 * 2];
                puVar28 = puVar17;
                if (uVar22 != uVar29) {
                  if (uVar29 != 0xfffffffffffffff8) {
                    iVar13 = 1;
                    puVar17 = (ulong *)0x0;
                    do {
                      if ((puVar17 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
                        puVar17 = puVar28;
                      }
                      uVar4 = (int)uVar31 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar31 = (ulong)(uVar4 & uVar9);
                      puVar28 = puVar27 + uVar31 * 2;
                      uVar29 = puVar27[uVar31 * 2];
                      if (uVar22 == uVar29) goto LAB_00b0ecdc;
                    } while (uVar29 != 0xfffffffffffffff8);
                    if (puVar17 == (ulong *)0x0) {
                      puVar17 = puVar28;
                    }
                  }
                  iVar13 = *(int *)(lVar15 + 0x20) + 1;
                  if ((uint)(iVar13 * 4) < uVar12 * 3) {
                    puVar28 = puVar17;
                    if ((uVar12 - *(int *)(lVar15 + 0x24)) - iVar13 <= uVar12 >> 3) {
                      uVar9 = uVar9 | uVar9 >> 1;
                      uVar9 = uVar9 | uVar9 >> 2;
                      uVar9 = uVar9 | uVar9 >> 4;
                      uVar9 = uVar9 | uVar9 >> 8;
                      uVar12 = (uVar9 | uVar9 >> 0x10) + 1;
                      if (uVar12 < 0x40) {
                        uVar12 = 0x40;
                      }
                      *(uint *)(lVar15 + 0x28) = uVar12;
                      puVar24 = operator_new((ulong)uVar12 << 4);
                      *(undefined8 **)(lVar15 + 0x18) = puVar24;
                      *(undefined4 *)(lVar15 + 0x20) = 0;
                      *(undefined4 *)(lVar15 + 0x24) = 0;
                      uVar12 = *(uint *)(lVar15 + 0x28);
                      if (puVar27 == (ulong *)0x0) {
                        puVar46 = puVar24 + (ulong)uVar12 * 2;
                        if (puVar24 != puVar46) {
                          do {
                            if (puVar24 != (undefined8 *)0x0) {
                              *puVar24 = 0xfffffffffffffff8;
                            }
                            puVar24 = puVar24 + 2;
                          } while (puVar46 != puVar24);
                          goto LAB_00b0fd78;
                        }
                        iVar13 = 1;
                      }
                      else {
                        puVar46 = puVar24 + (ulong)uVar12 * 2;
                        for (; puVar17 = puVar27, puVar24 != puVar46; puVar24 = puVar24 + 2) {
                          if (puVar24 != (undefined8 *)0x0) {
                            *puVar24 = 0xfffffffffffffff8;
                          }
                        }
                        for (; puVar32 != puVar17; puVar17 = puVar17 + 2) {
                          uVar29 = *puVar17;
                          if ((uVar29 != 0xfffffffffffffff8) && (uVar29 != 0xfffffffffffffff0)) {
                            lVar34 = *(long *)(lVar15 + 0x18);
                            if (*(int *)(lVar15 + 0x28) == 0) goto LAB_00b0fb74;
                            uVar12 = *(int *)(lVar15 + 0x28) - 1;
                            uVar31 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) &
                                            uVar12);
                            puVar28 = (ulong *)(lVar34 + uVar31 * 0x10);
                            uVar30 = *(ulong *)(lVar34 + uVar31 * 0x10);
                            if ((uVar29 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                              iVar13 = 1;
                              puVar33 = (ulong *)0x0;
                              do {
                                if ((puVar33 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                                  puVar33 = puVar28;
                                }
                                uVar9 = (int)uVar31 + iVar13;
                                iVar13 = iVar13 + 1;
                                uVar31 = (ulong)(uVar9 & uVar12);
                                puVar28 = (ulong *)(lVar34 + uVar31 * 0x10);
                                uVar30 = *(ulong *)(lVar34 + uVar31 * 0x10);
                                if (uVar29 == uVar30) goto LAB_00b0fad8;
                              } while (uVar30 != 0xfffffffffffffff8);
                              if (puVar33 != (ulong *)0x0) {
                                puVar28 = puVar33;
                              }
                            }
LAB_00b0fad8:
                            *puVar28 = uVar29;
                            uVar29 = puVar17[1];
                            puVar17[1] = 0;
                            puVar28[1] = uVar29;
                            *(int *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) + 1;
                            pvVar36 = (void *)puVar17[1];
                            if (pvVar36 != (void *)0x0) {
                              if (*(void **)((long)pvVar36 + 0x18) != (void *)0x0) {
                                operator_delete(*(void **)((long)pvVar36 + 0x18));
                              }
                              operator_delete(pvVar36);
                            }
                          }
                        }
                        operator_delete(puVar27);
LAB_00b0fd78:
                        puVar24 = *(undefined8 **)(lVar15 + 0x18);
                        uVar12 = *(uint *)(lVar15 + 0x28);
                        iVar13 = *(int *)(lVar15 + 0x20) + 1;
                      }
                      if (uVar12 == 0) goto LAB_00b0fd2c;
                      uVar31 = (ulong)(uVar12 - 1 & uVar6);
                      puVar27 = puVar24 + uVar31 * 2;
                      uVar29 = puVar24[uVar31 * 2];
                      if ((uVar22 != uVar29) && (uVar29 != 0xfffffffffffffff8)) {
                        iVar14 = 1;
                        puVar28 = (ulong *)0x0;
                        do {
                          if ((puVar28 == (ulong *)0x0) && (uVar29 == 0xfffffffffffffff0)) {
                            puVar28 = puVar27;
                          }
                          uVar9 = (int)uVar31 + iVar14;
                          iVar14 = iVar14 + 1;
                          uVar31 = (ulong)(uVar9 & uVar12 - 1);
                          puVar27 = puVar24 + uVar31 * 2;
                          uVar29 = puVar24[uVar31 * 2];
                          if (uVar22 == uVar29) goto LAB_00b0fd24;
                        } while (uVar29 != 0xfffffffffffffff8);
                        if (puVar28 == (ulong *)0x0) {
                          puVar28 = puVar27;
                        }
                        goto LAB_00b0f9fc;
                      }
LAB_00b0fd24:
                      puVar28 = puVar27;
                    }
                  }
                  else {
                    uVar12 = uVar12 * 2 - 1;
                    uVar12 = uVar12 | uVar12 >> 1;
                    uVar12 = uVar12 | uVar12 >> 2;
                    uVar12 = uVar12 | uVar12 >> 4;
                    uVar12 = uVar12 | uVar12 >> 8;
                    uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
                    if (uVar12 < 0x40) {
                      uVar12 = 0x40;
                    }
                    *(uint *)(lVar15 + 0x28) = uVar12;
                    puVar24 = operator_new((ulong)uVar12 << 4);
                    *(undefined8 **)(lVar15 + 0x18) = puVar24;
                    *(undefined4 *)(lVar15 + 0x20) = 0;
                    *(undefined4 *)(lVar15 + 0x24) = 0;
                    uVar12 = *(uint *)(lVar15 + 0x28);
                    if (puVar27 == (ulong *)0x0) {
                      puVar46 = puVar24 + (ulong)uVar12 * 2;
                      if (puVar24 != puVar46) {
                        do {
                          if (puVar24 != (undefined8 *)0x0) {
                            *puVar24 = 0xfffffffffffffff8;
                          }
                          puVar24 = puVar24 + 2;
                        } while (puVar46 != puVar24);
                        goto LAB_00b0fce8;
                      }
                      iVar13 = 1;
                    }
                    else {
                      puVar46 = puVar24 + (ulong)uVar12 * 2;
                      for (; puVar24 != puVar46; puVar24 = puVar24 + 2) {
                        if (puVar24 != (undefined8 *)0x0) {
                          *puVar24 = 0xfffffffffffffff8;
                        }
                      }
                      for (puVar17 = puVar27; puVar32 != puVar17; puVar17 = puVar17 + 2) {
                        uVar29 = *puVar17;
                        if ((uVar29 != 0xfffffffffffffff8) && (uVar29 != 0xfffffffffffffff0)) {
                          lVar34 = *(long *)(lVar15 + 0x18);
                          if (*(int *)(lVar15 + 0x28) == 0) {
LAB_00b0fb74:
                    /* WARNING: Does not return */
                            pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0fb80);
                            uRam0000000000000000 = uVar29;
                            (*pcVar25)();
                          }
                          uVar12 = *(int *)(lVar15 + 0x28) - 1;
                          uVar31 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) &
                                          uVar12);
                          puVar28 = (ulong *)(lVar34 + uVar31 * 0x10);
                          uVar30 = *(ulong *)(lVar34 + uVar31 * 0x10);
                          if ((uVar29 == uVar30) || (uVar30 == 0xfffffffffffffff8)) {
LAB_00b0fc58:
                            puVar33 = puVar28;
                          }
                          else {
                            iVar13 = 1;
                            puVar33 = (ulong *)0x0;
                            do {
                              if ((puVar33 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                                puVar33 = puVar28;
                              }
                              uVar9 = (int)uVar31 + iVar13;
                              iVar13 = iVar13 + 1;
                              uVar31 = (ulong)(uVar9 & uVar12);
                              puVar28 = (ulong *)(lVar34 + uVar31 * 0x10);
                              uVar30 = *(ulong *)(lVar34 + uVar31 * 0x10);
                              if (uVar29 == uVar30) goto LAB_00b0fc58;
                            } while (uVar30 != 0xfffffffffffffff8);
                            if (puVar33 == (ulong *)0x0) goto LAB_00b0fc58;
                          }
                          *puVar33 = uVar29;
                          uVar29 = puVar17[1];
                          puVar17[1] = 0;
                          puVar33[1] = uVar29;
                          *(int *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) + 1;
                          pvVar36 = (void *)puVar17[1];
                          if (pvVar36 != (void *)0x0) {
                            if (*(void **)((long)pvVar36 + 0x18) != (void *)0x0) {
                              operator_delete(*(void **)((long)pvVar36 + 0x18));
                            }
                            operator_delete(pvVar36);
                          }
                        }
                      }
                      operator_delete(puVar27);
LAB_00b0fce8:
                      puVar24 = *(undefined8 **)(lVar15 + 0x18);
                      uVar12 = *(uint *)(lVar15 + 0x28);
                      iVar13 = *(int *)(lVar15 + 0x20) + 1;
                    }
                    if (uVar12 == 0) {
LAB_00b0fd2c:
                      *(int *)(lVar15 + 0x20) = iVar13;
                    /* WARNING: Does not return */
                      pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0fd3c);
                      (*pcVar25)();
                    }
                    uVar29 = (ulong)(uVar12 - 1 & (local_b8 ^ (uint)local_c0));
                    puVar27 = puVar24 + uVar29 * 2;
                    uVar31 = puVar24[uVar29 * 2];
                    if ((uVar22 == uVar31) || (uVar31 == 0xfffffffffffffff8)) goto LAB_00b0fd24;
                    iVar14 = 1;
                    puVar28 = (ulong *)0x0;
                    do {
                      if ((puVar28 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                        puVar28 = puVar27;
                      }
                      uVar9 = (int)uVar29 + iVar14;
                      iVar14 = iVar14 + 1;
                      uVar29 = (ulong)(uVar9 & uVar12 - 1);
                      puVar27 = puVar24 + uVar29 * 2;
                      uVar31 = puVar24[uVar29 * 2];
                      if (uVar22 == uVar31) goto LAB_00b0fd24;
                    } while (uVar31 != 0xfffffffffffffff8);
                    if (puVar28 == (ulong *)0x0) {
                      puVar28 = puVar27;
                    }
                  }
LAB_00b0f9fc:
                  *(int *)(lVar15 + 0x20) = iVar13;
                  if (*puVar28 != 0xfffffffffffffff8) {
                    *(int *)(lVar15 + 0x24) = *(int *)(lVar15 + 0x24) + -1;
                  }
                  *puVar28 = uVar22;
                  puVar28[1] = 0;
                }
LAB_00b0ecdc:
                puVar27 = operator_new(0x38);
                *puVar27 = uVar22;
                puVar27[1] = uVar35;
                if (uVar35 == 0) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = *(int *)(uVar35 + 0x10) + 1;
                }
                *(int *)(puVar27 + 2) = iVar13;
                puVar27[3] = 0;
                puVar27[4] = 0;
                puVar27[5] = 0;
                *(undefined4 *)(puVar27 + 6) = 0xffffffff;
                *(undefined4 *)((long)puVar27 + 0x34) = 0xffffffff;
                puVar24 = *(undefined8 **)(uVar35 + 0x20);
                local_48 = puVar27;
                if (puVar24 == *(undefined8 **)(uVar35 + 0x28)) {
                  FUN_00b0e194(uVar35 + 0x18,&local_48);
                }
                else {
                  lVar15 = 0;
                  if (puVar24 != (undefined8 *)0x0) {
                    *puVar24 = puVar27;
                    lVar15 = *(long *)(uVar35 + 0x20);
                  }
                  *(long *)(uVar35 + 0x20) = lVar15 + 8;
                }
                pvVar36 = (void *)puVar28[1];
                puVar28[1] = (ulong)puVar27;
                if (pvVar36 != (void *)0x0) {
                  if (*(void **)((long)pvVar36 + 0x18) != (void *)0x0) {
                    operator_delete(*(void **)((long)pvVar36 + 0x18));
                  }
                  operator_delete(pvVar36);
                }
                lVar15 = *(long *)(param_1 + 0x68);
                uVar12 = *(uint *)(lVar15 + 0x28);
                puVar27 = *(ulong **)(lVar15 + 0x18);
                if (uVar12 == 0) {
                  *(undefined1 *)(lVar15 + 0x40) = 0;
                  uVar29 = 0;
                  puVar17 = puVar27;
LAB_00b0f4c4:
                  uVar12 = uVar12 * 2 - 1;
                  uVar12 = uVar12 | uVar12 >> 1;
                  uVar12 = uVar12 | uVar12 >> 2;
                  uVar12 = uVar12 | uVar12 >> 4;
                  uVar12 = uVar12 | uVar12 >> 8;
                  uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
                  if (uVar12 < 0x40) {
                    uVar12 = 0x40;
                  }
                  *(uint *)(lVar15 + 0x28) = uVar12;
                  puVar24 = operator_new((ulong)uVar12 << 4);
                  *(undefined8 **)(lVar15 + 0x18) = puVar24;
                  if (puVar27 == (ulong *)0x0) {
                    uVar12 = *(uint *)(lVar15 + 0x28);
                    *(undefined4 *)(lVar15 + 0x20) = 0;
                    *(undefined4 *)(lVar15 + 0x24) = 0;
                    puVar46 = puVar24 + (ulong)uVar12 * 2;
                    if (puVar24 == puVar46) {
                      iVar13 = 1;
                    }
                    else {
                      do {
                        if (puVar24 != (undefined8 *)0x0) {
                          *puVar24 = 0xfffffffffffffff8;
                        }
                        puVar24 = puVar24 + 2;
                      } while (puVar46 != puVar24);
                      puVar24 = *(undefined8 **)(lVar15 + 0x18);
                      uVar12 = *(uint *)(lVar15 + 0x28);
                      iVar13 = *(int *)(lVar15 + 0x20) + 1;
                    }
                  }
                  else {
                    *(undefined4 *)(lVar15 + 0x20) = 0;
                    *(undefined4 *)(lVar15 + 0x24) = 0;
                    puVar46 = puVar24 + (ulong)*(uint *)(lVar15 + 0x28) * 2;
                    for (; puVar24 != puVar46; puVar24 = puVar24 + 2) {
                      if (puVar24 != (undefined8 *)0x0) {
                        *puVar24 = 0xfffffffffffffff8;
                      }
                    }
                    for (puVar28 = puVar27; puVar17 != puVar28; puVar28 = puVar28 + 2) {
                      uVar31 = *puVar28;
                      if ((uVar31 != 0xfffffffffffffff8) && (uVar31 != 0xfffffffffffffff0)) {
                        lVar34 = *(long *)(lVar15 + 0x18);
                        if (*(int *)(lVar15 + 0x28) == 0) goto LAB_00b0f944;
                        uVar12 = *(int *)(lVar15 + 0x28) - 1;
                        uVar35 = (ulong)(((uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar31 >> 9) &
                                        uVar12);
                        puVar32 = (ulong *)(lVar34 + uVar35 * 0x10);
                        uVar30 = *(ulong *)(lVar34 + uVar35 * 0x10);
                        if ((uVar31 == uVar30) || (uVar30 == 0xfffffffffffffff8)) {
LAB_00b0f59c:
                          puVar33 = puVar32;
                        }
                        else {
                          iVar13 = 1;
                          puVar33 = (ulong *)0x0;
                          do {
                            if ((puVar33 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                              puVar33 = puVar32;
                            }
                            uVar5 = (int)uVar35 + iVar13;
                            iVar13 = iVar13 + 1;
                            uVar35 = (ulong)(uVar5 & uVar12);
                            puVar32 = (ulong *)(lVar34 + uVar35 * 0x10);
                            uVar30 = *(ulong *)(lVar34 + uVar35 * 0x10);
                            if (uVar31 == uVar30) goto LAB_00b0f59c;
                          } while (uVar30 != 0xfffffffffffffff8);
                          if (puVar33 == (ulong *)0x0) goto LAB_00b0f59c;
                        }
                        *puVar33 = uVar31;
                        uVar31 = puVar28[1];
                        puVar28[1] = 0;
                        puVar33[1] = uVar31;
                        *(int *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) + 1;
                        pvVar36 = (void *)puVar28[1];
                        if (pvVar36 != (void *)0x0) {
                          if (*(void **)((long)pvVar36 + 0x18) != (void *)0x0) {
                            operator_delete(*(void **)((long)pvVar36 + 0x18));
                          }
                          operator_delete(pvVar36);
                        }
                      }
                    }
                    operator_delete(puVar27);
                    puVar24 = *(undefined8 **)(lVar15 + 0x18);
                    uVar12 = *(uint *)(lVar15 + 0x28);
                    iVar13 = *(int *)(lVar15 + 0x20) + 1;
                  }
                  if (uVar12 == 0) {
LAB_00b0f7b0:
                    *(int *)(lVar15 + 0x20) = iVar13;
                    /* WARNING: Does not return */
                    pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0f7c0);
                    (*pcVar25)();
                  }
                  uVar31 = (ulong)(uVar12 - 1 &
                                  ((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9));
                  puVar27 = puVar24 + uVar31 * 2;
                  uVar35 = puVar24[uVar31 * 2];
                  if ((uVar21 == uVar35) || (uVar35 == 0xfffffffffffffff8)) {
LAB_00b0f670:
                    puVar28 = puVar27;
                  }
                  else {
                    iVar14 = 1;
                    puVar28 = (ulong *)0x0;
                    do {
                      if ((puVar28 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
                        puVar28 = puVar27;
                      }
                      uVar31 = (ulong)((int)uVar31 + iVar14 & uVar12 - 1);
                      iVar14 = iVar14 + 1;
                      puVar27 = puVar24 + uVar31 * 2;
                      uVar35 = puVar24[uVar31 * 2];
                      if (uVar21 == uVar35) goto LAB_00b0f670;
                    } while (uVar35 != 0xfffffffffffffff8);
LAB_00b0fe90:
                    if (puVar28 == (ulong *)0x0) goto LAB_00b0f670;
                  }
LAB_00b0f674:
                  *(int *)(lVar15 + 0x20) = iVar13;
                  if (*puVar28 != 0xfffffffffffffff8) {
                    *(int *)(lVar15 + 0x24) = *(int *)(lVar15 + 0x24) + -1;
                  }
                  *puVar28 = uVar21;
                  puVar28[1] = 0;
                }
                else {
                  uVar9 = uVar12 - 1;
                  uVar29 = (ulong)(uVar5 & uVar9);
                  if (uVar42 == puVar27[uVar29 * 2]) {
LAB_00b0ed94:
                    puVar17 = puVar27 + (ulong)uVar12 * 2;
                    if (puVar17 == puVar27 + uVar29 * 2) {
                      *(undefined1 *)(lVar15 + 0x40) = 0;
                      uVar29 = 0;
                    }
                    else {
                      uVar29 = (puVar27 + uVar29 * 2)[1];
                      *(undefined1 *)(lVar15 + 0x40) = 0;
                    }
                  }
                  else {
                    if (puVar27[uVar29 * 2] != 0xfffffffffffffff8) {
                      iVar13 = 1;
                      do {
                        uVar5 = (int)uVar29 + iVar13;
                        iVar13 = iVar13 + 1;
                        uVar29 = (ulong)(uVar5 & uVar9);
                        if (uVar42 == puVar27[uVar29 * 2]) goto LAB_00b0ed94;
                      } while (puVar27[uVar29 * 2] != 0xfffffffffffffff8);
                    }
                    *(undefined1 *)(lVar15 + 0x40) = 0;
                    puVar17 = puVar27 + (ulong)uVar12 * 2;
                    uVar29 = 0;
                  }
                  uVar5 = (uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9;
                  uVar35 = (ulong)(uVar9 & uVar5);
                  puVar28 = puVar27 + uVar35 * 2;
                  uVar31 = puVar27[uVar35 * 2];
                  if (uVar21 != uVar31) {
                    if (uVar31 != 0xfffffffffffffff8) {
                      iVar13 = 1;
                      puVar32 = (ulong *)0x0;
                      do {
                        if ((puVar32 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                          puVar32 = puVar28;
                        }
                        uVar35 = (ulong)((int)uVar35 + iVar13 & uVar9);
                        iVar13 = iVar13 + 1;
                        puVar28 = puVar27 + uVar35 * 2;
                        uVar31 = puVar27[uVar35 * 2];
                        if (uVar21 == uVar31) goto LAB_00b0edd0;
                      } while (uVar31 != 0xfffffffffffffff8);
                      if (puVar32 != (ulong *)0x0) {
                        puVar28 = puVar32;
                      }
                    }
                    iVar13 = *(int *)(lVar15 + 0x20) + 1;
                    if (uVar12 * 3 <= (uint)(iVar13 * 4)) goto LAB_00b0f4c4;
                    if (uVar12 >> 3 < (uVar12 - *(int *)(lVar15 + 0x24)) - iVar13)
                    goto LAB_00b0f674;
                    uVar9 = uVar9 | uVar9 >> 1;
                    uVar9 = uVar9 | uVar9 >> 2;
                    uVar9 = uVar9 | uVar9 >> 4;
                    uVar9 = uVar9 | uVar9 >> 8;
                    uVar12 = (uVar9 | uVar9 >> 0x10) + 1;
                    if (uVar12 < 0x40) {
                      uVar12 = 0x40;
                    }
                    *(uint *)(lVar15 + 0x28) = uVar12;
                    puVar24 = operator_new((ulong)uVar12 << 4);
                    *(undefined8 **)(lVar15 + 0x18) = puVar24;
                    *(undefined4 *)(lVar15 + 0x20) = 0;
                    *(undefined4 *)(lVar15 + 0x24) = 0;
                    uVar12 = *(uint *)(lVar15 + 0x28);
                    if (puVar27 == (ulong *)0x0) {
                      puVar46 = puVar24 + (ulong)uVar12 * 2;
                      if (puVar24 == puVar46) {
                        iVar13 = 1;
                      }
                      else {
                        do {
                          if (puVar24 != (undefined8 *)0x0) {
                            *puVar24 = 0xfffffffffffffff8;
                          }
                          puVar24 = puVar24 + 2;
                        } while (puVar46 != puVar24);
                        puVar24 = *(undefined8 **)(lVar15 + 0x18);
                        uVar12 = *(uint *)(lVar15 + 0x28);
                        iVar13 = *(int *)(lVar15 + 0x20) + 1;
                      }
                    }
                    else {
                      puVar46 = puVar24 + (ulong)uVar12 * 2;
                      for (; puVar24 != puVar46; puVar24 = puVar24 + 2) {
                        if (puVar24 != (undefined8 *)0x0) {
                          *puVar24 = 0xfffffffffffffff8;
                        }
                      }
                      for (puVar28 = puVar27; puVar17 != puVar28; puVar28 = puVar28 + 2) {
                        uVar31 = *puVar28;
                        if ((uVar31 != 0xfffffffffffffff8) && (uVar31 != 0xfffffffffffffff0)) {
                          lVar34 = *(long *)(lVar15 + 0x18);
                          if (*(int *)(lVar15 + 0x28) == 0) {
LAB_00b0f944:
                    /* WARNING: Does not return */
                            pcVar25 = (code *)SoftwareBreakpoint(1000,0xb0f950);
                            uRam0000000000000000 = uVar31;
                            (*pcVar25)();
                          }
                          uVar12 = *(int *)(lVar15 + 0x28) - 1;
                          uVar35 = (ulong)(((uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar31 >> 9) &
                                          uVar12);
                          puVar32 = (ulong *)(lVar34 + uVar35 * 0x10);
                          uVar30 = *(ulong *)(lVar34 + uVar35 * 0x10);
                          if ((uVar31 != uVar30) && (uVar30 != 0xfffffffffffffff8)) {
                            iVar13 = 1;
                            puVar33 = (ulong *)0x0;
                            do {
                              if ((puVar33 == (ulong *)0x0) && (uVar30 == 0xfffffffffffffff0)) {
                                puVar33 = puVar32;
                              }
                              uVar9 = (int)uVar35 + iVar13;
                              iVar13 = iVar13 + 1;
                              uVar35 = (ulong)(uVar9 & uVar12);
                              puVar32 = (ulong *)(lVar34 + uVar35 * 0x10);
                              uVar30 = *(ulong *)(lVar34 + uVar35 * 0x10);
                              if (uVar31 == uVar30) goto LAB_00b0f898;
                            } while (uVar30 != 0xfffffffffffffff8);
                            if (puVar33 != (ulong *)0x0) {
                              puVar32 = puVar33;
                            }
                          }
LAB_00b0f898:
                          *puVar32 = uVar31;
                          uVar31 = puVar28[1];
                          puVar28[1] = 0;
                          puVar32[1] = uVar31;
                          *(int *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) + 1;
                          pvVar36 = (void *)puVar28[1];
                          if (pvVar36 != (void *)0x0) {
                            if (*(void **)((long)pvVar36 + 0x18) != (void *)0x0) {
                              operator_delete(*(void **)((long)pvVar36 + 0x18));
                            }
                            operator_delete(pvVar36);
                          }
                        }
                      }
                      operator_delete(puVar27);
                      puVar24 = *(undefined8 **)(lVar15 + 0x18);
                      uVar12 = *(uint *)(lVar15 + 0x28);
                      iVar13 = *(int *)(lVar15 + 0x20) + 1;
                    }
                    if (uVar12 == 0) goto LAB_00b0f7b0;
                    uVar35 = (ulong)(uVar12 - 1 & uVar5);
                    puVar27 = puVar24 + uVar35 * 2;
                    uVar31 = puVar24[uVar35 * 2];
                    if ((uVar21 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
                      iVar14 = 1;
                      puVar28 = (ulong *)0x0;
                      do {
                        if ((puVar28 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                          puVar28 = puVar27;
                        }
                        uVar35 = (ulong)((int)uVar35 + iVar14 & uVar12 - 1);
                        iVar14 = iVar14 + 1;
                        puVar27 = puVar24 + uVar35 * 2;
                        uVar31 = puVar24[uVar35 * 2];
                        if (uVar21 == uVar31) goto LAB_00b0f670;
                      } while (uVar31 != 0xfffffffffffffff8);
                      goto LAB_00b0fe90;
                    }
                    goto LAB_00b0f670;
                  }
                }
LAB_00b0edd0:
                puVar27 = operator_new(0x38);
                *puVar27 = uVar21;
                puVar27[1] = uVar29;
                if (uVar29 == 0) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = *(int *)(uVar29 + 0x10) + 1;
                }
                *(int *)(puVar27 + 2) = iVar13;
                puVar27[3] = 0;
                puVar27[4] = 0;
                puVar27[5] = 0;
                *(undefined4 *)(puVar27 + 6) = 0xffffffff;
                *(undefined4 *)((long)puVar27 + 0x34) = 0xffffffff;
                puVar24 = *(undefined8 **)(uVar29 + 0x20);
                local_48 = puVar27;
                if (puVar24 == *(undefined8 **)(uVar29 + 0x28)) {
                  FUN_00b0e194(uVar29 + 0x18,&local_48);
                }
                else {
                  lVar15 = 0;
                  if (puVar24 != (undefined8 *)0x0) {
                    *puVar24 = puVar27;
                    lVar15 = *(long *)(uVar29 + 0x20);
                  }
                  *(long *)(uVar29 + 0x20) = lVar15 + 8;
                }
                pvVar36 = (void *)puVar28[1];
                puVar28[1] = (ulong)puVar27;
                if (pvVar36 != (void *)0x0) {
                  if (*(void **)((long)pvVar36 + 0x18) != (void *)0x0) {
                    operator_delete(*(void **)((long)pvVar36 + 0x18));
                  }
                  operator_delete(pvVar36);
                }
              }
            }
          }
LAB_00b0ee6c:
          FUN_00e7d0bc(uVar42);
          FUN_00ecdbac();
          FUN_00e7f254(uVar22,uVar42);
          local_30 = FUN_00e7ced4(uVar42);
          local_48 = (ulong *)0x0;
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          local_40 = uVar42;
          local_38 = (ulong *)(lVar40 + 0x10);
          puVar24 = (undefined8 *)
                    FUN_00b0c284(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x60),
                                 &local_48,0);
          local_68 = 1;
          local_67 = 1;
          uVar43 = **(undefined8 **)(*plVar38 + 0x10);
          local_50 = 1;
          local_4f = 1;
          lVar40 = FUN_00f0bbf8(0x40,1);
          FUN_00ed2af8(lVar40,uVar43,plVar38,local_60,1,0);
          puVar27 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar40);
            uVar42 = *puVar27;
            *(ulong *)(lVar40 + 0x18) = uVar42;
            *(ulong **)(lVar40 + 0x20) = puVar27;
            *(ulong *)(uVar42 + 8) = lVar40 + 0x18U;
            *puVar27 = lVar40 + 0x18U;
          }
          FUN_00f115ec(lVar40,local_78,1);
          if (local_48 != (ulong *)0x0) {
            local_88 = local_48;
            ppuVar3 = (ulong **)(lVar40 + 0x30);
            FUN_00ef4498(&local_88,local_48,2);
            if (ppuVar3 == &local_88) {
              if (local_88 != (ulong *)0x0) {
                FUN_00ef1b74(&local_88);
              }
            }
            else {
              if (*(long *)(lVar40 + 0x30) != 0) {
                FUN_00ef1b74(ppuVar3);
              }
              *(ulong **)(lVar40 + 0x30) = local_88;
              if (local_88 != (ulong *)0x0) {
                FUN_00ef4ba0(&local_88,local_88,ppuVar3);
              }
            }
          }
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(puVar24 + 2) < 0x11) && (*(byte *)(lVar40 + 0x10) < 0x11)) {
            local_d8 = FUN_00e9ba8c(0x20,puVar24,lVar40,0);
            if ((DAT_013e6440 & 1) != 0) goto LAB_00b0f178;
LAB_00b0f074:
            iVar13 = __cxa_guard_acquire(&DAT_013e6440);
            if (iVar13 != 0) {
              FUN_00fe35c0(&DAT_013e6438,0xfffff,0x100000);
              __cxa_guard_release(&DAT_013e6440);
            }
            iVar13 = DAT_013e6438;
            if ((DAT_013e6440 & 1) == 0) {
              iVar14 = __cxa_guard_acquire(&DAT_013e6440);
              if (iVar14 == 0) {
              }
              else {
                FUN_00fe35c0(&DAT_013e6438,0xfffff,0x100000);
                __cxa_guard_release(&DAT_013e6440);
              }
            }
          }
          else {
            local_50 = 1;
            local_4f = 1;
            local_d8 = FUN_00f0bbf8(0x38,2);
            puVar46 = (undefined8 *)*puVar24;
            if (*(char *)(puVar46 + 1) == '\x10') {
              uVar43 = FUN_00f04f18(*puVar46);
              uVar43 = FUN_00f08c08(uVar43,*(undefined4 *)(puVar46 + 4));
            }
            else {
              uVar43 = FUN_00f04f18(*puVar46);
            }
            FUN_00ed5bb0(local_d8,uVar43,0x34,0x20,puVar24,lVar40,local_60,0,0);
            puVar27 = local_38;
            if (local_40 == 0) {
              FUN_00f115ec(local_d8,local_78,1);
              puVar27 = local_88;
              local_88 = local_48;
            }
            else {
              FUN_00e7cee0(local_40 + 0x28,local_d8);
              uVar42 = *puVar27;
              *(ulong *)(local_d8 + 0x18) = uVar42;
              *(ulong **)(local_d8 + 0x20) = puVar27;
              *(ulong *)(uVar42 + 8) = local_d8 + 0x18U;
              *puVar27 = local_d8 + 0x18U;
              FUN_00f115ec(local_d8,local_78,1);
              puVar27 = local_88;
              local_88 = local_48;
            }
            local_48 = local_88;
            if (local_88 != (ulong *)0x0) {
              ppuVar3 = (ulong **)(local_d8 + 0x30);
              FUN_00ef4498(&local_88,local_88,2);
              if (ppuVar3 == &local_88) {
                puVar27 = local_88;
                if (local_88 != (ulong *)0x0) {
                  FUN_00ef1b74(&local_88);
                  puVar27 = local_88;
                }
              }
              else {
                if (*(long *)(local_d8 + 0x30) != 0) {
                  FUN_00ef1b74(ppuVar3);
                }
                *(ulong **)(local_d8 + 0x30) = local_88;
                puVar27 = local_88;
                if (local_88 != (ulong *)0x0) {
                  FUN_00ef4ba0(&local_88,local_88,ppuVar3);
                  puVar27 = local_88;
                }
              }
            }
            local_88 = puVar27;
            if ((DAT_013e6440 & 1) == 0) goto LAB_00b0f074;
LAB_00b0f178:
            iVar13 = DAT_013e6438;
          }
          iVar14 = DAT_013e6438;
          local_60[0] = (ulong *)FUN_00ec4f80(*(undefined8 *)(param_1 + 0x58));
          lVar40 = FUN_00eec12c(local_60,iVar13,-0x80000000 - iVar14);
          lVar15 = FUN_00f0bbf8(0x38,3);
          FUN_00ed2624(lVar15,uVar22,uVar21,local_d8,0);
          if (lVar40 != 0) {
            FUN_00efbf54(lVar15,2,lVar40);
          }
          puVar27 = local_38;
          local_50 = 1;
          local_4f = 1;
          if (local_40 == 0) {
            FUN_00f115ec(lVar15,local_60);
            puVar27 = local_78[0];
            local_78[0] = local_48;
          }
          else {
            FUN_00e7cee0(local_40 + 0x28,lVar15);
            uVar42 = *puVar27;
            *(ulong *)(lVar15 + 0x18) = uVar42;
            *(ulong **)(lVar15 + 0x20) = puVar27;
            *(ulong *)(uVar42 + 8) = lVar15 + 0x18U;
            *puVar27 = lVar15 + 0x18U;
            FUN_00f115ec(lVar15,local_60,1);
            puVar27 = local_78[0];
            local_78[0] = local_48;
          }
          local_48 = local_78[0];
          if (local_78[0] != (ulong *)0x0) {
            ppuVar3 = (ulong **)(lVar15 + 0x30);
            FUN_00ef4498(local_78,local_78[0],2);
            if (ppuVar3 == local_78) {
              if (local_78[0] != (ulong *)0x0) {
                FUN_00ef1b74(local_78);
              }
            }
            else {
              if (*(long *)(lVar15 + 0x30) != 0) {
                FUN_00ef1b74(ppuVar3);
              }
              *(ulong **)(lVar15 + 0x30) = local_78[0];
              if (local_78[0] != (ulong *)0x0) {
                FUN_00ef4ba0(local_78,local_78[0],ppuVar3);
              }
            }
            goto joined_r0x00b0f298;
          }
        }
        else {
          local_30 = FUN_00f0e9b0(lVar15);
          local_48 = (ulong *)0x0;
          local_38 = (ulong *)(lVar15 + 0x18);
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          local_40 = *(ulong *)(lVar15 + 0x28);
          local_60[0] = *(ulong **)(lVar15 + 0x30);
          if (local_60[0] == (ulong *)0x0) {
            local_48 = (ulong *)0x0;
          }
          else {
            FUN_00ef4498(local_60,local_60[0],2);
            if (local_48 != (ulong *)0x0) {
              FUN_00ef1b74(&local_48);
            }
            local_48 = local_60[0];
            if (local_60[0] != (ulong *)0x0) {
              FUN_00ef4ba0(local_60,local_60[0],&local_48);
            }
          }
          local_67 = 1;
          local_78[0] = (ulong *)0x129c440;
          local_68 = 3;
          uVar43 = **(undefined8 **)(*plVar38 + 0x10);
          local_50 = 1;
          local_4f = 1;
          puVar17 = (ulong *)FUN_00f0bbf8(0x40,1);
          FUN_00ed2af8(puVar17,uVar43,plVar38,local_60,1,0);
          puVar27 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,puVar17);
            uVar42 = *puVar27;
            puVar17[3] = uVar42;
            puVar17[4] = (ulong)puVar27;
            *(ulong **)(uVar42 + 8) = puVar17 + 3;
            *puVar27 = (ulong)(puVar17 + 3);
          }
          FUN_00f115ec(puVar17,local_78,1);
          if (local_48 != (ulong *)0x0) {
            local_88 = local_48;
            ppuVar3 = (ulong **)(puVar17 + 6);
            FUN_00ef4498(&local_88,local_48,2);
            if (ppuVar3 == &local_88) {
              if (local_88 != (ulong *)0x0) {
                FUN_00ef1b74(&local_88);
              }
            }
            else {
              if (puVar17[6] != 0) {
                FUN_00ef1b74(ppuVar3);
              }
              puVar17[6] = (ulong)local_88;
              if (local_88 != (ulong *)0x0) {
                FUN_00ef4ba0(&local_88,local_88,ppuVar3);
              }
            }
          }
          lVar34 = local_10;
          lVar15 = local_18;
          local_68 = 1;
          local_67 = 1;
          lVar40 = local_18 + local_10 * 0x20;
          lVar44 = **(long **)(*plVar16 + 0x10);
          local_50 = 1;
          local_4f = 1;
          local_88 = puVar17;
          if (lVar40 == local_18) {
            plVar18 = (long *)FUN_00f0bc48(0x48,2,(int)local_10 << 4);
            plVar20 = plVar18 + -6;
            iVar13 = 2;
            uVar43 = **(undefined8 **)(lVar44 + 0x10);
            local_e0 = lVar40;
          }
          else {
            iVar13 = 0;
            lVar39 = local_18;
            do {
              lVar37 = lVar39 + 0x20;
              iVar13 = iVar13 + (int)(*(long *)(lVar39 + 0x10) - *(long *)(lVar39 + 8) >> 3);
              lVar39 = lVar37;
            } while (lVar40 != lVar37);
            local_e0 = local_18;
            plVar18 = (long *)FUN_00f0bc48(0x48,iVar13 + 2,(int)local_10 << 4);
            uVar42 = 0;
            uVar43 = **(undefined8 **)(lVar44 + 0x10);
            lVar39 = lVar15;
            do {
              lVar37 = lVar39 + 0x20;
              uVar42 = (ulong)(uint)((int)uVar42 +
                                    (int)(*(long *)(lVar39 + 0x10) - *(long *)(lVar39 + 8) >> 3));
              lVar39 = lVar37;
            } while (lVar40 != lVar37);
            iVar13 = 0;
            plVar20 = plVar18 + (uVar42 + 1) * -3 + -3;
            do {
              lVar39 = lVar15 + 0x20;
              iVar13 = iVar13 + (int)(*(long *)(lVar15 + 0x10) - *(long *)(lVar15 + 8) >> 3);
              lVar15 = lVar39;
            } while (lVar40 != lVar39);
            iVar13 = iVar13 + 2;
          }
          FUN_00ecda34(plVar18,uVar43,0x37,plVar20,iVar13,0);
          plVar18[7] = 0;
          FUN_00ed19b4(plVar18,lVar44,plVar16,&local_88,1,local_e0,lVar34,local_60);
          uVar7 = local_20;
          bVar8 = *(byte *)(plVar18 + 2);
          if (bVar8 < 0x18) {
            if (bVar8 != 5) goto LAB_00b0e614;
            uVar12 = (uint)*(ushort *)((long)plVar18 + 0x12);
            if (uVar12 != 0x35) goto LAB_00b0e604;
LAB_00b0e724:
            if (local_28 != 0) {
              FUN_00efbf54(plVar18,3);
            }
            FUN_00ecdf6c(plVar18,uVar7);
          }
          else {
            uVar12 = bVar8 - 0x18;
            if (uVar12 == 0x35) goto LAB_00b0e724;
LAB_00b0e604:
            if ((uVar12 < 0x35) || (2 < uVar12 - 0x3c)) {
              cVar11 = *(char *)(*plVar18 + 8);
              if (cVar11 == '\x10') {
                cVar11 = *(char *)(**(long **)(*plVar18 + 0x10) + 8);
              }
              if ((byte)(cVar11 - 1U) < 6) goto LAB_00b0e724;
            }
          }
LAB_00b0e614:
          puVar27 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,plVar18);
            uVar42 = *puVar27;
            plVar18[4] = (long)puVar27;
            plVar18[3] = uVar42;
            *(long **)(uVar42 + 8) = plVar18 + 3;
            *puVar27 = (ulong)(plVar18 + 3);
          }
          FUN_00f115ec(plVar18,local_78,1);
          if (local_48 != (ulong *)0x0) {
            local_60[0] = local_48;
            ppuVar3 = (ulong **)(plVar18 + 6);
            FUN_00ef4498(local_60,local_48,2);
            if (ppuVar3 == local_60) {
              if (local_60[0] != (ulong *)0x0) {
                FUN_00ef1b74(local_60);
              }
            }
            else {
              if (plVar18[6] != 0) {
                FUN_00ef1b74(ppuVar3);
              }
              *ppuVar3 = local_60[0];
              if (local_60[0] != (ulong *)0x0) {
                FUN_00ef4ba0(local_60,local_60[0],ppuVar3);
              }
            }
          }
          plVar18[7] = plVar16[0xe];
          *(ushort *)((long)plVar18 + 0x12) =
               *(ushort *)((long)plVar18 + 0x12) & 3 |
               (*(ushort *)((long)plVar16 + 0x12) >> 4 & 0x3ff) << 2 |
               *(ushort *)((long)plVar18 + 0x12) & 0x8000;
joined_r0x00b0f298:
          puVar27 = local_78[0];
          if (local_48 != (ulong *)0x0) {
            FUN_00ef1b74(&local_48);
            puVar27 = local_78[0];
          }
        }
        local_78[0] = puVar27;
        bVar10 = false;
        lVar40 = lVar41;
        if (lVar1 == lVar41) goto LAB_00b0e6ec;
      }
      lVar40 = lVar41;
    } while (lVar1 != lVar41);
  }
LAB_00b0e6ec:
  return *(char *)(param_1 + 0x130);
}

