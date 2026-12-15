// 功能：功能未能确认；检查 local_58 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bc66cc
// address: 0xbc66cc
// body: available
// range: 0xbc66cc-0xbc702f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bc672c) */

void FUN_00bc66cc(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  byte bVar7;
  long **pplVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  ulong uVar23;
  int iVar24;
  undefined8 uVar25;
  ulong *puVar26;
  long lVar27;
  long *plVar28;
  long lVar29;
  undefined8 local_138;
  ulong local_130;
  undefined8 local_128;
  ulong *local_120;
  undefined8 local_118;
  long local_110;
  ulong local_108;
  ulong *local_100;
  ulong *local_f8;
  ulong *local_f0 [2];
  char local_e0;
  undefined1 *local_d8;
  uint local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [32];
  ulong *local_a8;
  uint local_a0;
  uint local_9c;
  ulong local_98 [8];
  uint local_58;
  int local_54;
  long *local_50;
  uint local_48;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  local_d8 = auStack_c8;
  local_58 = (uint)((byte)local_58 | 1);
  local_58 = local_58 & 1;
  local_d0 = 0;
  local_cc = 4;
  local_54 = 0;
  for (pplVar8 = &local_50; &local_30 != pplVar8; pplVar8 = pplVar8 + 1) {
    if (pplVar8 != (long **)0x0) {
      *pplVar8 = (long *)0xfffffffffffffff8;
    }
  }
  local_30 = local_20;
  local_24 = 4;
  local_28 = 0;
  local_138 = param_2;
  FUN_00bbdcf8(&local_d8,&local_138);
  plVar28 = local_30;
  do {
    do {
      local_30 = plVar28;
      if (local_d0 == 0) {
        plVar3 = plVar28 + local_28;
        local_d0 = 0;
        if (plVar28 != plVar3) {
          plVar4 = param_1 + 4;
          do {
            lVar27 = *plVar28;
            local_110 = lVar27;
            cVar10 = FUN_00bbfa0c(plVar4,&local_110,&local_a8);
            if (cVar10 == '\0') {
              local_a8 = *(ulong **)(lVar27 + 8);
              uVar20 = 0;
              FUN_009bb0e4(&local_a8);
              puVar26 = local_a8;
              local_a0 = 0;
              local_9c = 4;
              local_100 = local_a8;
              bVar6 = local_a8 == (ulong *)0x0;
              local_a8 = local_98;
              if (bVar6) {
                local_a0 = 0;
                local_f8 = (ulong *)0x0;
              }
              else {
                do {
                  local_100 = (ulong *)local_100[1];
                  uVar20 = uVar20 + 1;
                  FUN_009bb0e4(&local_100);
                } while (local_100 != (ulong *)0x0);
                uVar18 = (ulong)local_a0;
                if (local_9c - uVar18 < uVar20) {
                  FUN_00ffe354(&local_a8,local_98,uVar20 + uVar18,8);
                  uVar18 = (ulong)local_a0;
                }
                local_f8 = puVar26;
                puVar26 = local_a8 + uVar18;
                do {
                  puVar13 = local_f8;
                  lVar14 = FUN_00f0b6b8(local_f8);
                  if (puVar26 != (ulong *)0x0) {
                    *puVar26 = *(ulong *)(lVar14 + 0x28);
                  }
                  local_f8 = (ulong *)puVar13[1];
                  puVar26 = puVar26 + 1;
                  FUN_009bb0e4(&local_f8);
                } while (local_f8 != (ulong *)0x0);
                uVar18 = (ulong)local_a0;
                local_a0 = (uint)(uVar18 + uVar20);
                puVar26 = local_a8 + (uVar18 + uVar20 & 0xffffffff);
                if (puVar26 != local_a8) {
                  puVar13 = local_a8;
                  do {
                    local_130 = *puVar13;
                    local_108 = local_130;
                    cVar10 = FUN_00bbfa0c(plVar4,&local_108,local_f0);
                    uVar20 = local_130;
                    if (cVar10 != '\0') {
                      uVar25 = FUN_00e7d0bc(local_130);
                      uVar12 = FUN_00d60d6c(uVar20,lVar27);
                      cVar10 = FUN_00d60db0(uVar25,uVar12,0);
                      if (cVar10 != '\0') {
                        uVar20 = FUN_00bbda70(param_1,local_130,lVar27);
                        if (uVar20 != 0) {
                          uVar19 = *(uint *)(param_1 + 6);
                          lVar14 = param_1[4];
                          local_130 = uVar20;
                          if (uVar19 == 0) {
LAB_00bc6fa0:
                            uVar19 = uVar19 * 2;
LAB_00bc6fa4:
                            FUN_00bc4364(plVar4,uVar19);
                            FUN_00bc0380(plVar4,&local_130,local_f0);
                            iVar11 = (int)param_1[5] + 1;
                            puVar22 = local_f0[0];
                          }
                          else {
                            uVar18 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) &
                                            uVar19 - 1);
                            puVar17 = (ulong *)(lVar14 + uVar18 * 8);
                            uVar23 = *(ulong *)(lVar14 + uVar18 * 8);
                            if (uVar20 == uVar23) goto LAB_00bc6b90;
                            if (uVar23 == 0xfffffffffffffff8) {
LAB_00bc6de0:
                              puVar22 = puVar17;
                            }
                            else {
                              iVar11 = 1;
                              puVar22 = (ulong *)0x0;
                              do {
                                if ((puVar22 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                                  puVar22 = puVar17;
                                }
                                uVar1 = (int)uVar18 + iVar11;
                                iVar11 = iVar11 + 1;
                                uVar18 = (ulong)(uVar1 & uVar19 - 1);
                                puVar17 = (ulong *)(lVar14 + uVar18 * 8);
                                uVar23 = *(ulong *)(lVar14 + uVar18 * 8);
                                if (uVar20 == uVar23) goto LAB_00bc6b90;
                              } while (uVar23 != 0xfffffffffffffff8);
                              if (puVar22 == (ulong *)0x0) goto LAB_00bc6de0;
                            }
                            iVar11 = (int)param_1[5] + 1;
                            if (uVar19 * 3 <= (uint)(iVar11 * 4)) goto LAB_00bc6fa0;
                            if ((uVar19 - *(int *)((long)param_1 + 0x2c)) - iVar11 <= uVar19 >> 3)
                            goto LAB_00bc6fa4;
                          }
                          *(int *)(param_1 + 5) = iVar11;
                          if (*puVar22 != 0xfffffffffffffff8) {
                            *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + -1;
                          }
                          *puVar22 = local_130;
                          puVar17 = (ulong *)param_1[8];
                          if (puVar17 == (ulong *)param_1[9]) {
                            FUN_0077236c(param_1 + 7,&local_130);
                            lVar14 = *(long *)(lVar27 + 0x30);
                          }
                          else {
                            lVar14 = 0;
                            if (puVar17 != (ulong *)0x0) {
                              *puVar17 = local_130;
                              lVar14 = param_1[8];
                            }
                            param_1[8] = lVar14 + 8;
                            lVar14 = *(long *)(lVar27 + 0x30);
                          }
                          goto joined_r0x00bc6b94;
                        }
                      }
LAB_00bc6b90:
                      lVar14 = *(long *)(lVar27 + 0x30);
joined_r0x00bc6b94:
                      if (lVar14 == 0) {
                    /* WARNING: Does not return */
                        pcVar9 = (code *)SoftwareBreakpoint(1000,0xbc6cb4);
                        (*pcVar9)();
                      }
                      if (*(char *)(lVar14 + -8) == 'N') {
                        lVar29 = lVar14 + -0x18;
                        uVar20 = (ulong)*(uint *)(lVar14 + -4) & 0xfffffff;
                        uVar19 = (uint)uVar20;
                        if (uVar19 != 0) {
                          lVar15 = (ulong)*(uint *)(lVar14 + 0x20) * 0x18;
                          if ((*(byte *)(lVar14 + -1) >> 6 & 1) == 0) {
                            uVar18 = 0;
                            lVar15 = lVar29 + lVar15 + uVar20 * -0x18;
                            do {
                              if (local_130 == *(ulong *)(lVar15 + 8)) goto LAB_00bc6bf8;
                              uVar1 = (int)uVar18 + 1;
                              uVar18 = (ulong)uVar1;
                              lVar15 = lVar15 + 8;
                            } while (uVar19 != uVar1);
                          }
                          else {
                            uVar18 = 0;
                            lVar15 = *(long *)(lVar14 + -0x20) + lVar15;
                            do {
                              if (local_130 == *(ulong *)(lVar15 + 8)) goto LAB_00bc6bf8;
                              uVar1 = (int)uVar18 + 1;
                              uVar18 = (ulong)uVar1;
                              lVar15 = lVar15 + 8;
                            } while (uVar19 != uVar1);
                          }
                        }
                        lVar15 = 0x17ffffffe8;
                        lVar16 = FUN_00e939c8(*(undefined8 *)(lVar14 + -0x18));
                        bVar7 = *(byte *)(lVar14 + -1);
                        goto joined_r0x00bc6c08;
                      }
                    }
                    puVar13 = puVar13 + 1;
                  } while (puVar26 != puVar13);
                }
              }
              if (local_a8 != local_98) {
                free(local_a8);
              }
            }
            plVar28 = plVar28 + 1;
          } while (plVar28 != plVar3);
        }
        if (local_30 != local_20) {
          free(local_30);
        }
        if ((local_58 & 1) == 0) {
          operator_delete(local_50);
        }
        if (local_d8 != auStack_c8) {
          free(local_d8);
        }
        return;
      }
      uVar20 = (ulong)local_d0;
      plVar3 = param_1 + 4;
      local_d0 = local_d0 - 1;
      uVar25 = *(undefined8 *)(local_d8 + uVar20 * 8 + -8);
      local_128 = uVar25;
      cVar10 = FUN_00bbfa0c(plVar3,&local_128,&local_a8);
      plVar28 = local_30;
    } while (cVar10 != '\0');
    local_a0 = 0;
    local_9c = 8;
    local_a8 = local_98;
    FUN_00eb6630(param_1[1],uVar25,&local_a8);
    puVar13 = local_a8 + local_a0;
    puVar26 = local_a8;
    if (local_a8 != puVar13) {
LAB_00bc6840:
      do {
        FUN_00bc44f0(local_f0,plVar3,puVar26,&local_f8);
        if (local_e0 != '\0') {
          puVar17 = (ulong *)param_1[8];
          if (puVar17 != (ulong *)param_1[9]) {
            lVar27 = 0;
            if (puVar17 != (ulong *)0x0) {
              *puVar17 = *puVar26;
              lVar27 = param_1[8];
            }
            puVar26 = puVar26 + 1;
            param_1[8] = lVar27 + 8;
            if (puVar13 == puVar26) break;
            goto LAB_00bc6840;
          }
          FUN_0077236c(param_1 + 7,puVar26);
        }
        puVar26 = puVar26 + 1;
      } while (puVar13 != puVar26);
      puVar26 = local_a8 + local_a0;
      if (local_a8 != puVar26) {
        puVar13 = local_a8;
        do {
          lVar27 = FUN_00e7d0bc(*puVar13);
          if ((lVar27 != 0) && (iVar11 = FUN_00ecef9c(), iVar11 != 0)) {
            iVar24 = 0;
            do {
              local_120 = (ulong *)FUN_00ecf01c(lVar27,iVar24);
              local_100 = local_120;
              cVar10 = FUN_00bbfa0c(plVar3,&local_120,local_f0);
              if (cVar10 == '\0') {
                local_f0[0] = (ulong *)local_100[1];
                FUN_009bb0e4(local_f0);
                local_f8 = local_f0[0];
                while (local_f8 != (ulong *)0x0) {
                  lVar14 = FUN_00f0b6b8();
                  local_118 = *(undefined8 *)(lVar14 + 0x28);
                  cVar10 = FUN_00bbfa0c(plVar3,&local_118,local_f0);
                  if (cVar10 == '\0') {
                    cVar10 = FUN_00bc0428(&local_58,&local_100,local_f0);
                    if (cVar10 == '\0') {
                      iVar2 = (local_58 >> 1) + 1;
                      if ((local_58 & 1) == 0) {
                        uVar19 = local_48;
                        if ((uint)(iVar2 * 4) < local_48 * 3) goto LAB_00bc6cf8;
LAB_00bc6d5c:
                        uVar19 = uVar19 * 2;
LAB_00bc6d60:
                        FUN_00bc63fc(&local_58,uVar19);
                        FUN_00bc0428(&local_58,&local_100,local_f0);
                        iVar2 = (local_58 >> 1) + 1;
                      }
                      else {
                        uVar19 = 4;
                        if (0xb < (uint)(iVar2 * 4)) goto LAB_00bc6d5c;
LAB_00bc6cf8:
                        if (uVar19 - (iVar2 + local_54) <= uVar19 >> 3) goto LAB_00bc6d60;
                      }
                      local_58 = local_58 & 1 | iVar2 << 1;
                      if (*local_f0[0] != 0xfffffffffffffff8) {
                        local_54 = local_54 + -1;
                      }
                      *local_f0[0] = (ulong)local_100;
                      FUN_00bbdcf8(&local_30,&local_100);
                    }
                    goto LAB_00bc6980;
                  }
                  local_f8 = (ulong *)local_f8[1];
                  FUN_009bb0e4(&local_f8);
                }
                FUN_00bbdcf8(&local_d8,&local_100);
              }
LAB_00bc6980:
              iVar24 = iVar24 + 1;
            } while (iVar24 != iVar11);
          }
          puVar13 = puVar13 + 1;
        } while (puVar26 != puVar13);
      }
    }
    plVar28 = local_30;
    if (local_a8 != local_98) {
      free(local_a8);
      plVar28 = local_30;
    }
  } while( true );
