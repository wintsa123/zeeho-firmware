// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e026cc
// address: 0xe026cc
// body: available
// range: 0xe026cc-0xe0352f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e026cc(undefined8 *param_1,long *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ulong uVar5;
  bool bVar6;
  char cVar7;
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
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong uVar27;
  uint uVar28;
  long *plVar29;
  undefined8 *puVar30;
  ulong uVar31;
  ulong uVar32;
  short sVar33;
  int iVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  int local_1b4;
  ulong local_1a8;
  int local_1a0;
  long **local_190;
  uint local_188;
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
  uVar8 = FUN_00e015e0(param_1,5,param_2,param_3);
  if (DAT_013f5f68 < param_4) goto LAB_00e028b0;
  plVar29 = (long *)*param_2;
  lVar25 = *plVar29;
  if (*(short *)(lVar25 + 0x18) == 0) {
    if ((int)param_2[1] == 2) {
      lVar20 = plVar29[1];
      sVar33 = *(short *)(lVar20 + 0x18);
      if (sVar33 != 4) goto LAB_00e0291c;
      if (*(long *)(lVar20 + 0x28) == 2) {
        cVar7 = FUN_00228c94(lVar20);
        if (cVar7 != '\0') {
          iVar2 = param_4 + 1;
          uVar12 = FUN_00e03530(param_1,lVar25,**(undefined8 **)(lVar20 + 0x20),iVar2);
          uVar17 = FUN_00e03530(param_1,lVar25,*(undefined8 *)(*(long *)(lVar20 + 0x20) + 8),iVar2);
          lVar25 = FUN_00e05600(param_1,uVar12,uVar17,iVar2);
          return lVar25;
        }
        plVar29 = (long *)*param_2;
        goto LAB_00e02914;
      }
LAB_00e029f4:
      lVar25 = *plVar29;
    }
    else {
LAB_00e02914:
      lVar20 = plVar29[1];
      sVar33 = *(short *)(lVar20 + 0x18);
LAB_00e0291c:
      if (sVar33 != 0) goto LAB_00e029f4;
      do {
        uVar12 = FUN_00ec4f80(*param_1);
        FUN_00fdd888(&local_50,*(long *)(lVar25 + 0x20) + 0x18,*(long *)(lVar20 + 0x20) + 0x18);
        uVar12 = FUN_00e954ac(uVar12,&local_50);
        if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
          operator_delete__(local_50);
        }
        puVar30 = (undefined8 *)*param_2;
        uVar12 = FUN_00de9978(param_1,uVar12);
        *puVar30 = uVar12;
        FUN_00be44b0(param_2,*param_2 + 8);
        if ((int)param_2[1] == 1) goto LAB_00e029c8;
        plVar29 = (long *)*param_2;
        lVar20 = plVar29[1];
        lVar25 = *plVar29;
        sVar33 = *(short *)(lVar20 + 0x18);
      } while (sVar33 == 0);
    }
    lVar37 = *(long *)(lVar25 + 0x20);
    cVar7 = FUN_00846f14(lVar37 + 0x18);
    if (cVar7 != '\0') {
      local_188 = 0;
      FUN_00be44b0(param_2,plVar29);
      uVar28 = *(uint *)(param_2 + 1);
LAB_00e02a58:
      if (uVar28 == 1) {
LAB_00e029c8:
        return *(long *)*param_2;
      }
      goto LAB_00e02768;
    }
    uVar28 = *(uint *)(lVar37 + 0x20);
    if (uVar28 < 0x41) {
      bVar6 = *(long *)(lVar37 + 0x18) == 0;
    }
    else {
      uVar9 = FUN_00fd9f6c(lVar37 + 0x18);
      bVar6 = uVar28 == uVar9;
    }
    if (bVar6) {
      return lVar25;
    }
    cVar7 = FUN_00de27bc(lVar25);
    if (cVar7 == '\0') {
      local_188 = 1;
      uVar28 = *(uint *)(param_2 + 1);
      goto LAB_00e02a58;
    }
    local_188 = 1;
    uVar28 = *(uint *)(param_2 + 1);
    if (uVar28 != 2) goto LAB_00e02a58;
    if (sVar33 == 4) {
      local_48 = 0;
      local_50 = local_40;
      lVar25 = *(long *)(lVar20 + 0x28);
      puVar30 = *(undefined8 **)(lVar20 + 0x20);
      local_44 = 4;
      if (puVar30 != puVar30 + lVar25) {
        bVar6 = false;
        puVar26 = puVar30;
        while( true ) {
          local_98 = (undefined8 *)FUN_00e03530(param_1,*plVar29,*puVar26,param_4 + 1);
          if (*(short *)(local_98 + 3) != 5) {
            bVar6 = true;
          }
          FUN_00be1d30(&local_50,&local_98);
          if (puVar30 + lVar25 == puVar26 + 1) break;
          plVar29 = (long *)*param_2;
          puVar26 = puVar26 + 1;
        }
        if (bVar6) {
          if (local_48 == 1) {
            lVar25 = *local_50;
          }
          else {
            lVar25 = FUN_00e03590(param_1,&local_50,0,param_4 + 1);
          }
          goto LAB_00e02bd8;
        }
        if (local_50 != local_40) {
          free(local_50);
        }
        uVar28 = *(uint *)(param_2 + 1);
      }
      local_188 = 1;
      goto LAB_00e02a58;
    }
    if (sVar33 == 7) {
      local_48 = 0;
      local_50 = local_40;
      local_44 = 4;
      lVar25 = *(long *)(lVar20 + 0x28);
      puVar30 = *(undefined8 **)(lVar20 + 0x20);
      if (puVar30 != puVar30 + lVar25) {
        puVar26 = puVar30;
        while( true ) {
          local_98 = (undefined8 *)FUN_00e03530(param_1,*plVar29,*puVar26,param_4 + 1);
          FUN_00be1d30(&local_50,&local_98);
          if (puVar30 + lVar25 == puVar26 + 1) break;
          plVar29 = (long *)*param_2;
          puVar26 = puVar26 + 1;
        }
      }
      lVar25 = FUN_00e01984(param_1,&local_50,*(undefined8 *)(lVar20 + 0x30),
                            *(ushort *)(lVar20 + 0x1c) & 1);
      if (local_50 == local_40) {
        return lVar25;
      }
      goto LAB_00e02bb4;
    }
  }
  else {
    local_188 = 0;
    uVar28 = *(uint *)(param_2 + 1);
LAB_00e02768:
    if (uVar28 <= local_188) goto LAB_00e028b0;
    plVar29 = (long *)*param_2;
  }
  uVar18 = (ulong)local_188;
  lVar25 = plVar29[uVar18];
  uVar9 = uVar28;
  if (*(ushort *)(lVar25 + 0x18) < 5) {
    uVar18 = (ulong)local_188;
    do {
      local_188 = (int)uVar18 + 1;
      uVar18 = (ulong)local_188;
      if (local_188 == uVar28) {
        uVar9 = local_188;
        goto LAB_00e0285c;
      }
      lVar25 = plVar29[local_188];
    } while (*(ushort *)(lVar25 + 0x18) < 5);
    if (*(ushort *)(lVar25 + 0x18) == 5) goto LAB_00e027cc;
LAB_00e0285c:
    if (uVar9 <= local_188) goto LAB_00e028b0;
  }
  else if (*(ushort *)(lVar25 + 0x18) == 5) {
LAB_00e027cc:
    if (uVar28 <= DAT_013f6258) {
      do {
        FUN_00be44b0(param_2,plVar29 + uVar18);
        FUN_00be3d2c(param_2,*(long *)(lVar25 + 0x20),
                     *(long *)(lVar25 + 0x20) + *(long *)(lVar25 + 0x28) * 8);
        plVar29 = (long *)*param_2;
        lVar25 = plVar29[uVar18];
        if (*(short *)(lVar25 + 0x18) != 5) break;
      } while (*(uint *)(param_2 + 1) <= DAT_013f6258);
      lVar25 = FUN_00e026cc(param_1,param_2,0,param_4 + 1);
      return lVar25;
    }
    goto LAB_00e0285c;
  }
  uVar4 = *(ushort *)(plVar29[local_188] + 0x18);
  if (uVar4 < 7) {
    do {
      local_188 = local_188 + 1;
      if (uVar9 <= local_188) goto LAB_00e028b0;
      uVar4 = *(ushort *)(plVar29[local_188] + 0x18);
    } while (uVar4 < 7);
  }
  if (uVar4 == 7) {
LAB_00e02cb0:
    local_190 = &local_50;
    uVar18 = (ulong)local_188;
    local_48 = 0;
    local_50 = local_40;
    local_44 = 8;
    lVar37 = plVar29[uVar18];
    lVar20 = *(long *)(lVar37 + 0x30);
    if (uVar9 != 0) {
      uVar31 = 0;
      do {
        uVar28 = (uint)uVar31;
        cVar7 = FUN_00df3834(param_1,plVar29[uVar31],lVar20);
        if (cVar7 == '\0') {
          uVar28 = uVar28 + 1;
          if (uVar9 == uVar28) goto LAB_00e02d48;
        }
        else {
          uVar9 = uVar9 - 1;
          FUN_00be1d30(local_190,*param_2 + uVar31 * 8);
          FUN_00be44b0(param_2,*param_2 + uVar31 * 8);
          if (uVar9 == uVar28) goto LAB_00e02d48;
        }
        uVar31 = (ulong)uVar28;
        plVar29 = (long *)*param_2;
      } while( true );
    }
    goto LAB_00e02d58;
  }
