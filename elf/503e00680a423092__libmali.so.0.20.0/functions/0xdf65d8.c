// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00df65d8
// address: 0xdf65d8
// body: available
// range: 0xdf65d8-0xdf73cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00df65d8(undefined8 *param_1,long *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  ushort uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long *plVar29;
  undefined8 *puVar30;
  ulong uVar31;
  ulong uVar32;
  short sVar33;
  int iVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  ulong local_1a8;
  int local_1a0;
  int local_19c;
  uint local_18c;
  long **local_188;
  uint local_174;
  byte local_121;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [24];
  undefined1 *local_e0;
  uint local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [56];
  undefined8 *local_98;
  int local_90;
  undefined4 local_8c;
  undefined8 local_88 [7];
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long local_40 [8];
  
  if ((int)param_2[1] == 1) {
    return *(long *)*param_2;
  }
  FUN_00df63ac(param_2,param_1[5],param_1[4]);
  uVar7 = FUN_00e015e0(param_1,5,param_2,param_3);
  plVar29 = (long *)*param_2;
  lVar26 = *plVar29;
  if (*(short *)(lVar26 + 0x18) == 0) {
    if ((int)param_2[1] == 2) {
      lVar19 = plVar29[1];
      sVar33 = *(short *)(lVar19 + 0x18);
      if (sVar33 != 4) goto LAB_00df6834;
      if (*(long *)(lVar19 + 0x28) == 2) {
        cVar6 = FUN_00228c94(lVar19);
        if (cVar6 != '\0') {
          uVar12 = FUN_00e03530(param_1,lVar26,**(undefined8 **)(lVar19 + 0x20),1);
          uVar17 = FUN_00e03530(param_1,lVar26,*(undefined8 *)(*(long *)(lVar19 + 0x20) + 8),1);
          lVar26 = FUN_00e05600(param_1,uVar12,uVar17,1);
          return lVar26;
        }
        plVar29 = (long *)*param_2;
        goto LAB_00df682c;
      }
LAB_00df690c:
      lVar26 = *plVar29;
    }
    else {
LAB_00df682c:
      lVar19 = plVar29[1];
      sVar33 = *(short *)(lVar19 + 0x18);
LAB_00df6834:
      if (sVar33 != 0) goto LAB_00df690c;
      do {
        uVar12 = FUN_00ec4f80(*param_1);
        FUN_00fdd888(&local_50,*(long *)(lVar26 + 0x20) + 0x18,*(long *)(lVar19 + 0x20) + 0x18);
        uVar12 = FUN_00e954ac(uVar12,&local_50);
        if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
          operator_delete__(local_50);
        }
        puVar30 = (undefined8 *)*param_2;
        uVar12 = FUN_00de9978(param_1,uVar12);
        *puVar30 = uVar12;
        FUN_00be44b0(param_2,*param_2 + 8);
        if ((int)param_2[1] == 1) goto LAB_00df68e0;
        plVar29 = (long *)*param_2;
        lVar19 = plVar29[1];
        lVar26 = *plVar29;
        sVar33 = *(short *)(lVar19 + 0x18);
      } while (sVar33 == 0);
    }
    lVar37 = *(long *)(lVar26 + 0x20);
    cVar6 = FUN_00846f14(lVar37 + 0x18);
    if (cVar6 != '\0') {
      local_18c = 0;
      FUN_00be44b0(param_2,plVar29);
      uVar8 = *(uint *)(param_2 + 1);
LAB_00df696c:
      if (uVar8 == 1) {
LAB_00df68e0:
        return *(long *)*param_2;
      }
      goto LAB_00df6654;
    }
    uVar8 = *(uint *)(lVar37 + 0x20);
    if (uVar8 < 0x41) {
      bVar5 = *(long *)(lVar37 + 0x18) == 0;
    }
    else {
      uVar9 = FUN_00fd9f6c(lVar37 + 0x18);
      bVar5 = uVar8 == uVar9;
    }
    if (bVar5) {
      return lVar26;
    }
    cVar6 = FUN_00de27bc(lVar26);
    if (cVar6 == '\0') {
LAB_00df6a10:
      uVar8 = *(uint *)(param_2 + 1);
LAB_00df6a18:
      local_18c = 1;
      goto LAB_00df696c;
    }
    local_18c = 1;
    uVar8 = *(uint *)(param_2 + 1);
    if (uVar8 != 2) goto LAB_00df696c;
    if (sVar33 == 4) {
      local_48 = 0;
      local_50 = local_40;
      lVar26 = *(long *)(lVar19 + 0x28);
      puVar30 = *(undefined8 **)(lVar19 + 0x20);
      local_44 = 4;
      if (puVar30 != puVar30 + lVar26) {
        bVar5 = false;
        puVar27 = puVar30;
        while( true ) {
          local_98 = (undefined8 *)FUN_00e03530(param_1,*plVar29,*puVar27,1);
          if (*(short *)(local_98 + 3) != 5) {
            bVar5 = true;
          }
          FUN_00be1d30(&local_50,&local_98);
          if (puVar30 + lVar26 == puVar27 + 1) break;
          plVar29 = (long *)*param_2;
          puVar27 = puVar27 + 1;
        }
        if (bVar5) {
          if (local_48 == 1) {
            lVar26 = *local_50;
          }
          else {
            lVar26 = FUN_00e03590(param_1,&local_50,0,1);
          }
LAB_00df6af4:
          if (local_50 == local_40) {
            return lVar26;
          }
          goto LAB_00df6ad0;
        }
        if (local_50 != local_40) {
          free(local_50);
        }
        goto LAB_00df6a10;
      }
      goto LAB_00df6a18;
    }
    if (sVar33 == 7) {
      local_48 = 0;
      local_50 = local_40;
      local_44 = 4;
      lVar26 = *(long *)(lVar19 + 0x28);
      puVar30 = *(undefined8 **)(lVar19 + 0x20);
      if (puVar30 != puVar30 + lVar26) {
        puVar27 = puVar30;
        while( true ) {
          local_98 = (undefined8 *)FUN_00e03530(param_1,*plVar29,*puVar27,1);
          FUN_00be1d30(&local_50,&local_98);
          if (puVar30 + lVar26 == puVar27 + 1) break;
          plVar29 = (long *)*param_2;
          puVar27 = puVar27 + 1;
        }
      }
      lVar26 = FUN_00e01984(param_1,&local_50,*(undefined8 *)(lVar19 + 0x30),
                            *(ushort *)(lVar19 + 0x1c) & 1);
      if (local_50 == local_40) {
        return lVar26;
      }
LAB_00df6ad0:
      free(local_50);
      return lVar26;
    }
  }
  else {
    local_18c = 0;
    uVar8 = *(uint *)(param_2 + 1);
LAB_00df6654:
    if (uVar8 <= local_18c) goto LAB_00df67e4;
    plVar29 = (long *)*param_2;
  }
  lVar26 = plVar29[local_18c];
  uVar25 = (ulong)local_18c;
  uVar18 = *(ushort *)(lVar26 + 0x18);
  if (uVar18 < 5) {
    uVar25 = (ulong)local_18c;
    do {
      local_18c = (int)uVar25 + 1;
      uVar25 = (ulong)local_18c;
      if (local_18c == uVar8) goto LAB_00df67e4;
      lVar26 = plVar29[local_18c];
      uVar18 = *(ushort *)(lVar26 + 0x18);
    } while (uVar18 < 5);
    if (uVar18 != 5) {
      if (uVar8 <= local_18c) goto LAB_00df67e4;
      goto LAB_00df6c44;
    }
LAB_00df66c8:
    if (uVar8 <= DAT_013f6258) {
      do {
        FUN_00be44b0(param_2,plVar29 + uVar25);
        FUN_00be3d2c(param_2,*(long *)(lVar26 + 0x20),
                     *(long *)(lVar26 + 0x20) + *(long *)(lVar26 + 0x28) * 8);
        plVar29 = (long *)*param_2;
        lVar26 = plVar29[uVar25];
        if (*(short *)(lVar26 + 0x18) != 5) break;
      } while (*(uint *)(param_2 + 1) <= DAT_013f6258);
      lVar26 = FUN_00e026cc(param_1,param_2,0,1);
      return lVar26;
    }
    if (uVar8 <= local_18c) goto LAB_00df67e4;
LAB_00df6b44:
    uVar25 = (ulong)local_18c;
    do {
      local_18c = (int)uVar25 + 1;
      uVar25 = (ulong)local_18c;
      if (uVar8 <= local_18c) goto LAB_00df67e4;
      uVar18 = *(ushort *)(plVar29[local_18c] + 0x18);
    } while (uVar18 < 7);
  }
  else {
    if (uVar18 == 5) goto LAB_00df66c8;
LAB_00df6c44:
    if (uVar18 == 6) goto LAB_00df6b44;
  }
  if (uVar18 == 7) {
    do {
      local_188 = &local_50;
      local_48 = 0;
      local_50 = local_40;
      local_44 = 8;
      lVar37 = plVar29[uVar25];
      lVar19 = *(long *)(lVar37 + 0x30);
      uVar9 = 0;
      if (uVar8 != 0) {
        uVar31 = 0;
        while( true ) {
          lVar26 = uVar31 * 8;
          cVar6 = FUN_00df3834(param_1,plVar29[uVar31],lVar19);
          if (cVar6 != '\0') {
            uVar31 = (ulong)((int)uVar31 - 1);
            uVar8 = uVar8 - 1;
            FUN_00be1d30(local_188,*param_2 + lVar26);
            FUN_00be44b0(param_2,*param_2 + lVar26);
          }
          uVar9 = (int)uVar31 + 1;
          uVar31 = (ulong)uVar9;
          if (uVar9 == uVar8) break;
          plVar29 = (long *)*param_2;
        }
        if (local_48 == 0) {
          uVar9 = *(uint *)(param_2 + 1);
          goto LAB_00df6760;
        }
        local_90 = 0;
        local_98 = local_88;
        local_8c = 4;
        if (4 < *(ulong *)(lVar37 + 0x28)) {
          FUN_00ffe354(&local_98,local_98,*(ulong *)(lVar37 + 0x28),8);
        }
        uVar12 = FUN_00e026cc(param_1,local_188,0,1);
        iVar11 = (int)*(undefined8 *)(lVar37 + 0x28);
        if (iVar11 != 0) {
          lVar26 = 0;
          do {
            puVar30 = (undefined8 *)(*(long *)(lVar37 + 0x20) + lVar26);
            lVar26 = lVar26 + 8;
            local_e0 = (undefined1 *)FUN_00e03530(param_1,uVar12,*puVar30,1);
            FUN_00be1d30(&local_98,&local_e0);
          } while (lVar26 != ((ulong)(iVar11 - 1) + 1) * 8);
        }
        lVar26 = FUN_00e01984(param_1,&local_98,lVar19,
                              uVar7 & 0xfffffffe & (uint)*(ushort *)(lVar37 + 0x1c));
        if ((int)param_2[1] != 1) {
          uVar7 = 0;
          plVar29 = (long *)*param_2;
          if (*plVar29 == lVar37) {
            plVar24 = plVar29;
          }
          else {
            do {
              uVar7 = uVar7 + 1;
              plVar24 = plVar29 + uVar7;
            } while (plVar29[uVar7] != lVar37);
          }
          *plVar24 = lVar26;
          lVar26 = FUN_00e026cc(param_1,param_2,0,1);
        }
        if (local_98 != local_88) {
          free(local_98);
        }
        goto LAB_00df6af4;
      }
LAB_00df6760:
      local_18c = local_18c + 1;
      if ((local_18c != uVar9) &&
         (lVar36 = *(long *)(*param_2 + (ulong)local_18c * 8), *(short *)(lVar36 + 0x18) == 7)) {
        bVar5 = false;
        lVar26 = lVar37;
        local_174 = local_18c;
LAB_00df6c8c:
        uVar31 = (ulong)local_174;
        if ((lVar19 != *(long *)(lVar36 + 0x30)) ||
           ((ulong)DAT_013f5d40 < (*(long *)(lVar26 + 0x28) + *(long *)(lVar36 + 0x28)) - 1U)) {
LAB_00df6ca4:
          local_174 = local_174 + 1;
          if ((local_174 == uVar9) ||
             (lVar36 = *(long *)(*param_2 + (ulong)local_174 * 8), *(short *)(lVar36 + 0x18) != 7))
          goto LAB_00df6cdc;
          goto LAB_00df6c8c;
        }
        local_121 = 0;
        uVar12 = FUN_00de26a4(**(undefined8 **)(lVar26 + 0x20));
        uVar13 = FUN_00de34b0(param_1,uVar12);
        local_d8 = 0;
        local_d4 = 7;
        iVar11 = (int)*(undefined8 *)(lVar26 + 0x28) + (int)*(undefined8 *)(lVar36 + 0x28);
        local_e0 = auStack_d0;
        if (local_121 < (iVar11 != 1)) {
          local_1a8 = 0;
          do {
            iVar34 = (int)local_1a8;
            iVar1 = iVar34 * 2 + 1;
            local_90 = 0;
            local_19c = iVar34 + 1;
            local_8c = 7;
            uVar35 = local_1a8;
            local_1a0 = iVar34;
            local_98 = local_88;
            if (iVar1 == iVar34) {
              local_19c = iVar34 * 2 + 2;
              local_108 = (undefined1 *)FUN_00de9b74(param_1,uVar12);
              FUN_00be1d30(&local_98,&local_108);
LAB_00df7148:
              if (local_90 == 1) goto LAB_00df6fc4;
LAB_00df7150:
              local_108 = (undefined1 *)FUN_00e03590(param_1,&local_98,0,1);
            }
            else {
              do {
                uVar14 = FUN_00de0118(local_1a8,uVar35,&local_121);
                iVar2 = (local_1a0 - (int)*(undefined8 *)(lVar26 + 0x28)) + 1;
                if (iVar2 < local_1a0 - iVar34) {
                  iVar2 = local_1a0 - iVar34;
                }
                iVar10 = (int)*(undefined8 *)(lVar36 + 0x28);
                iVar3 = local_19c;
                if (iVar10 <= local_19c) {
                  iVar3 = iVar10;
                }
                if (iVar2 < iVar3) {
                  if (local_121 == 0) {
                    uVar32 = local_1a8 - (long)iVar2;
                    uVar28 = 0;
                    do {
                      if ((uVar35 == uVar32) || (uVar35 == 0)) {
LAB_00df70f0:
                        uVar22 = uVar14;
                      }
                      else {
                        uVar22 = 0;
                        if (uVar32 <= uVar35) {
                          uVar22 = (uVar35 - local_1a8) + (long)iVar2 + uVar28;
                          if (uVar32 <= uVar35 >> 1) {
                            uVar22 = uVar32;
                          }
                          if (uVar22 == 0) goto LAB_00df70f0;
                          uVar23 = 1;
                          local_121 = 0;
                          uVar20 = 1;
                          uVar15 = uVar35;
                          do {
                            uVar21 = uVar15 * uVar23;
                            if (1 < uVar15) {
                              uVar4 = 0;
                              if (uVar15 != 0) {
                                uVar4 = uVar21 / uVar15;
                              }
                              if (uVar23 != uVar4) {
                                local_121 = 1;
                              }
                            }
                            uVar15 = uVar15 - 1;
                            uVar23 = 0;
                            if (uVar20 != 0) {
                              uVar23 = uVar21 / uVar20;
                            }
                            uVar20 = uVar20 + 1;
                          } while (uVar20 <= uVar22);
                          if (uVar13 < 0x41) {
                            uVar22 = uVar23 * uVar14;
                          }
                          else {
                            uVar22 = uVar23 * uVar14;
                            if (1 < uVar23) {
                              uVar20 = 0;
                              if (uVar23 != 0) {
                                uVar20 = uVar22 / uVar23;
                              }
                              if (uVar14 != uVar20) {
                                local_121 = 1;
                              }
                            }
                          }
                        }
                      }
                      local_120 = FUN_00de9ca8(param_1,uVar12,uVar22);
                      local_118 = *(undefined8 *)
                                   (*(long *)(lVar26 + 0x20) +
                                   (ulong)(uint)((local_1a0 - iVar2) - (int)uVar28) * 8);
                      local_110 = *(undefined8 *)
                                   (*(long *)(lVar36 + 0x20) +
                                   (ulong)(uint)(iVar2 + (int)uVar28) * 8);
                      local_fc = 3;
                      local_100 = 0;
                      local_108 = auStack_f8;
                      FUN_00be3d2c(&local_108,&local_120,&local_108);
                      puVar16 = (undefined1 *)FUN_00e026cc(param_1,&local_108,0,1);
                      if (local_108 != auStack_f8) {
                        free(local_108);
                      }
                      local_108 = puVar16;
                      FUN_00be1d30(&local_98,&local_108);
                      if (uVar28 == (uint)((iVar3 + -1) - iVar2)) goto LAB_00df70f8;
                      uVar28 = uVar28 + 1;
                      uVar32 = uVar32 - 1;
                      if (local_121 != 0) break;
                    } while( true );
                  }
                  break;
                }
LAB_00df70f8:
                uVar35 = uVar35 - 1;
                local_1a0 = local_1a0 + 1;
              } while (local_121 < (iVar1 != local_1a0));
              if (local_90 == 0) {
                local_108 = (undefined1 *)FUN_00de9b74(param_1,uVar12);
                FUN_00be1d30(&local_98,&local_108);
                goto LAB_00df7148;
              }
              if (local_90 != 1) goto LAB_00df7150;
LAB_00df6fc4:
              local_108 = (undefined1 *)*local_98;
            }
            FUN_00be1d30(&local_e0,&local_108);
            if (local_98 != local_88) {
              free(local_98);
            }
            local_1a8 = local_1a8 + 1;
          } while (local_121 < (iVar11 + -1 != local_19c));
        }
        if (local_121 != 0) {
LAB_00df70ac:
          if (local_e0 != auStack_d0) {
            free(local_e0);
          }
          uVar9 = *(uint *)(param_2 + 1);
          goto LAB_00df6ca4;
        }
        if (((int)param_2[1] == 2) || (local_d8 < 9)) {
          lVar26 = FUN_00e01984(param_1,&local_e0,*(undefined8 *)(lVar26 + 0x30),0);
          if ((int)param_2[1] == 2) {
            if (local_e0 != auStack_d0) {
              free(local_e0);
            }
            goto LAB_00df6af4;
          }
          local_174 = local_174 - 1;
          *(long *)(*param_2 + uVar25 * 8) = lVar26;
          FUN_00be44b0(param_2,*param_2 + uVar31 * 8);
          if (*(short *)(lVar26 + 0x18) == 7) {
            bVar5 = true;
            goto LAB_00df70ac;
          }
          bVar5 = true;
        }
        if (local_e0 != auStack_d0) {
          free(local_e0);
        }
LAB_00df6cdc:
        if (bVar5) {
          lVar26 = FUN_00e026cc(param_1,param_2,0,1);
          goto LAB_00df6af4;
        }
      }
      if (local_50 != local_40) {
        free(local_50);
      }
      uVar8 = *(uint *)(param_2 + 1);
      if (uVar8 <= local_18c) break;
      plVar29 = (long *)*param_2;
      uVar25 = (ulong)local_18c;
    } while (*(short *)(plVar29[local_18c] + 0x18) == 7);
  }
LAB_00df67e4:
  lVar26 = FUN_00df4044(param_1,param_2,uVar7);
  return lVar26;
}

