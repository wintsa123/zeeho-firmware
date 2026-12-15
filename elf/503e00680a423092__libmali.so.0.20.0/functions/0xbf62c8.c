// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf62c8
// address: 0xbf62c8
// body: available
// range: 0xbf62c8-0xbf7153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bf65d0) */
/* WARNING: Removing unreachable block (ram,0x00bf65e4) */

undefined1 FUN_00bf62c8(long param_1,long param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  void *pvVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 **ppuVar21;
  undefined8 **ppuVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  long *local_d0;
  long *local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  void *local_a0;
  uint local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  void *local_78;
  uint local_70;
  undefined1 local_68;
  undefined1 local_67;
  long local_60;
  long *local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined8 *local_40 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar4 = FUN_00f014e4();
  if (cVar4 != '\0') {
    return 0;
  }
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar6[1];
    if (puVar20 == (undefined8 *)puVar6[2]) goto LAB_00bf637c;
    if ((undefined *)*puVar20 != &DAT_013f8218) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar6[2] == puVar20) goto LAB_00bf637c;
      } while ((undefined *)*puVar20 != &DAT_013f8218);
    }
    plVar7 = (long *)puVar20[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f8218);
  }
  lVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8218);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar6[1];
    if (puVar20 == (undefined8 *)puVar6[2]) goto LAB_00bf637c;
    if ((undefined *)*puVar20 != &DAT_013f8538) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar6[2] == puVar20) goto LAB_00bf637c;
      } while ((undefined *)*puVar20 != &DAT_013f8538);
    }
    plVar7 = (long *)puVar20[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f8538);
  }
  uVar9 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8538);
  uVar9 = FUN_00e3bbdc(uVar9,param_2);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar6[1];
    if (puVar20 == (undefined8 *)puVar6[2]) {
LAB_00bf637c:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xbf6388);
      (*pcVar2)();
    }
    if ((undefined *)*puVar20 != &DAT_013f4188) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar6[2] == puVar20) goto LAB_00bf637c;
      } while ((undefined *)*puVar20 != &DAT_013f4188);
    }
    plVar7 = (long *)puVar20[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f4188);
  }
  lVar10 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f4188);
  uVar11 = *(undefined8 *)(lVar10 + 0x28);
  lVar10 = FUN_00e3b28c(uVar9,1);
  if ((lVar10 != 0) && ((*(byte *)(*(long *)(lVar8 + 0xe8) + 0x4a) >> 4 & 3) != 0)) {
    lVar10 = *(long *)(*(long *)(param_2 + 0x50) + 8);
    if (lVar10 != param_2 + 0x48) {
      cVar4 = '\0';
      do {
        if (lVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xbf6618);
          (*pcVar2)();
        }
        lVar28 = *(long *)(lVar10 + 0x18);
        if (lVar28 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xbf6610);
          (*pcVar2)();
        }
        if (*(char *)(lVar28 + -8) == 'N') {
          lVar29 = lVar28 + -0x18;
          uVar12 = (ulong)*(uint *)(lVar28 + -4) & 0xfffffff;
          uVar5 = (uint)uVar12;
          if (1 < uVar5) {
            lVar25 = lVar29 + uVar12 * -0x18;
            if ((*(byte *)(lVar28 + -1) >> 6 & 1) == 0) {
              lVar26 = 0;
              lVar23 = 0;
              do {
                lVar24 = *(long *)(lVar25 + lVar23 * 3);
                cVar3 = *(char *)(lVar24 + 0x10);
                if (cVar3 != '\r') {
                  if (((lVar26 != 0) || (cVar3 != 'L')) ||
                     (lVar26 = (ulong)*(uint *)(lVar28 + 0x20) * 0x18 + 8 + lVar23,
                     *(long *)(lVar24 + 0x28) != *(long *)(lVar29 + lVar26 + uVar12 * -0x18)))
                  goto LAB_00bf6534;
                  lVar26 = *(long *)(lVar25 + lVar26);
                }
                lVar23 = lVar23 + 8;
              } while (lVar23 != ((ulong)(uVar5 - 1) + 1) * 8);
            }
            else {
              lVar25 = 0;
              lVar26 = 0;
              do {
                lVar23 = *(long *)(*(long *)(lVar28 + -0x20) + lVar25 * 3);
                cVar3 = *(char *)(lVar23 + 0x10);
                if ((cVar3 != '\r') &&
                   (((lVar26 != 0 || (cVar3 != 'L')) ||
                    (lVar26 = *(long *)(*(long *)(lVar28 + -0x20) + lVar25 +
                                       (ulong)*(uint *)(lVar28 + 0x20) * 0x18 + 8),
                    *(long *)(lVar23 + 0x28) != lVar26)))) goto LAB_00bf6534;
                lVar25 = lVar25 + 8;
              } while (lVar25 != ((ulong)(uVar5 - 1) + 1) * 8);
            }
            if ((lVar26 != 0) && (lVar25 = FUN_00e7d818(lVar26), *(long *)(lVar28 + 0x10) == lVar25)
               ) {
              uVar12 = (ulong)*(uint *)(lVar28 + -4) & 0xfffffff;
              if ((*(uint *)(lVar28 + -4) & 0xfffffff) == 0) {
                local_c8 = (long *)0x0;
                local_d0 = (long *)0x0;
              }
              else {
                local_d0 = operator_new(uVar12 * 8);
                local_c8 = local_d0 + uVar12;
                memset(local_d0,0,uVar12 * 8);
              }
              iVar19 = (int)uVar12 + -1;
              if (iVar19 < 1) {
LAB_00bf6bdc:
                *local_d0 = lVar26;
                local_90 = local_d0;
                local_88 = local_c8;
                local_80 = local_c8;
              }
              else {
                if (*(short *)(lVar26 + 0x12) == 0) {
                  lVar25 = 0;
                  while( true ) {
                    *(long *)((long)local_d0 + lVar25 + (long)iVar19 * 8) = lVar26;
                    lVar26 = FUN_00e7d574(lVar26);
                    if (lVar26 == 0) break;
                    uVar13 = (ulong)*(uint *)(lVar28 + -4) & 0xfffffff;
                    iVar18 = (int)uVar13;
                    if (iVar18 == 0) break;
                    lVar23 = (ulong)*(uint *)(lVar28 + 0x20) * 0x18;
                    if ((*(byte *)(lVar28 + -1) >> 6 & 1) == 0) {
                      iVar15 = 0;
                      lVar23 = lVar29 + lVar23 + uVar13 * -0x18;
                      while (lVar26 != *(long *)(lVar23 + 8)) {
                        iVar15 = iVar15 + 1;
                        lVar23 = lVar23 + 8;
                        if (iVar18 == iVar15) goto LAB_00bf678c;
                      }
                    }
                    else {
                      iVar15 = 0;
                      lVar23 = *(long *)(lVar28 + -0x20) + lVar23;
                      while (lVar26 != *(long *)(lVar23 + 8)) {
                        iVar15 = iVar15 + 1;
                        lVar23 = lVar23 + 8;
                        if (iVar18 == iVar15) goto LAB_00bf678c;
                      }
                    }
                    if (iVar15 < 0) break;
                    if (lVar25 == (ulong)((int)uVar12 - 2) * -8) goto LAB_00bf6bdc;
                    lVar25 = lVar25 + -8;
                    if (*(short *)(lVar26 + 0x12) != 0) break;
                  }
                }
LAB_00bf678c:
                local_90 = (long *)0x0;
                local_88 = (long *)0x0;
                local_80 = (long *)0x0;
                if (local_d0 == (long *)0x0) goto LAB_00bf6534;
                operator_delete(local_d0);
              }
              if (local_90 != local_88) {
                FUN_00bf49b0(&local_60,&local_90,lVar29,uVar11);
                plVar16 = (long *)CONCAT44(uStack_4c,local_50);
                uVar12 = ((long)plVar16 - (long)local_58 >> 3) * 0x4ec4ec4ec4ec4ec5;
                plVar7 = local_58;
                if ((1 < (int)uVar12) && (1 < uVar12)) {
                  uVar12 = 1;
                  lVar28 = 0;
                  do {
                    lVar29 = *(long *)((long)plVar7 + lVar28 + 0x20);
                    if ((lVar29 == 0) ||
                       (lVar29 = *(long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff) *
                                                    -0x18), lVar29 == 0)) {
                      lVar25 = *(long *)((long)plVar7 + lVar28 + 0x88);
                      lVar29 = 0;
                      if (lVar25 != 0) goto LAB_00bf6830;
LAB_00bf6888:
                      lVar29 = *(long *)((long)plVar7 + lVar28 + 0x40);
                      if ((lVar29 != 0) &&
                         (lVar29 = *(long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff)
                                                      * -0x18), lVar29 != 0)) {
                        lVar25 = *(long *)((long)plVar7 + lVar28 + 0xa8);
                        if (lVar25 != 0) {
LAB_00bf68b4:
                          if (*(long *)(lVar25 + ((ulong)*(uint *)(lVar25 + 0x14) & 0xfffffff) *
                                                 -0x18) == lVar29) goto LAB_00bf68d4;
                        }
                        goto LAB_00bf6850;
                      }
                      lVar25 = *(long *)((long)plVar7 + lVar28 + 0xa8);
                      lVar29 = 0;
                      if (lVar25 != 0) goto LAB_00bf68b4;
LAB_00bf68d4:
                      local_98 = *(uint *)((long)plVar7 + lVar28 + 0x38);
                      if (local_98 < 0x41) {
                        local_a0 = *(void **)((long)plVar7 + lVar28 + 0x30);
                      }
                      else {
                        FUN_00fd8bd8(&local_a0);
                      }
                      iVar18 = *(int *)((long)plVar7 + lVar28 + 0x60);
                      iVar19 = iVar18 + 7;
                      if (-1 < iVar18) {
                        iVar19 = iVar18;
                      }
                      FUN_00fd902c(&local_a0,(long)(iVar19 >> 3));
                      uVar5 = local_98;
                      local_70 = local_98;
                      local_78 = local_a0;
                      local_98 = 0;
                      if (uVar5 < 0x41) {
                        cVar3 = local_a0 == *(void **)((long)plVar7 + lVar28 + 0x98);
                      }
                      else {
                        cVar3 = FUN_00fd9568(&local_78,(long)plVar7 + lVar28 + 0x98);
                      }
                      if (cVar3 == '\0') {
                        cVar3 = '\0';
                        uVar5 = local_70;
                      }
                      else {
                        local_b8 = *(uint *)((long)plVar7 + lVar28 + 0x58);
                        if (local_b8 < 0x41) {
                          local_c0 = *(void **)((long)plVar7 + lVar28 + 0x50);
                        }
                        else {
                          FUN_00fd8bd8(&local_c0);
                        }
                        iVar18 = *(int *)((long)plVar7 + lVar28 + 0x60);
                        iVar19 = iVar18 + 7;
                        if (-1 < iVar18) {
                          iVar19 = iVar18;
                        }
                        FUN_00fd902c(&local_c0,(long)(iVar19 >> 3));
                        uVar1 = local_b8;
                        pvVar14 = local_c0;
                        local_a8 = local_b8;
                        local_b0 = local_c0;
                        local_b8 = 0;
                        if (uVar1 < 0x41) {
                          cVar3 = local_c0 == *(void **)((long)plVar7 + lVar28 + 0xb8);
                        }
                        else {
                          cVar3 = FUN_00fd9568(&local_b0,(long)plVar7 + lVar28 + 0xb8);
                          if (pvVar14 != (void *)0x0) {
                            operator_delete__(pvVar14);
                            if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
                              operator_delete__(local_c0);
                            }
                          }
                        }
                      }
                      if ((0x40 < uVar5) && (local_78 != (void *)0x0)) {
                        operator_delete__(local_78);
                      }
                      if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
                        operator_delete__(local_a0);
                      }
                      if (cVar3 == '\0') {
                        plVar16 = (long *)CONCAT44(uStack_4c,local_50);
                        plVar7 = local_58;
                        goto LAB_00bf6850;
                      }
                      plVar16 = (long *)CONCAT44(uStack_4c,local_50);
                      plVar17 = plVar16;
                      plVar7 = local_58;
                      if (local_58 != plVar16) {
                        do {
                          uVar12 = (ulong)*(uint *)(local_60 + 0x14) & 0xfffffff;
                          iVar19 = (int)uVar12;
                          if (iVar19 != 0) {
                            lVar28 = (ulong)*(uint *)(local_60 + 0x38) * 0x18;
                            if ((*(byte *)(local_60 + 0x17) >> 6 & 1) == 0) {
                              iVar18 = 0;
                              lVar28 = local_60 + lVar28 + uVar12 * -0x18;
                              do {
                                if (*plVar7 == *(long *)(lVar28 + 8)) goto LAB_00bf6c78;
                                iVar18 = iVar18 + 1;
                                lVar28 = lVar28 + 8;
                              } while (iVar18 != iVar19);
                            }
                            else {
                              iVar18 = 0;
                              lVar28 = *(long *)(local_60 + -8) + lVar28;
                              do {
                                if (*plVar7 == *(long *)(lVar28 + 8)) goto LAB_00bf6c78;
                                iVar18 = iVar18 + 1;
                                lVar28 = lVar28 + 8;
                              } while (iVar19 != iVar18);
                            }
                          }
                          iVar18 = -1;
LAB_00bf6c78:
                          plVar7 = plVar7 + 0xd;
                          FUN_00ed0ec4(local_60,iVar18,0);
                        } while (plVar16 != plVar7);
                        plVar16 = (long *)CONCAT44(uStack_4c,local_50);
                        plVar17 = local_58;
                      }
                      puVar6 = (undefined8 *)*plVar17;
                      if (*(long *)(puVar6[7] + 0x50) == 0) {
                        lVar28 = 0;
                      }
                      else {
                        lVar28 = *(long *)(puVar6[7] + 0x50) + -0x18;
                      }
                      uVar12 = ((long)plVar16 - (long)plVar17 >> 3) * 0x4ec4ec4ec4ec4ec5;
                      if (1 < uVar12) {
                        if (plVar17[0xd] != lVar28) {
                          uVar13 = 1;
                          plVar7 = plVar17 + 0x1a;
                          do {
                            uVar13 = uVar13 + 1;
                            if (uVar13 == uVar12) goto LAB_00bf6cec;
                            lVar29 = *plVar7;
                            plVar7 = plVar7 + 0xd;
                          } while (lVar29 != lVar28);
                        }
                        uVar9 = FUN_00e7ced4(lVar28);
                        local_68 = 1;
                        local_67 = 1;
                        uVar27 = *(undefined8 *)(lVar28 + 0x38);
                        pvVar14 = operator_new(0x40);
                        FUN_00e7e364(pvVar14,uVar9,&local_78,uVar27,lVar28);
                        uVar9 = FUN_00f0bbf8(0x38,1);
                        FUN_00ed26a8(uVar9,lVar28,pvVar14);
                        puVar6 = (undefined8 *)*local_58;
                        plVar17 = local_58;
                      }
LAB_00bf6cec:
                      if (local_40[0] != puVar6) {
                        FUN_00f11284();
                        local_40[0] = (undefined8 *)*local_58;
                        plVar17 = local_58;
                      }
                      uVar12 = (CONCAT44(uStack_4c,local_50) - (long)plVar17 >> 3) *
                               0x4ec4ec4ec4ec4ec5;
                      if (uVar12 < 2) {
                        lVar28 = 1;
                      }
                      else {
                        iVar19 = 1;
                        uVar13 = 1;
                        lVar28 = 0;
                        do {
                          lVar29 = *(long *)((long)plVar17 + lVar28 + 0x20);
                          if ((lVar29 == 0) ||
                             (lVar29 = *(long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) &
                                                          0xfffffff) * -0x18), lVar29 == 0)) {
                            lVar25 = *(long *)((long)plVar17 + lVar28 + 0x88);
                            lVar29 = 0;
                            if (lVar25 != 0) goto LAB_00bf6d64;
LAB_00bf6df4:
                            lVar29 = *(long *)((long)plVar17 + lVar28 + 0x40);
                            if ((lVar29 != 0) &&
                               (lVar29 = *(long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) &
                                                            0xfffffff) * -0x18), lVar29 != 0)) {
                              lVar25 = *(long *)((long)plVar17 + lVar28 + 0xa8);
                              if (lVar25 != 0) goto LAB_00bf6e20;
                              goto LAB_00bf6d84;
                            }
                            lVar25 = *(long *)((long)plVar17 + lVar28 + 0xa8);
                            lVar29 = 0;
                            if (lVar25 != 0) {
LAB_00bf6e20:
                              if (lVar29 != *(long *)(lVar25 + ((ulong)*(uint *)(lVar25 + 0x14) &
                                                               0xfffffff) * -0x18))
                              goto LAB_00bf6d84;
                            }
                            local_98 = *(uint *)((long)plVar17 + lVar28 + 0x38);
                            if (local_98 < 0x41) {
                              local_a0 = *(void **)((long)plVar17 + lVar28 + 0x30);
                            }
                            else {
                              FUN_00fd8bd8(&local_a0);
                            }
                            iVar15 = *(int *)((long)plVar17 + lVar28 + 0x60);
                            iVar18 = iVar15 + 7;
                            if (-1 < iVar15) {
                              iVar18 = iVar15;
                            }
                            FUN_00fd902c(&local_a0,(long)(iVar18 >> 3));
                            uVar5 = local_98;
                            local_70 = local_98;
                            local_78 = local_a0;
                            local_98 = 0;
                            if (uVar5 < 0x41) {
                              cVar4 = local_a0 == *(void **)((long)plVar17 + lVar28 + 0x98);
                            }
                            else {
                              cVar4 = FUN_00fd9568(&local_78,(long)plVar17 + lVar28 + 0x98);
                            }
                            if (cVar4 == '\0') {
                              cVar4 = '\0';
                              uVar5 = local_70;
                            }
                            else {
                              local_b8 = *(uint *)((long)plVar17 + lVar28 + 0x58);
                              if (local_b8 < 0x41) {
                                local_c0 = *(void **)((long)plVar17 + lVar28 + 0x50);
                              }
                              else {
                                FUN_00fd8bd8(&local_c0);
                              }
                              iVar15 = *(int *)((long)plVar17 + lVar28 + 0x60);
                              iVar18 = iVar15 + 7;
                              if (-1 < iVar15) {
                                iVar18 = iVar15;
                              }
                              FUN_00fd902c(&local_c0,(long)(iVar18 >> 3));
                              uVar1 = local_b8;
                              pvVar14 = local_c0;
                              local_a8 = local_b8;
                              local_b0 = local_c0;
                              local_b8 = 0;
                              if (uVar1 < 0x41) {
                                cVar4 = local_c0 == *(void **)((long)plVar17 + lVar28 + 0xb8);
                              }
                              else {
                                cVar4 = FUN_00fd9568(&local_b0,(long)plVar17 + lVar28 + 0xb8);
                                if (((pvVar14 != (void *)0x0) &&
                                    (operator_delete__(pvVar14), 0x40 < local_b8)) &&
                                   (local_c0 != (void *)0x0)) {
                                  operator_delete__(local_c0);
                                }
                              }
                            }
                            if ((0x40 < uVar5) && (local_78 != (void *)0x0)) {
                              operator_delete__(local_78);
                            }
                            if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
                              operator_delete__(local_a0);
                            }
                            if (cVar4 == '\0') goto LAB_00bf6d84;
                            iVar19 = iVar19 + 1;
                          }
                          else {
                            lVar25 = *(long *)((long)plVar17 + lVar28 + 0x88);
                            if (lVar25 != 0) {
LAB_00bf6d64:
                              if (lVar29 == *(long *)(lVar25 + ((ulong)*(uint *)(lVar25 + 0x14) &
                                                               0xfffffff) * -0x18))
                              goto LAB_00bf6df4;
                            }
LAB_00bf6d84:
                            lVar29 = (long)iVar19;
                            iVar19 = 1;
                            FUN_00bf16e0(local_40,local_58 + (uVar13 - lVar29) * 0xd,lVar29,
                                         *(undefined8 *)((long)local_58 + lVar28 + 0x68),local_60,
                                         lVar8 + 0xe8);
                          }
                          uVar13 = uVar13 + 1;
                          uVar12 = (CONCAT44(uStack_4c,local_50) - (long)local_58 >> 3) *
                                   0x4ec4ec4ec4ec4ec5;
                          plVar17 = local_58;
                          lVar28 = lVar28 + 0x68;
                        } while (uVar13 < uVar12);
                        lVar28 = (long)iVar19;
                      }
                      FUN_00bf16e0(local_40,plVar17 + (uVar12 - lVar28) * 0xd,lVar28,0,local_60,
                                   lVar8 + 0xe8);
                      plVar16 = (long *)CONCAT44(uStack_4c,local_50);
                      plVar7 = local_58;
                      goto LAB_00bf6b60;
                    }
                    lVar25 = *(long *)((long)plVar7 + lVar28 + 0x88);
                    if (lVar25 != 0) {
LAB_00bf6830:
                      if (*(long *)(lVar25 + ((ulong)*(uint *)(lVar25 + 0x14) & 0xfffffff) * -0x18)
                          == lVar29) goto LAB_00bf6888;
                    }