LAB_00e028b0:
  lVar25 = FUN_00df4044(param_1,param_2,uVar8);
  return lVar25;
LAB_00e02d48:
  if (local_48 == 0) {
    uVar28 = *(uint *)(param_2 + 1);
LAB_00e02d58:
    local_188 = local_188 + 1;
    if ((local_188 == uVar28) ||
       (lVar36 = *(long *)(*param_2 + (ulong)local_188 * 8), *(short *)(lVar36 + 0x18) != 7)) {
LAB_00e02d8c:
      if (local_50 != local_40) {
        free(local_50);
      }
      uVar28 = *(uint *)(param_2 + 1);
      if (uVar28 <= local_188) goto LAB_00e028b0;
      plVar29 = (long *)*param_2;
      uVar9 = uVar28;
      if (*(short *)(plVar29[local_188] + 0x18) != 7) goto LAB_00e028b0;
      goto LAB_00e02cb0;
    }
    bVar6 = false;
    lVar25 = lVar37;
    local_174 = local_188;
LAB_00e02e14:
    uVar31 = (ulong)local_174;
    if ((lVar20 == *(long *)(lVar36 + 0x30)) &&
       ((*(long *)(lVar25 + 0x28) + *(long *)(lVar36 + 0x28)) - 1U <= (ulong)DAT_013f5d40)) {
      local_121 = 0;
      uVar12 = FUN_00de26a4(**(undefined8 **)(lVar25 + 0x20));
      uVar13 = FUN_00de34b0(param_1,uVar12);
      local_d8 = 0;
      local_d4 = 7;
      iVar2 = (int)*(undefined8 *)(lVar25 + 0x28) + (int)*(undefined8 *)(lVar36 + 0x28);
      local_e0 = auStack_d0;
      if (local_121 < (iVar2 != 1)) {
        local_1a8 = 0;
        do {
          local_8c = 7;
          iVar34 = (int)local_1a8;
          iVar11 = iVar34 * 2 + 1;
          local_90 = 0;
          local_1a0 = iVar34 + 1;
          uVar35 = local_1a8;
          local_1b4 = iVar34;
          local_98 = local_88;
          if (iVar11 == iVar34) {
            local_1a0 = iVar34 * 2 + 2;
            local_108 = (undefined1 *)FUN_00de9b74(param_1,uVar12);
            FUN_00be1d30(&local_98,&local_108);
LAB_00e032d8:
            if (local_90 == 1) goto LAB_00e03158;
LAB_00e032e0:
            local_108 = (undefined1 *)FUN_00e03590(param_1,&local_98,0,param_4 + 1);
          }
          else {
            do {
              uVar14 = FUN_00de0118(local_1a8,uVar35,&local_121);
              iVar1 = (local_1b4 - (int)*(undefined8 *)(lVar25 + 0x28)) + 1;
              iVar3 = local_1b4 - iVar34;
              if (local_1b4 - iVar34 < iVar1) {
                iVar3 = iVar1;
              }
              iVar10 = (int)*(undefined8 *)(lVar36 + 0x28);
              iVar1 = local_1a0;
              if (iVar10 < local_1a0) {
                iVar1 = iVar10;
              }
              if (iVar3 < iVar1) {
                if (local_121 == 0) {
                  uVar32 = local_1a8 - (long)iVar3;
                  uVar27 = 0;
                  do {
                    if ((uVar35 == uVar32) || (uVar35 == 0)) {
LAB_00e03280:
                      uVar22 = uVar14;
                    }
                    else {
                      uVar22 = 0;
                      if (uVar32 <= uVar35) {
                        uVar22 = (long)iVar3 + (uVar35 - local_1a8) + uVar27;
                        if (uVar32 <= uVar35 >> 1) {
                          uVar22 = uVar32;
                        }
                        if (uVar22 == 0) goto LAB_00e03280;
                        uVar23 = 1;
                        local_121 = 0;
                        uVar19 = 1;
                        uVar15 = uVar35;
                        do {
                          uVar21 = uVar15 * uVar23;
                          if (1 < uVar15) {
                            uVar5 = 0;
                            if (uVar15 != 0) {
                              uVar5 = uVar21 / uVar15;
                            }
                            if (uVar23 != uVar5) {
                              local_121 = 1;
                            }
                          }
                          uVar15 = uVar15 - 1;
                          uVar23 = 0;
                          if (uVar19 != 0) {
                            uVar23 = uVar21 / uVar19;
                          }
                          uVar19 = uVar19 + 1;
                        } while (uVar19 <= uVar22);
                        if (uVar13 < 0x41) {
                          uVar22 = uVar23 * uVar14;
                        }
                        else {
                          uVar22 = uVar23 * uVar14;
                          if (1 < uVar23) {
                            uVar19 = 0;
                            if (uVar23 != 0) {
                              uVar19 = uVar22 / uVar23;
                            }
                            if (uVar14 != uVar19) {
                              local_121 = 1;
                            }
                          }
                        }
                      }
                    }
                    local_120 = FUN_00de9ca8(param_1,uVar12,uVar22);
                    local_118 = *(undefined8 *)
                                 (*(long *)(lVar25 + 0x20) +
                                 (ulong)(uint)((local_1b4 - iVar3) - (int)uVar27) * 8);
                    local_110 = *(undefined8 *)
                                 (*(long *)(lVar36 + 0x20) + (ulong)(uint)(iVar3 + (int)uVar27) * 8)
                    ;
                    local_fc = 3;
                    local_100 = 0;
                    local_108 = auStack_f8;
                    FUN_00be3d2c(&local_108,&local_120,&local_108);
                    puVar16 = (undefined1 *)FUN_00e026cc(param_1,&local_108,0,param_4 + 1);
                    if (local_108 != auStack_f8) {
                      free(local_108);
                    }
                    local_108 = puVar16;
                    FUN_00be1d30(&local_98,&local_108);
                    if (uVar27 == (uint)((iVar1 + -1) - iVar3)) goto LAB_00e03288;
                    uVar27 = uVar27 + 1;
                    uVar32 = uVar32 - 1;
                    if (local_121 != 0) break;
                  } while( true );
                }
                break;
              }
LAB_00e03288:
              uVar35 = uVar35 - 1;
              local_1b4 = local_1b4 + 1;
            } while (local_121 < (local_1b4 != iVar11));
            if (local_90 == 0) {
              local_108 = (undefined1 *)FUN_00de9b74(param_1,uVar12);
              FUN_00be1d30(&local_98,&local_108);
              goto LAB_00e032d8;
            }
            if (local_90 != 1) goto LAB_00e032e0;
LAB_00e03158:
            local_108 = (undefined1 *)*local_98;
          }
          FUN_00be1d30(&local_e0,&local_108);
          if (local_98 != local_88) {
            free(local_98);
          }
          local_1a8 = local_1a8 + 1;
        } while (local_121 < (iVar2 + -1 != local_1a0));
      }
      if (local_121 == 0) {
        if (((int)param_2[1] == 2) || (local_d8 < 9)) {
          lVar25 = FUN_00e01984(param_1,&local_e0,*(undefined8 *)(lVar25 + 0x30),0);
          if ((int)param_2[1] == 2) {
            if (local_e0 != auStack_d0) {
              free(local_e0);
            }
            goto LAB_00e02bd8;
          }
          local_174 = local_174 - 1;
          *(long *)(*param_2 + uVar18 * 8) = lVar25;
          FUN_00be44b0(param_2,*param_2 + uVar31 * 8);
          if (*(short *)(lVar25 + 0x18) == 7) {
            bVar6 = true;
            goto LAB_00e0323c;
          }
          bVar6 = true;
        }
        if (local_e0 != auStack_d0) {
          free(local_e0);
        }
LAB_00e02e64:
        if (bVar6) {
          lVar25 = FUN_00e026cc(param_1,param_2,0,param_4 + 1);
          goto LAB_00e02bd8;
        }
        goto LAB_00e02d8c;
      }
LAB_00e0323c:
      if (local_e0 != auStack_d0) {
        free(local_e0);
      }
      uVar28 = *(uint *)(param_2 + 1);
    }
    local_174 = local_174 + 1;
    if ((uVar28 == local_174) ||
       (lVar36 = *(long *)(*param_2 + (ulong)local_174 * 8), *(short *)(lVar36 + 0x18) != 7))
    goto LAB_00e02e64;
    goto LAB_00e02e14;
  }
  local_90 = 0;
  local_98 = local_88;
  local_8c = 4;
  if (4 < *(ulong *)(lVar37 + 0x28)) {
    FUN_00ffe354(&local_98,local_98,*(ulong *)(lVar37 + 0x28),8);
  }
  iVar2 = param_4 + 1;
  uVar12 = FUN_00e026cc(param_1,local_190,0,iVar2);
  iVar11 = (int)*(undefined8 *)(lVar37 + 0x28);
  if (iVar11 != 0) {
    lVar25 = 0;
    do {
      puVar30 = (undefined8 *)(*(long *)(lVar37 + 0x20) + lVar25);
      lVar25 = lVar25 + 8;
      local_e0 = (undefined1 *)FUN_00e03530(param_1,uVar12,*puVar30,iVar2);
      FUN_00be1d30(&local_98,&local_e0);
    } while (lVar25 != ((ulong)(iVar11 - 1) + 1) * 8);
  }
  lVar25 = FUN_00e01984(param_1,&local_98,lVar20,
                        uVar8 & 0xfffffffe & (uint)*(ushort *)(lVar37 + 0x1c));
  if ((int)param_2[1] != 1) {
    uVar8 = 0;
    plVar29 = (long *)*param_2;
    if (*plVar29 == lVar37) {
      plVar24 = plVar29;
    }
    else {
      do {
        uVar8 = uVar8 + 1;
        plVar24 = plVar29 + uVar8;
      } while (plVar29[uVar8] != lVar37);
    }
    *plVar24 = lVar25;
    lVar25 = FUN_00e026cc(param_1,param_2,0,iVar2);
  }
  if (local_98 != local_88) {
    free(local_98);
  }
LAB_00e02bd8:
  if (local_50 == local_40) {
    return lVar25;
  }
LAB_00e02bb4:
  free(local_50);
  return lVar25;
}

