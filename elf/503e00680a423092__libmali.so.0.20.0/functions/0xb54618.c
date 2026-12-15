// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00b54618
// address: 0xb54618
// body: available
// range: 0xb54618-0xb55547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b54618(long param_1,long param_2,char param_3)

{
  long lVar1;
  undefined4 uVar2;
  ulong *puVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  ulong **ppuVar17;
  ulong **ppuVar18;
  int iVar19;
  ulong **ppuVar20;
  ulong **ppuVar21;
  long lVar22;
  ulong *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long *plVar26;
  uint uVar27;
  uint uVar28;
  long *plVar29;
  undefined1 auVar30 [16];
  long local_198;
  undefined8 *local_128;
  ulong *local_120;
  long local_118;
  ulong *local_110;
  undefined1 local_108 [16];
  undefined1 local_f8 [8];
  undefined8 local_f0;
  uint local_e8;
  ulong **local_e0;
  char *local_d8;
  ulong *local_d0;
  undefined8 local_c8;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 auStack_80 [16];
  
  lVar1 = param_2 + 0x48;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x10;
  if (*(long *)(param_2 + 0x50) != lVar1) {
    lVar22 = *(long *)(param_2 + 0x50);
    do {
      while( true ) {
        lVar5 = *(long *)(lVar22 + 8);
        lVar6 = FUN_00e7d184(lVar22 + -0x18);
        uVar27 = *(byte *)(lVar6 + 0x10) - 0x18;
        if (uVar27 < 0x34) break;
        if (uVar27 == 0x41) goto LAB_00b546f4;
LAB_00b546b4:
        lVar22 = lVar5;
        if (lVar1 == lVar5) goto LAB_00b553a8;
      }
      if ((uVar27 < 0x32) && (uVar27 != 10)) goto LAB_00b546b4;
LAB_00b546f4:
      if (param_3 == '\0') {
LAB_00b546fc:
        lVar6 = *(long *)(lVar22 + 0x18);
        if (lVar22 + 0x10 != lVar6) {
          local_128 = (undefined8 *)(lVar6 + -0x18);
          local_198 = *(long *)(lVar6 + 8);
          if (*(char *)(lVar6 + -8) == 'N') {
            uVar24 = *(undefined8 *)(lVar6 + 0x10);
            lVar6 = FUN_00e7d184(uVar24);
            if (*(byte *)(lVar6 + 0x10) - 0x19 < 10) goto LAB_00b549bc;
LAB_00b5474c:
            uVar25 = *local_128;
            uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x30) + 4);
            _local_f8 = FUN_00f0c9c8(local_128,uVar2);
            local_d0._0_2_ = 0x305;
            local_d8 = ".wineh.spillslot";
            local_e0 = (ulong **)local_f8;
            if (*(long *)(param_2 + 0x50) == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xb54c8c);
              (*pcVar4)();
            }
            lVar6 = *(long *)(*(long *)(param_2 + 0x50) + 0x18);
            if (lVar6 == 0) {
              lVar6 = 0;
            }
            else {
              lVar6 = lVar6 + -0x18;
            }
            plVar7 = (long *)FUN_00f0bbf8(0x40,1);
            FUN_00ed2724(plVar7,uVar25,uVar2,0,&local_e0,lVar6);
            auVar30 = FUN_00f0c9c8(local_128);
            local_d0 = (ulong *)CONCAT62(local_d0._2_6_,0x300);
            local_d0 = (ulong *)CONCAT71(local_d0._1_7_,5);
            local_d8 = ".wineh.reload";
            local_e0 = (ulong **)local_f8;
            _local_f8 = auVar30;
            lVar6 = FUN_00e7d2d4(uVar24);
            if (lVar6 == 0) {
              lVar6 = 0;
            }
            else {
              lVar6 = lVar6 + -0x18;
            }
            uVar24 = FUN_00f0bbf8(0x40,1);
            FUN_00ed2990(uVar24,**(undefined8 **)(*plVar7 + 0x10),plVar7,&local_e0,lVar6);
            FUN_00f11284(local_128,uVar24);
            do {
              local_e0 = &local_d0;
              local_d8 = &DAT_400000000;
              local_f8 = (undefined1  [8])local_128[5];
              local_f0 = local_128;
              FUN_00b4ffc4(&local_e0,local_f8);
              uVar10 = (ulong)local_d8 & 0xffffffff;
              ppuVar18 = local_e0;
LAB_00b5488c:
              if ((int)uVar10 != 0) {
                do {
                  uVar13 = uVar10 & 0xffffffff;
                  uVar10 = uVar13 - 1;
                  puVar23 = ppuVar18[uVar13 * 2 + -1];
                  local_d8 = (char *)CONCAT44(local_d8._4_4_,(int)uVar10);
                  if (((char)puVar23[2] == 'N') &&
                     ((ulong *)puVar23[5] == ppuVar18[uVar13 * 2 + -2])) {
                    uVar27 = *(uint *)((long)puVar23 + 0x14) & 0xfffffff;
                    if (uVar27 == 0) goto LAB_00b5488c;
                    lVar8 = 0;
                    lVar6 = 0;
                    uVar28 = 0;
                    do {
                      if ((*(byte *)((long)puVar23 + 0x17) >> 6 & 1) == 0) {
                        uVar10 = (ulong)*(uint *)((long)puVar23 + 0x14) & 0xfffffff;
                        lVar14 = *(long *)((long)puVar23 + lVar6 + uVar10 * -0x18);
                        if (*(char *)(lVar14 + 0x10) != '\t') {
                          puVar15 = puVar23 + uVar10 * -3;
                          goto LAB_00b54c1c;
                        }
                      }
                      else {
                        puVar15 = (ulong *)puVar23[-1];
                        lVar14 = *(long *)((long)puVar15 + lVar6);
                        if (*(char *)(lVar14 + 0x10) != '\t') {
LAB_00b54c1c:
                          FUN_00b4f7c8(*(undefined8 *)
                                        ((long)puVar15 + (ulong)(uint)puVar23[7] * 0x18 + 8 + lVar8)
                                       ,lVar14,plVar7,&local_e0);
                        }
                      }
                      uVar28 = uVar28 + 1;
                      lVar6 = lVar6 + 0x18;
                      lVar8 = lVar8 + 8;
                    } while (uVar28 < uVar27);
                  }
                  else {
                    uVar10 = ppuVar18[uVar13 * 2 + -2][1];
                    if (uVar10 != 0) {
                      do {
                        lVar6 = FUN_00f0b6b8(uVar10);
                        if ((byte)(*(char *)(lVar6 + 0x10) - 0x19U) < 10) goto joined_r0x00b548e8;
                        uVar10 = *(ulong *)(uVar10 + 8);
                      } while (uVar10 != 0);
                      uVar10 = 0;
                    }
joined_r0x00b548e8:
                    while (uVar10 != 0) {
                      lVar6 = FUN_00f0b6b8(uVar10);
                      FUN_00b4f7c8(*(undefined8 *)(lVar6 + 0x28),puVar23,plVar7,&local_e0);
                      do {
                        uVar10 = *(ulong *)(uVar10 + 8);
                        if (uVar10 == 0) goto LAB_00b54930;
                        lVar6 = FUN_00f0b6b8(uVar10);
                      } while (9 < (byte)(*(char *)(lVar6 + 0x10) - 0x19U));
                    }
                  }
LAB_00b54930:
                  uVar10 = (ulong)local_d8 & 0xffffffff;
                  ppuVar18 = local_e0;
                  if ((int)local_d8 == 0) break;
                } while( true );
              }
              if (ppuVar18 != &local_d0) {
                free(ppuVar18);
              }
              do {
                while( true ) {
                  if (local_84 <= local_88) {
                    FUN_00ffe354(&local_90,auStack_80,0,8);
                  }
                  local_90[local_88] = local_128;
                  local_88 = local_88 + 1;
                  if (lVar22 + 0x10 == local_198) goto LAB_00b546b4;
                  local_128 = (undefined8 *)(local_198 + -0x18);
                  lVar6 = *(long *)(local_198 + 8);
                  if (*(char *)(local_198 + -8) != 'N') goto LAB_00b546b4;
                  uVar24 = *(undefined8 *)(local_198 + 0x10);
                  lVar8 = FUN_00e7d184(uVar24);
                  local_198 = lVar6;
                  if (9 < *(byte *)(lVar8 + 0x10) - 0x19) goto LAB_00b5474c;
LAB_00b549bc:
                  local_e8 = 0;
                  local_f8 = (undefined1  [8])0x0;
                  local_f0 = (undefined8 *)0x0;
                  if ((long *)local_128[1] != (long *)0x0) break;
                  operator_delete((void *)0x0);
                }
                plVar7 = (long *)0x0;
                plVar29 = (long *)local_128[1];
                do {
                  while( true ) {
                    plVar26 = (long *)plVar29[1];
                    lVar6 = FUN_00f0b6b8(plVar29);
                    if (*(char *)(lVar6 + 0x10) != 'N') break;
                    lVar6 = FUN_00e7d184(*(undefined8 *)(lVar6 + 0x28));
                    uVar27 = *(byte *)(lVar6 + 0x10) - 0x18;
                    if (uVar27 < 0x34) {
                      if ((uVar27 < 0x32) && (uVar27 != 10)) goto LAB_00b54a98;
                    }
                    else if (uVar27 != 0x41) {
LAB_00b54a98:
                      if (plVar7 == (long *)0x0) goto LAB_00b54ca8;
                      goto LAB_00b54a9c;
                    }
LAB_00b54a4c:
                    plVar29 = plVar26;
                    if (plVar26 == (long *)0x0) goto LAB_00b54bc8;
                  }
                  if (plVar7 != (long *)0x0) {
LAB_00b549e0:
                    auVar30 = FUN_00f0c9c8(local_128);
                    local_d0 = (ulong *)CONCAT62(local_d0._2_6_,0x305);
                    local_d8 = ".wineh.reload";
                    local_e0 = (ulong **)local_108;
                    local_108 = auVar30;
                    uVar24 = FUN_00f0bbf8(0x40,1);
                    FUN_00ed2af8(uVar24,**(undefined8 **)(*plVar7 + 0x10),plVar7,&local_e0,0,lVar6);
                    FUN_00780f44(plVar29,uVar24);
                    goto LAB_00b54a4c;
                  }
LAB_00b54ca8:
                  uVar24 = *local_128;
                  uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x30) + 4);
                  auVar30 = FUN_00f0c9c8(local_128);
                  local_d0 = (ulong *)CONCAT62(local_d0._2_6_,0x305);
                  local_d8 = ".wineh.spillslot";
                  local_108 = auVar30;
                  if (*(long *)(param_2 + 0x50) == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xb552e8);
                    local_e0 = (ulong **)local_108;
                    (*pcVar4)();
                  }
                  lVar6 = *(long *)(*(long *)(param_2 + 0x50) + 0x18);
                  if (lVar6 == 0) {
                    lVar6 = 0;
                  }
                  else {
                    lVar6 = lVar6 + -0x18;
                  }
                  local_e0 = (ulong **)local_108;
                  plVar7 = (long *)FUN_00f0bbf8(0x40,1);
                  FUN_00ed2724(plVar7,uVar24,uVar2,0,&local_e0,lVar6);
LAB_00b54a9c:
                  lVar6 = FUN_00f0b6b8(plVar29);
                  if (*(char *)(lVar6 + 0x10) != 'N') goto LAB_00b549e0;
                  if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
                    lVar8 = lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar8 = *(long *)(lVar6 + -8);
                  }
                  puVar23 = *(ulong **)
                             (lVar8 + (ulong)*(uint *)(lVar6 + 0x38) * 0x18 + 8 +
                                      (((long)plVar29 - lVar8 >> 3) * -0x5555555555555555 &
                                      0xffffffffU) * 8);
                  local_120 = puVar23;
                  lVar8 = FUN_00e7d0bc(puVar23);
                  if (*(char *)(lVar8 + 0x10) == '!') {
                    local_118 = *(long *)(lVar6 + 0x28);
                    local_110 = (ulong *)FUN_00cae954(puVar23,local_118,0,0,0);
                    lVar6 = FUN_00e7d0bc(local_120);
                    FUN_00ecdb74();
                    FUN_00ecdb74(lVar8);
                    puVar15 = local_120;
                    puVar23 = local_120 + 5;
                    FUN_00e7cee0(puVar23,lVar8);
                    puVar3 = local_110;
                    uVar10 = puVar15[5];
                    *(ulong **)(lVar8 + 0x20) = puVar23;
                    puVar23 = local_110 + 5;
                    *(ulong *)(lVar8 + 0x18) = uVar10;
                    *(ulong *)(uVar10 + 8) = lVar8 + 0x18U;
                    puVar15[5] = lVar8 + 0x18U;
                    FUN_00e7cee0(puVar23,lVar6);
                    if (lVar6 == 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xb55204);
                      _DAT_00000008 = puVar23;
                      (*pcVar4)();
                    }
                    uVar10 = puVar3[5];
                    *(ulong **)(lVar6 + 0x20) = puVar23;
                    *(ulong *)(lVar6 + 0x18) = uVar10;
                    *(ulong *)(uVar10 + 8) = lVar6 + 0x18U;
                    puVar3[5] = lVar6 + 0x18U;
                    if (*(long *)(lVar6 + -0x18) != 0) {
                      puVar11 = (undefined8 *)(*(ulong *)(lVar6 + -8) & 0xfffffffffffffffc);
                      *puVar11 = *(undefined8 *)(lVar6 + -0x10);
                      lVar14 = *(long *)(lVar6 + -0x10);
                      if (lVar14 != 0) {
                        *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | (ulong)puVar11;
                      }
                    }
                    *(long *)(lVar6 + -0x18) = local_118;
                    if (local_118 != 0) {
                      lVar14 = *(long *)(local_118 + 8);
                      *(long *)(lVar6 + -0x10) = lVar14;
                      if (lVar14 != 0) {
                        *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | lVar6 - 0x10U;
                      }
                      *(ulong *)(lVar6 + -8) = local_118 + 8U | *(ulong *)(lVar6 + -8) & 3;
                      *(long *)(local_118 + 8) = lVar6 + -0x18;
                    }
                    if (*(long *)(lVar8 + -0x18) != 0) {
                      puVar11 = (undefined8 *)(*(ulong *)(lVar8 + -8) & 0xfffffffffffffffc);
                      *puVar11 = *(undefined8 *)(lVar8 + -0x10);
                      lVar6 = *(long *)(lVar8 + -0x10);
                      if (lVar6 != 0) {
                        *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)puVar11;
                      }
                    }
                    *(ulong **)(lVar8 + -0x18) = local_110;
                    if (local_110 != (ulong *)0x0) {
                      uVar10 = local_110[1];
                      *(ulong *)(lVar8 + -0x10) = uVar10;
                      if (uVar10 != 0) {
                        *(ulong *)(uVar10 + 0x10) = *(ulong *)(uVar10 + 0x10) & 3 | lVar8 - 0x10U;
                      }
                      *(ulong *)(lVar8 + -8) = (ulong)(local_110 + 1) | *(ulong *)(lVar8 + -8) & 3;
                      local_110[1] = lVar8 - 0x18;
                    }
                    lVar6 = FUN_00b51654(param_1 + 0x38,&local_110);
                    lVar8 = FUN_00b51654(param_1 + 0x38,&local_118);
                    uVar10 = *(ulong *)(lVar8 + 8);
                    if (lVar6 == lVar8) {
LAB_00b551e4:
                      puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                    }
                    else {
                      puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                      if (puVar11 == (undefined8 *)0x0) {
LAB_00b54f08:
                        if (((uint)*(ulong *)(lVar6 + 8) >> 2 & 1) == 0) {
                          *(undefined8 *)(lVar6 + 8) = 0;
                          uVar10 = *(ulong *)(lVar8 + 8);
                          puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                        }
                        else {
                          uVar13 = *(ulong *)(lVar6 + 8) & 0xfffffffffffffff8;
                          if (uVar13 != 0) {
                            *(undefined4 *)(uVar13 + 8) = 0;
                            uVar10 = *(ulong *)(lVar8 + 8);
                            puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                          }
                        }
                      }
                      else if (((uint)uVar10 >> 2 & 1) == 0) {
                        if (((uint)*(ulong *)(lVar6 + 8) >> 2 & 1) != 0) {
                          *(undefined4 *)((*(ulong *)(lVar6 + 8) & 0xfffffffffffffff8) + 8) = 0;
                          uVar10 = *(ulong *)(lVar8 + 8);
                          plVar9 = (long *)(*(ulong *)(lVar6 + 8) & 0xfffffffffffffff8);
                          if ((((uint)uVar10 >> 2 & 1) == 0) &&
                             (local_e0 = (ulong **)(uVar10 & 0xfffffffffffffff8),
                             local_e0 != (ulong **)0x0)) {
                            uVar27 = *(uint *)(plVar9 + 1);
                            if (*(uint *)((long)plVar9 + 0xc) <= uVar27) goto LAB_00b55324;
                          }
                          else {
                            local_e0 = (ulong **)**(undefined8 **)(uVar10 & 0xfffffffffffffff8);
                            uVar27 = *(uint *)(plVar9 + 1);
                            if (*(uint *)((long)plVar9 + 0xc) <= uVar27) {
LAB_00b55324:
                              FUN_00ffe354(plVar9,plVar9 + 2,0,8);
                              uVar27 = *(uint *)(plVar9 + 1);
                            }
                          }
                          *(ulong ***)(*plVar9 + (ulong)uVar27 * 8) = local_e0;
                          *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                          uVar10 = *(ulong *)(lVar8 + 8);
                          goto LAB_00b551e4;
                        }
LAB_00b55154:
                        *(undefined8 **)(lVar6 + 8) = puVar11;
                        uVar10 = *(ulong *)(lVar8 + 8);
                        puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                      }
                      else {
                        if (*(int *)(puVar11 + 1) == 0) goto LAB_00b54f08;
                        if (((uint)*(ulong *)(lVar6 + 8) >> 2 & 1) == 0) {
                          if (*(int *)(puVar11 + 1) == 1) {
                            puVar11 = *(undefined8 **)*puVar11;
                            goto LAB_00b55154;
                          }
                          plVar9 = operator_new(0x30);
                          *plVar9 = (long)(plVar9 + 2);
                          *(undefined4 *)(plVar9 + 1) = 0;
                          *(undefined4 *)((long)plVar9 + 0xc) = 4;
                          if (*(int *)(puVar11 + 1) != 0) {
                            FUN_00b50bc4(plVar9,puVar11);
                          }
                          *(ulong *)(lVar6 + 8) = (ulong)plVar9 | 4;
                          uVar10 = *(ulong *)(lVar8 + 8);
                          puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                        }
                        else {
                          FUN_00b50bc4(*(ulong *)(lVar6 + 8) & 0xfffffffffffffff8,puVar11);
                          uVar10 = *(ulong *)(lVar8 + 8);
                          puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffff8);
                        }
                      }
                    }
                    if (((uint)uVar10 >> 2 & 1) == 0) {
                      puVar16 = (undefined8 *)(lVar8 + 8);
                      lVar6 = 0;
                      if (puVar11 != (undefined8 *)0x0) {
                        lVar6 = 8;
                      }
                      puVar11 = (undefined8 *)((long)puVar16 + lVar6);
                    }
                    else {
                      puVar16 = (undefined8 *)*puVar11;
                      puVar11 = puVar16 + *(uint *)(puVar11 + 1);
                    }
                    puVar23 = local_110;
                    while( true ) {
                      local_110 = puVar23;
                      if (puVar16 == puVar11) break;
                      ppuVar18 = (ulong **)*puVar16;
                      uVar27 = *(uint *)(param_1 + 0x60);
                      local_108._8_8_ = local_108._8_8_ & 0xffffffff00000000;
                      lVar6 = *(long *)(param_1 + 0x50);
                      local_108._0_8_ = ppuVar18;
                      if (uVar27 == 0) {
LAB_00b5510c:
                        uVar27 = uVar27 * 2;
LAB_00b55114:
                        FUN_00b5447c(param_1 + 0x50,uVar27);
                        FUN_00b51044(param_1 + 0x50,local_108,&local_e0);
                        iVar19 = *(int *)(param_1 + 0x58) + 1;
                        ppuVar17 = local_e0;
LAB_00b55034:
                        *(int *)(param_1 + 0x58) = iVar19;
                        if (*ppuVar17 != (ulong *)0xfffffffffffffff8) {
                          *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
                        }
                        *ppuVar17 = (ulong *)local_108._0_8_;
                        *(undefined4 *)(ppuVar17 + 1) = local_108._8_4_;
                        puVar12 = *(undefined8 **)(param_1 + 0x70);
                        local_d8 = (char *)0x0;
                        local_d0 = (ulong *)0x0;
                        local_c8 = 0;
                        local_e0 = ppuVar18;
                        if (puVar12 == *(undefined8 **)(param_1 + 0x78)) {
                          FUN_00b50df0(param_1 + 0x68,&local_e0);
                          if (local_d8 != (char *)0x0) {
                            operator_delete(local_d8);
                          }
                        }
                        else {
                          lVar6 = 0;
                          if (puVar12 != (undefined8 *)0x0) {
                            *puVar12 = ppuVar18;
                            puVar12[1] = 0;
                            puVar12[2] = 0;
                            puVar12[3] = 0;
                            puVar12[1] = 0;
                            puVar12[2] = 0;
                            puVar12[3] = 0;
                            lVar6 = *(long *)(param_1 + 0x70);
                          }
                          *(long *)(param_1 + 0x70) = lVar6 + 0x20;
                        }
                        uVar27 = (int)(*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68) >> 5) -
                                 1;
                        *(uint *)(ppuVar17 + 1) = uVar27;
                        lVar8 = *(long *)(param_1 + 0x68) + (ulong)uVar27 * 0x20;
                        lVar6 = lVar8 + 8;
                        puVar12 = *(undefined8 **)(lVar8 + 0x10);
                        if (puVar12 != *(undefined8 **)(lVar8 + 0x18)) goto LAB_00b54fb4;
LAB_00b550f0:
                        FUN_0077236c(lVar6,&local_110);
                      }
                      else {
                        uVar10 = (ulong)(((uint)((ulong)ppuVar18 >> 4) & 0xfffffff ^
                                         (uint)ppuVar18 >> 9) & uVar27 - 1);
                        ppuVar17 = (ulong **)(lVar6 + uVar10 * 0x10);
                        ppuVar20 = *(ulong ***)(lVar6 + uVar10 * 0x10);
                        if (ppuVar18 != ppuVar20) {
                          if (ppuVar20 != (ulong **)&DAT_fffffffffffffff8) {
                            iVar19 = 1;
                            ppuVar21 = (ulong **)0x0;
                            do {
                              if ((ppuVar21 == (ulong **)0x0) &&
                                 (ppuVar20 == (ulong **)&DAT_fffffffffffffff0)) {
                                ppuVar21 = ppuVar17;
                              }
                              uVar28 = (int)uVar10 + iVar19;
                              iVar19 = iVar19 + 1;
                              uVar10 = (ulong)(uVar28 & uVar27 - 1);
                              ppuVar17 = (ulong **)(lVar6 + uVar10 * 0x10);
                              ppuVar20 = *(ulong ***)(lVar6 + uVar10 * 0x10);
                              if (ppuVar18 == ppuVar20) goto LAB_00b54f90;
                            } while (ppuVar20 != (ulong **)&DAT_fffffffffffffff8);
                            if (ppuVar21 != (ulong **)0x0) {
                              ppuVar17 = ppuVar21;
                            }
                          }
                          iVar19 = *(int *)(param_1 + 0x58) + 1;
                          if (uVar27 * 3 <= (uint)(iVar19 * 4)) goto LAB_00b5510c;
                          if ((uVar27 - *(int *)(param_1 + 0x5c)) - iVar19 <= uVar27 >> 3)
                          goto LAB_00b55114;
                          goto LAB_00b55034;
                        }
LAB_00b54f90:
                        lVar8 = *(long *)(param_1 + 0x68) + (ulong)*(uint *)(ppuVar17 + 1) * 0x20;
                        lVar6 = lVar8 + 8;
                        puVar12 = *(undefined8 **)(lVar8 + 0x10);
                        if (puVar12 == *(undefined8 **)(lVar8 + 0x18)) goto LAB_00b550f0;
LAB_00b54fb4:
                        lVar8 = 0;
                        if (puVar12 != (undefined8 *)0x0) {
                          *puVar12 = local_110;
                          lVar8 = *(long *)(lVar6 + 8);
                        }
                        *(long *)(lVar6 + 8) = lVar8 + 8;
                      }
                      puVar16 = puVar16 + 1;
                      puVar23 = local_110;
                    }
                    local_120 = puVar23;
                    if (local_e8 != 0) goto LAB_00b54b24;