LAB_00bc6bf8:
  lVar15 = uVar18 * 0x18;
  lVar16 = FUN_00e939c8(*(undefined8 *)(lVar14 + -0x18));
  bVar7 = *(byte *)(lVar14 + -1);
joined_r0x00bc6c08:
  if ((bVar7 >> 6 & 1) == 0) {
    lVar21 = lVar29 + ((ulong)*(uint *)(lVar14 + -4) & 0xfffffff) * -0x18;
  }
  else {
    lVar21 = *(long *)(lVar14 + -0x20);
  }
  plVar5 = (long *)(lVar21 + lVar15);
  if (*(long *)(lVar21 + lVar15) != 0) {
    uVar20 = plVar5[2];
    *(long *)(uVar20 & 0xfffffffffffffffc) = plVar5[1];
    lVar15 = plVar5[1];
    if (lVar15 != 0) {
      *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | uVar20 & 0xfffffffffffffffc;
    }
  }
  *plVar5 = lVar16;
  if (lVar16 != 0) {
    lVar15 = *(long *)(lVar16 + 8);
    plVar5[1] = lVar15;
    if (lVar15 != 0) {
      *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar5 + 1);
    }
    plVar5[2] = lVar16 + 8U | plVar5[2] & 3U;
    *(long **)(lVar16 + 8) = plVar5;
  }
  if (*param_1 != 0) {
    FUN_00dc06cc(*param_1,lVar29);
  }
  lVar14 = *(long *)(lVar14 + 8);
  goto joined_r0x00bc6b94;
}