LAB_00bf6850:
                    uVar12 = uVar12 + 1;
                    lVar28 = lVar28 + 0x68;
                  } while (uVar12 < (ulong)(((long)plVar16 - (long)plVar7 >> 3) * 0x4ec4ec4ec4ec4ec5
                                           ));
                }
                cVar3 = cVar4;
LAB_00bf6b60:
                if (plVar7 != plVar16) {
                  do {
                    if ((0x40 < *(uint *)(plVar7 + 0xb)) && ((void *)plVar7[10] != (void *)0x0)) {
                      operator_delete__((void *)plVar7[10]);
                    }
                    if ((0x40 < *(uint *)(plVar7 + 7)) && ((void *)plVar7[6] != (void *)0x0)) {
                      operator_delete__((void *)plVar7[6]);
                    }
                    plVar7 = plVar7 + 0xd;
                  } while (plVar7 != plVar16);
                  plVar16 = local_58;
                }
                cVar4 = cVar3;
                if (plVar16 != (long *)0x0) {
                  operator_delete(plVar16);
                }
              }
              if (local_90 != (long *)0x0) {
                operator_delete(local_90);
              }
            }
          }
        }
LAB_00bf6534:
        lVar10 = *(long *)(lVar10 + 8);
      } while (lVar10 != param_2 + 0x48);
      if (cVar4 != '\0') {
        ppuVar21 = local_40;
        uStack_4c = 0;
        local_40[0] = (undefined8 *)0x0;
        local_40[1] = (undefined8 *)0x0;
        local_1c = 0;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_40[2] = &local_10;
        local_40[3] = &local_10;
        local_20 = 2;
        goto LAB_00bf6590;
      }
    }
  }
  local_40[2] = &local_10;
  local_40[3] = &local_10;
  ppuVar21 = local_40 + 1;
  local_20 = 2;
  local_1c = 0;
  local_18 = 0;
  uStack_4c = 1;
  local_40[0] = (undefined8 *)&DAT_013f9c10;
LAB_00bf6590:
  ppuVar22 = local_40;
  if (ppuVar21 != ppuVar22) {
    if ((undefined *)((long)local_40[0] + 2) < (undefined *)0x2) {
      ppuVar22 = local_40;
      do {
        ppuVar22 = ppuVar22 + 1;
        if (ppuVar21 == ppuVar22) break;
      } while ((long)*ppuVar22 + 2U < 2);
    }
    if (ppuVar22 != local_40 + uStack_4c) {
      return 0;
    }
  }
  return 1;
}