LAB_00b54fec:
                    uVar27 = local_e8 * 2;
LAB_00b55354:
                    FUN_00b53c68(local_f8,uVar27);
                    FUN_00b50f98(local_f8,&local_120,&local_e0);
                    iVar19 = (int)local_f0 + 1;
                    ppuVar18 = local_e0;
                    puVar23 = local_120;
LAB_00b5523c:
                    if (*ppuVar18 != (ulong *)0xfffffffffffffff8) {
                      local_f0._4_4_ = local_f0._4_4_ + -1;
                    }
                    local_f0 = (undefined8 *)CONCAT44(local_f0._4_4_,iVar19);
                    *ppuVar18 = puVar23;
                    ppuVar18[1] = (ulong *)0x0;
LAB_00b55260:
                    auVar30 = FUN_00f0c9c8(local_128);
                    local_d0 = (ulong *)CONCAT62(local_d0._2_6_,0x300);
                    local_d0 = (ulong *)CONCAT71(local_d0._1_7_,5);
                    local_d8 = ".wineh.reload";
                    local_e0 = (ulong **)local_108;
                    local_108 = auVar30;
                    uVar24 = FUN_00e7d0bc(local_120);
                    puVar23 = (ulong *)FUN_00f0bbf8(0x40,1);
                    FUN_00ed2af8(puVar23,**(undefined8 **)(*plVar7 + 0x10),plVar7,&local_e0,0,uVar24
                                );
                    ppuVar18[1] = puVar23;
                    if (*plVar29 != 0) {
LAB_00b54b58:
                      uVar10 = plVar29[2];
                      *(long *)(uVar10 & 0xfffffffffffffffc) = plVar29[1];
                      lVar6 = plVar29[1];
                      if (lVar6 != 0) {
                        *(ulong *)(lVar6 + 0x10) =
                             *(ulong *)(lVar6 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                      }
                    }
                    *plVar29 = (long)puVar23;
                    if (puVar23 == (ulong *)0x0) goto LAB_00b54a4c;
                  }
                  else {
                    if (local_e8 == 0) goto LAB_00b54fec;
LAB_00b54b24:
                    uVar10 = (ulong)(((uint)((ulong)puVar23 >> 4) & 0xfffffff ^ (uint)puVar23 >> 9)
                                    & local_e8 - 1);
                    ppuVar18 = (ulong **)((long)local_f8 + uVar10 * 2 * 8);
                    puVar15 = *(ulong **)((long)local_f8 + uVar10 * 2 * 8);
                    if (puVar15 != puVar23) {
                      if (puVar15 != (ulong *)0xfffffffffffffff8) {
                        iVar19 = 1;
                        ppuVar17 = (ulong **)0x0;
                        do {
                          if ((ppuVar17 == (ulong **)0x0) &&
                             (puVar15 == (ulong *)0xfffffffffffffff0)) {
                            ppuVar17 = ppuVar18;
                          }
                          uVar27 = (int)uVar10 + iVar19;
                          iVar19 = iVar19 + 1;
                          uVar10 = (ulong)(uVar27 & local_e8 - 1);
                          ppuVar18 = (ulong **)((long)local_f8 + uVar10 * 2 * 8);
                          puVar15 = *(ulong **)((long)local_f8 + uVar10 * 2 * 8);
                          if (puVar15 == puVar23) goto LAB_00b54b48;
                        } while (puVar15 != (ulong *)0xfffffffffffffff8);
                        if (ppuVar17 != (ulong **)0x0) {
                          ppuVar18 = ppuVar17;
                        }
                      }
                      iVar19 = (int)local_f0 + 1;
                      if (local_e8 * 3 <= (uint)(iVar19 * 4)) goto LAB_00b54fec;
                      if ((local_e8 - local_f0._4_4_) - iVar19 <= local_e8 >> 3) {
                        uVar27 = local_e8;
                        goto LAB_00b55354;
                      }
                      goto LAB_00b5523c;
                    }
LAB_00b54b48:
                    puVar23 = ppuVar18[1];
                    if (puVar23 == (ulong *)0x0) goto LAB_00b55260;
                    if (*plVar29 != 0) goto LAB_00b54b58;
                    *plVar29 = (long)puVar23;
                  }
                  uVar10 = puVar23[1];
                  plVar29[1] = uVar10;
                  if (uVar10 != 0) {
                    *(ulong *)(uVar10 + 0x10) = *(ulong *)(uVar10 + 0x10) & 3 | (ulong)(plVar29 + 1)
                    ;
                  }
                  plVar29[2] = (ulong)(puVar23 + 1) | plVar29[2] & 3U;
                  puVar23[1] = (ulong)plVar29;
                  plVar29 = plVar26;
                } while (plVar26 != (long *)0x0);
LAB_00b54bc8:
                operator_delete((void *)local_f8);
              } while (plVar7 == (long *)0x0);
            } while( true );
          }
        }
        goto LAB_00b546b4;
      }
      lVar6 = FUN_00e7d184(lVar22 + -0x18);
      if (*(char *)(lVar6 + 0x10) == '\"') goto LAB_00b546fc;
      lVar22 = lVar5;
    } while (lVar1 != lVar5);
LAB_00b553a8:
    puVar11 = local_90 + local_88;
    puVar16 = local_90;
    if (puVar11 != local_90) {
      do {
        puVar12 = puVar16 + 1;
        puVar16 = (undefined8 *)*puVar16;
        uVar24 = FUN_00e939c8(*puVar16);
        FUN_00f11284(puVar16,uVar24);
        FUN_00ecdbac(puVar16);
        puVar16 = puVar12;
      } while (puVar11 != puVar12);
      puVar11 = local_90;
    }
    if (puVar11 != auStack_80) {
      free(puVar11);
    }
  }
  return;
}

