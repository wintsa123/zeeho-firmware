// 功能：功能未能确认；检查 uVar6 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005eda70
// address: 0x5eda70
// body: available
// range: 0x5eda70-0x5ee617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005eda70(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  long *plVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  long lVar19;
  long *plVar20;
  ulong *puVar21;
  uint uVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  uint *puVar30;
  long lVar31;
  long *local_1c0;
  undefined8 local_198;
  undefined8 local_190;
  undefined2 local_188;
  undefined2 uStack_186;
  undefined4 local_184;
  int local_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  ulong uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  ulong uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  ulong local_140;
  undefined8 local_138;
  long local_130;
  ulong local_128;
  long local_120;
  ulong local_118;
  undefined8 local_110;
  long local_108;
  ulong local_100;
  long local_f8;
  ulong uStack_f0;
  undefined8 local_e8;
  long local_e0;
  ulong uStack_d8;
  long local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  long local_90;
  ulong local_88;
  long local_80;
  ulong uStack_78;
  undefined8 local_70;
  long local_68;
  ulong local_60;
  long local_58;
  ulong uStack_50;
  undefined8 local_48;
  ulong *local_40;
  undefined8 local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  ulong local_20 [4];
  
  uVar6 = *(uint *)(param_1 + 0x48);
  local_1c0 = *(long **)(param_1 + 0x40);
  plVar2 = local_1c0 + (ulong)uVar6 * 0x14;
  if (local_1c0 != plVar2) {
    do {
      puVar30 = (uint *)local_1c0[2];
      lVar14 = *(long *)(*local_1c0 + 8);
      puVar3 = puVar30 + (ulong)*(uint *)(local_1c0 + 3) * 2;
      puVar7 = *(ulong **)(lVar14 + 0x18);
      for (; puVar30 != puVar3; puVar30 = puVar30 + 2) {
        uVar6 = puVar30[1];
        if ((uVar6 & 0xffffffef) == 0) {
LAB_005edb60:
          lVar8 = 0x1fffffffe0;
        }
        else {
          local_38._0_4_ = (uint)local_38 & 0xffff0000;
          local_38 = (ulong *)CONCAT44(6,(uint)local_38);
          local_30 = 1;
          local_40 = puVar7;
          FUN_005d06a8(&local_40,uVar6);
          if (uVar6 != local_30) goto LAB_005edb60;
          lVar8 = ((ulong)local_38 & 0xffff) << 5;
        }
        uVar29 = *puVar30;
        lVar8 = *(long *)(lVar14 + 0x28) + lVar8;
        uVar5 = FUN_006cdba4();
        uVar22 = 0;
        if (uVar5 != 0) {
          uVar22 = uVar29 / uVar5;
        }
        iVar18 = uVar29 - uVar22 * uVar5;
        if (uVar6 - 3 < 6) {
          FUN_00a78440(lVar8,iVar18 + 0x17f);
        }
        else {
          local_38._0_4_ = (uint)local_38 & 0xffff0000;
          local_38 = (ulong *)CONCAT44(6,(uint)local_38);
          local_30 = 1;
          local_40 = puVar7;
          FUN_005d06a8(&local_40,0xf);
          lVar31 = 0x1fffffffe0;
          if (local_30 == 0xf) {
            lVar31 = ((ulong)local_38 & 0xffff) << 5;
          }
          lVar31 = *(long *)(lVar14 + 0x28) + lVar31;
          uVar15 = *(undefined8 *)(lVar31 + 0x10);
          local_198 = CONCAT71((int7)((ulong)uVar15 >> 8),
                               (byte)uVar15 & 0xf0 | (char)iVar18 + 1U & 0xf);
          *(undefined8 *)(lVar31 + 0x10) = local_198;
          local_30 = 4;
          local_2c = 0;
          plVar24 = (long *)*param_2;
          local_28 = 0;
          lVar31 = *(long *)(*local_1c0 + 8);
          local_40 = local_20;
          local_38 = local_20;
          if (plVar24 == (long *)param_2[1]) {
            plVar10 = plVar24 + *(uint *)((long)param_2 + 0x14);
            plVar20 = plVar24;
            if (plVar24 == plVar10) {
              plVar10 = plVar24;
            }
            else {
              lVar19 = *plVar24;
              while (lVar31 != lVar19) {
                plVar20 = plVar20 + 1;
                if (plVar10 == plVar20) {
                  plVar20 = plVar10;
                  goto LAB_005edec4;
                }
                lVar19 = *plVar20;
              }
            }
LAB_005edec4:
            if (plVar20 != plVar10) {
              plVar25 = plVar24;
              plVar23 = plVar10;
              if (*plVar20 + 2U < 2) {
LAB_005ee480:
                do {
                  plVar20 = plVar20 + 1;
                  if (plVar20 == plVar23) goto LAB_005ededc;
                } while (*plVar20 + 2U < 2);
                if (plVar25 == plVar24) goto LAB_005ee4ac;
              }
              else {
LAB_005ededc:
                if (plVar25 == plVar24) {
LAB_005ee4ac:
                  plVar10 = plVar25 + *(uint *)((long)param_2 + 0x14);
                  goto LAB_005ede54;
                }
              }
              uVar6 = *(uint *)(param_2 + 2);
LAB_005edeec:
              plVar10 = plVar24 + uVar6;
            }
          }
          else {
            plVar10 = (long *)FUN_00ffdd34(param_2,lVar31);
            if (lVar31 == *plVar10) {
              plVar25 = (long *)*param_2;
              plVar24 = (long *)param_2[1];
              plVar20 = plVar10;
              if (plVar25 == plVar24) {
                plVar10 = plVar25 + *(uint *)((long)param_2 + 0x14);
                plVar24 = plVar25;
                goto LAB_005edec4;
              }
              uVar6 = *(uint *)(param_2 + 2);
              plVar23 = plVar24 + uVar6;
              if (plVar10 == plVar23) goto LAB_005ede44;
              if (lVar31 + 2U < 2) goto LAB_005ee480;
              goto LAB_005edeec;
            }
            plVar24 = (long *)*param_2;
            if (plVar24 == (long *)param_2[1]) {
              plVar20 = plVar24 + *(uint *)((long)param_2 + 0x14);
              plVar10 = plVar24 + *(uint *)((long)param_2 + 0x14);
              goto LAB_005edec4;
            }
            plVar10 = (long *)param_2[1] + *(uint *)(param_2 + 2);
LAB_005ede44:
            plVar20 = plVar10;
          }
LAB_005ede54:
          if (plVar20 == plVar10) {
            uVar6 = *(uint *)(local_1c0 + 1);
            iVar18 = 3;
            if ((uVar6 & 1) == 0) {
              iVar18 = 4;
            }
            uVar29 = iVar18 + uVar6;
            if (*(uint *)(param_1 + 0x48) < iVar18 + uVar6) {
              uVar29 = *(uint *)(param_1 + 0x48);
            }
            while (uVar6 = uVar6 + 1, uVar6 < uVar29) {
              uVar9 = *(ulong *)(*(long *)(param_1 + 0x40) + (ulong)uVar6 * 0xa0);
              if (local_40 == local_38) {
                puVar26 = local_40 + local_2c;
                if (puVar26 == local_40) {
LAB_005ee4bc:
                  if (local_30 <= local_2c) goto LAB_005edf44;
                  *puVar26 = uVar9;
                  puVar21 = local_40 + local_2c;
                  local_2c = local_2c + 1;
                  goto LAB_005edf54;
                }
                puVar21 = (ulong *)0x0;
                uVar28 = *local_40;
                puVar1 = local_40;
                while (uVar9 != uVar28) {
                  if (uVar28 == 0xfffffffffffffffe) {
                    puVar21 = puVar1;
                  }
                  puVar1 = puVar1 + 1;
                  if (puVar26 == puVar1) {
                    if (puVar21 == (ulong *)0x0) goto LAB_005ee4bc;
                    *puVar21 = uVar9;
                    local_28 = local_28 + -1;
                    if (local_38 == local_40) goto LAB_005ee018;
                    goto LAB_005edf60;
                  }
                  uVar28 = *puVar1;
                }
                puVar21 = puVar1;
              }
              else {
LAB_005edf44:
                puVar21 = (ulong *)FUN_00ffdf30(&local_40);
LAB_005edf54:
                if (local_38 == local_40) {
LAB_005ee018:
                  puVar26 = local_40 + local_2c;
                }
                else {
LAB_005edf60:
                  puVar26 = local_38 + local_30;
                }
              }
              if (puVar26 != puVar21) {
                uVar9 = *puVar21;
                while ((uVar9 + 2 < 2 && (puVar21 = puVar21 + 1, puVar21 != puVar26))) {
                  uVar9 = *puVar21;
                }
              }
            }
            puVar26 = *(ulong **)(*local_1c0 + 0x70);
            puVar1 = puVar26 + (ulong)*(uint *)(*local_1c0 + 0x78) * 2;
            puVar21 = local_40;
            puVar17 = local_38;
            for (; puVar26 != puVar1; puVar26 = puVar26 + 2) {
              uVar28 = *puVar26;
              uVar9 = puVar26[1];
              iVar18 = (int)puVar26[1];
              if ((uVar28 >> 1 & 3) == 0) {
                if (iVar18 != 0) {
                  uVar27 = uVar28 & 0xfffffffffffffff8;
                  if (puVar21 == puVar17) {
                    puVar17 = puVar21 + local_2c;
                    puVar11 = puVar21;
                    if (puVar17 == puVar21) {
                      puVar17 = puVar21;
                    }
                    else {
                      uVar13 = *puVar21;
                      while( true ) {
                        if (uVar27 == uVar13) break;
                        puVar11 = puVar11 + 1;
                        if (puVar17 == puVar11) goto LAB_005ee314;
                        uVar13 = *puVar11;
                      }
                    }
LAB_005ee318:
                    puVar12 = puVar11;
                    if (puVar11 != puVar17) {
                      puVar16 = puVar21;
                      if (*puVar11 + 2 < 2) {
LAB_005ee340:
                        do {
                          puVar11 = puVar11 + 1;
                          if (puVar11 == puVar17) break;
                        } while (*puVar11 + 2 < 2);
                        puVar12 = puVar11;
                        if (puVar16 == puVar21) {
                          puVar17 = puVar16 + local_2c;
                        }
                        else {
                          puVar17 = puVar21 + local_30;
                        }
                      }
                      else {
                        puVar17 = puVar21 + local_2c;
                      }
                    }
                  }
                  else {
                    puVar11 = (ulong *)FUN_00ffdd34(&local_40,uVar27);
                    puVar21 = local_40;
                    if (uVar27 != *puVar11) {
                      if (local_40 != local_38) {
                        puVar12 = local_38 + local_30;
                        puVar17 = local_38 + local_30;
                        goto LAB_005ee0bc;
                      }
                      puVar17 = local_40 + local_2c;
LAB_005ee314:
                      puVar11 = puVar17;
                      goto LAB_005ee318;
                    }
                    if (local_40 == local_38) {
                      puVar17 = local_40 + local_2c;
                      goto LAB_005ee318;
                    }
                    puVar12 = local_38 + local_30;
                    puVar17 = puVar12;
                    if (puVar11 != puVar12) {
                      puVar21 = local_38;
                      puVar16 = local_40;
                      if (1 < uVar27 + 2) {
                        puVar12 = puVar11;
                        puVar17 = local_38 + local_30;
                        goto LAB_005ee0bc;
                      }
                      goto LAB_005ee340;
                    }
                  }
LAB_005ee0bc:
                  if (puVar17 == puVar12) {
LAB_005ee2c4:
                    if (local_40 == local_38) goto LAB_005edba0;
                    goto LAB_005ede64;
                  }
                  lVar31 = *(long *)(uVar27 + 8);
                  local_184 = 1;
                  local_190 = *(undefined8 *)(lVar31 + 0x18);
                  local_180 = 3;
                  local_188 = 0;
                  FUN_005d06a8(&local_190);
                  uStack_170 = CONCAT44(local_184,CONCAT22(uStack_186,local_188));
                  local_178 = local_190;
                  local_110 = CONCAT44((int)(uVar9 >> 0x20),iVar18);
                  local_168 = CONCAT44(uStack_17c,local_180);
                  local_160 = local_190;
                  local_148 = local_190;
                  uStack_158 = uStack_170;
                  local_150 = local_168;
                  local_140 = uStack_170;
                  local_138 = local_168;
                  local_130 = param_1;
                  local_128 = uVar27;
                  local_120 = lVar31;
                  local_118 = uVar28;
                  local_108 = param_1;
                  local_100 = uVar27;
                  local_f8 = lVar31;
                  uStack_f0 = uVar28;
                  local_e8 = local_110;
                  local_e0 = param_1;
                  uStack_d8 = uVar27;
                  local_d0 = lVar31;
                  uStack_c8 = uVar28;
                  local_c0 = local_110;
                  local_b8 = param_1;
                  local_b0 = uVar27;
                  local_a8 = lVar31;
                  uStack_a0 = uVar28;
                  local_98 = local_110;
                  local_90 = param_1;
                  local_88 = uVar27;
                  local_80 = lVar31;
                  uStack_78 = uVar28;
                  local_70 = local_110;
                  local_68 = param_1;
                  local_60 = uVar27;
                  local_58 = lVar31;
                  uStack_50 = uVar28;
                  local_48 = local_110;
                  if (local_180 != 0x10) {
                    uVar9 = (ulong)CONCAT22(uStack_186,local_188) & 0xffff;
                    lVar19 = *(long *)(lVar31 + 0x28) + uVar9 * 0x20;
                    if (*(char *)(*(long *)(lVar31 + 0x28) + uVar9 * 0x20) == '\0')
                    goto LAB_005ee22c;
                    do {
                      do {
                        do {
                          FUN_005df088(&local_148);
                          if ((int)local_138 == 0x10) goto LAB_005ee048;
                          uVar9 = local_140 & 0xffff;
                          lVar19 = *(long *)(lVar31 + 0x28) + uVar9 * 0x20;
                        } while (*(char *)(*(long *)(lVar31 + 0x28) + uVar9 * 0x20) != '\0');
LAB_005ee22c:
                      } while (iVar18 != *(int *)(lVar19 + 4));
                      lVar19 = *(long *)(*(long *)(param_1 + 0xa50) + 0x898);
                      if ((ulong)*(uint *)(uVar27 + 0xd8) <
                          (ulong)((*(long *)(*(long *)(param_1 + 0xa50) + 0x8a0) - lVar19 >> 3) *
                                 -0x7b425ed097b425ed)) {
                        uVar28 = (ulong)*(ushort *)(lVar19 + (ulong)*(uint *)(uVar27 + 0xd8) * 0xd8)
                        ;
                      }
                      else {
                        uVar28 = FUN_005dfe88(uVar27);
                      }
                    } while (((((*(byte *)(*(long *)(uVar27 + 8) + 0x12) & 7) != 2) ||
                              (0xf < ((uint)uVar28 & 0x1f))) || ((uVar28 >> 7 & 1) == 0)) ||
                            (((uint)uVar9 != ((uint)(uVar28 >> 8) & 3) &&
                             (((uVar28 >> 10 & 1) == 0 ||
                              (uVar6 = FUN_00a5a980(*(long *)(uVar27 + 8)), (uint)uVar9 != uVar6))))
                            ));
                    if ((int)local_138 != 0x10) goto LAB_005ee2c4;
                  }
LAB_005ee048:
                  puVar21 = local_40;
                  puVar17 = local_38;
                }
              }
            }
            if (puVar17 != puVar21) {
              free(puVar17);
            }
            if ((*(ulong *)(*(long *)(lVar14 + 0x18) + 0x10) & 1) == 0) {
              FUN_00a78440(lVar8,4);
            }
            else {
              FUN_00a78440(lVar8,1);
            }
          }
          else if (local_40 != local_38) {
LAB_005ede64:
            free(local_38);
          }
        }
LAB_005edba0:
      }
      local_1c0 = local_1c0 + 0x14;
    } while (plVar2 != local_1c0);
    uVar6 = *(uint *)(param_1 + 0x48);
  }
  if ((uVar6 & 1) != 0) {
    uVar9 = FUN_005eda3c(param_1);
    return uVar9;
  }
  uVar29 = uVar6 - 2;
  if (uVar29 < uVar6) {
    iVar18 = 0;
    do {
      lVar14 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar29 * 0xa0) + 8);
      local_30 = 1;
      local_40 = *(ulong **)(lVar14 + 0x18);
      local_38 = (ulong *)(((ulong)local_38 >> 0x10 & 0xffff) << 0x10);
      FUN_005d06a8(&local_40,1);
      while (local_30 != 0x10) {
        uVar22 = (uint)local_38 & 0xffff;
        lVar8 = *(long *)(*(long *)(param_1 + 0xa50) + 0x898);
        lVar31 = *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar29 * 0xa0);
        if ((ulong)*(uint *)(lVar31 + 0xd8) <
            (ulong)((*(long *)(*(long *)(param_1 + 0xa50) + 0x8a0) - lVar8 >> 3) *
                   -0x7b425ed097b425ed)) {
          uVar9 = (ulong)*(ushort *)(lVar8 + (ulong)*(uint *)(lVar31 + 0xd8) * 0xd8);
        }
        else {
          uVar22 = (uint)(ushort)local_38;
          uVar9 = FUN_005dfe88(lVar31);
        }
        if (((((*(byte *)(*(long *)(lVar31 + 8) + 0x12) & 7) != 2) || (0xf < ((uint)uVar9 & 0x1f)))
            || ((uVar9 >> 7 & 1) == 0)) ||
           ((uVar22 != ((uint)(uVar9 >> 8) & 3) &&
            (((uVar9 >> 10 & 1) == 0 ||
             (uVar5 = FUN_00a5a980(*(long *)(lVar31 + 8)), uVar22 != uVar5)))))) {
          iVar4 = *(int *)(*(long *)(lVar14 + 0x28) + ((ulong)local_38 & 0xffff) * 0x20 + 4);
          if ((iVar4 != 1 && iVar4 != 4) && (iVar4 != 0x109)) {
            iVar18 = iVar18 + 1;
          }
          if (iVar18 == 0) break;
        }
        FUN_005df088(&local_40);
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != uVar6);
    if (iVar18 == 2) {
      for (uVar6 = *(uint *)(param_1 + 0x48); (uVar6 & 1) != 0; uVar6 = uVar6 + 1) {
      }
      FUN_005ed43c(param_1,*(int *)(param_1 + 0x10) + 1 + uVar6,0);
    }
    for (uVar6 = *(uint *)(param_1 + 0x48); (uVar6 & 1) != 0; uVar6 = uVar6 + 1) {
    }
  }
  uVar6 = uVar6 + *(int *)(param_1 + 0x10);
  FUN_005ed43c(param_1,uVar6,0);
  return (ulong)uVar6;
}

