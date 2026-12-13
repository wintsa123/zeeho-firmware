// 功能：功能未能确认；可见将 0 写入 puVar16 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00d92a48
// address: 0xd92a48
// body: available
// range: 0xd92a48-0xd93a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d92a48(long *param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char extraout_w1;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  ulong *puVar25;
  undefined1 auVar26 [12];
  long local_a0;
  undefined8 *local_78 [2];
  long local_68;
  long *local_60;
  undefined8 **local_58;
  long *local_50;
  undefined8 *local_48;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  plVar1 = param_1 + 5;
  local_78[0] = param_2;
  FUN_00ecdb60(param_2);
  lVar8 = FUN_00efe4a4();
  plVar9 = (long *)param_1[5];
  if (plVar9 == (long *)param_1[6]) {
    uVar18 = *(uint *)((long)param_1 + 0x3c);
    plVar11 = plVar9 + uVar18;
    if (plVar9 == plVar11) {
LAB_00d92c44:
      if (*(uint *)(param_1 + 7) <= uVar18) goto LAB_00d92a94;
      *(uint *)((long)param_1 + 0x3c) = uVar18 + 1;
      *plVar11 = (long)local_78[0];
      uVar18 = 1;
      lVar21 = param_1[5];
      plVar12 = (long *)(lVar21 + (ulong)(*(int *)((long)param_1 + 0x3c) - 1) * 8);
      goto LAB_00d92aa4;
    }
    plVar12 = (long *)0x0;
    puVar17 = (undefined8 *)*plVar9;
    while (local_78[0] != puVar17) {
      if (puVar17 == (undefined8 *)0xfffffffffffffffe) {
        plVar12 = plVar9;
      }
      plVar9 = plVar9 + 1;
      if (plVar11 == plVar9) {
        if (plVar12 == (long *)0x0) goto LAB_00d92c44;
        *plVar12 = (long)local_78[0];
        uVar18 = 1;
        *(int *)(param_1 + 8) = (int)param_1[8] + -1;
        lVar21 = param_1[5];
        goto LAB_00d92aa4;
      }
      puVar17 = (undefined8 *)*plVar9;
    }
    uVar18 = 0;
  }
  else {
LAB_00d92a94:
    auVar26 = FUN_00ffdf30(plVar1);
    plVar12 = auVar26._0_8_;
    uVar18 = auVar26._8_4_ & 0xff;
    lVar21 = param_1[5];
LAB_00d92aa4:
    plVar9 = plVar12;
    if (param_1[6] == lVar21) {
      plVar11 = (long *)(lVar21 + (ulong)*(uint *)((long)param_1 + 0x3c) * 8);
    }
    else {
      plVar11 = (long *)(param_1[6] + (ulong)*(uint *)(param_1 + 7) * 8);
    }
  }
  if (plVar11 != plVar9) {
    lVar21 = *plVar9;
    while ((lVar21 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar11))) {
      lVar21 = *plVar9;
    }
  }
  if (uVar18 == 0) {
    return '\x01';
  }
  cVar6 = FUN_00de3498(param_1[4],*local_78[0]);
  if (cVar6 == '\0') {
    return '\0';
  }
  if ((*(char *)(local_78[0] + 2) != 'N') && (cVar6 = FUN_00e450a0(local_78[0],0,0), cVar6 == '\0'))
  {
    return '\0';
  }
  uVar10 = FUN_00de34b0(param_1[4],*local_78[0]);
  puVar17 = local_78[0];
  if (0x40 < uVar10) {
    return '\0';
  }
  pbVar19 = *(byte **)(lVar8 + 0x18);
  pbVar3 = pbVar19 + *(uint *)(lVar8 + 0x20);
  if (pbVar19 == pbVar3) {
    return '\0';
  }
  bVar4 = *pbVar19;
  while (uVar10 != bVar4) {
    pbVar19 = pbVar19 + 1;
    if (pbVar19 == pbVar3) {
      return '\0';
    }
    bVar4 = *pbVar19;
  }
  plVar9 = (long *)param_1[0x1b];
  if (plVar9 == (long *)param_1[0x1c]) {
    plVar12 = plVar9 + *(uint *)((long)param_1 + 0xec);
    plVar11 = plVar9;
    if (plVar9 == plVar12) {
      plVar12 = plVar9;
    }
    else {
      puVar17 = (undefined8 *)*plVar9;
      while (local_78[0] != puVar17) {
        plVar11 = plVar11 + 1;
        if (plVar12 == plVar11) {
          plVar11 = plVar12;
          goto LAB_00d93444;
        }
        puVar17 = (undefined8 *)*plVar11;
      }
    }
  }
  else {
    plVar11 = (long *)FUN_00ffdd34(param_1 + 0x1b,local_78[0]);
    if (puVar17 == (undefined8 *)*plVar11) {
      plVar9 = (long *)param_1[0x1b];
      plVar23 = (long *)param_1[0x1c];
      if (plVar9 != plVar23) {
        plVar15 = plVar23 + *(uint *)(param_1 + 0x1d);
        plVar12 = plVar15;
        if (plVar11 != plVar15) {
          if ((undefined1 *)((long)puVar17 + 2) < (undefined1 *)0x2) {
            do {
              plVar11 = plVar11 + 1;
              if (plVar11 == plVar15) break;
              lVar8 = *plVar11;
joined_r0x00d93458:
            } while (lVar8 + 2U < 2);
            if (plVar9 == plVar23) {
              plVar15 = plVar11;
              plVar12 = plVar9 + *(uint *)((long)param_1 + 0xec);
              goto LAB_00d92cc4;
            }
          }
          plVar15 = plVar11;
          plVar12 = plVar23 + *(uint *)(param_1 + 0x1d);
        }
        goto LAB_00d92cc4;
      }
      plVar12 = plVar9 + *(uint *)((long)param_1 + 0xec);
    }
    else {
      plVar9 = (long *)param_1[0x1b];
      if (plVar9 != (long *)param_1[0x1c]) {
        plVar15 = (long *)param_1[0x1c] + *(uint *)(param_1 + 0x1d);
        plVar12 = plVar15;
        goto LAB_00d92cc4;
      }
      plVar11 = plVar9 + *(uint *)((long)param_1 + 0xec);
      plVar12 = plVar9 + *(uint *)((long)param_1 + 0xec);
    }
  }
LAB_00d93444:
  plVar15 = plVar11;
  if (plVar11 != plVar12) {
    lVar8 = *plVar11;
    plVar15 = plVar12;
    plVar23 = plVar9;
    goto joined_r0x00d93458;
  }
LAB_00d92cc4:
  cVar6 = '\0';
  if (plVar12 == plVar15) {
    local_a0 = FUN_00dff4d4(param_1[4],local_78[0],0);
    cVar6 = FUN_00d9133c(local_a0,local_78[0],*param_1,param_1[4],param_1[2]);
    if (cVar6 == '\0') {
      return '\0';
    }
    local_40 = local_20;
    local_30 = 4;
    local_2c = 0;
    local_28 = 0;
    lVar8 = local_78[0][1];
    if (lVar8 != 0) {
      local_38 = local_40;
      do {
        plVar11 = local_38;
        plVar9 = local_40;
        local_68 = FUN_00f0b6b8(lVar8);
        if (plVar9 == plVar11) {
          plVar11 = plVar9 + local_2c;
          cVar7 = cVar6;
          if (plVar11 == plVar9) {
LAB_00d935e8:
            if (local_30 <= local_2c) goto LAB_00d92d70;
            *plVar11 = local_68;
            plVar12 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_00d92d88;
          }
          plVar12 = (long *)0x0;
          lVar21 = *plVar9;
          while (local_68 != lVar21) {
            if (lVar21 == -2) {
              plVar12 = plVar9;
            }
            plVar9 = plVar9 + 1;
            if (plVar11 == plVar9) {
              if (plVar12 == (long *)0x0) goto LAB_00d935e8;
              *plVar12 = local_68;
              local_28 = local_28 + -1;
              goto LAB_00d92d88;
            }
            lVar21 = *plVar9;
          }
          cVar7 = '\0';
        }
        else {
LAB_00d92d70:
          plVar12 = (long *)FUN_00ffdf30(&local_40,local_68);
          cVar7 = extraout_w1;
LAB_00d92d88:
          plVar9 = plVar12;
          if (local_38 == local_40) {
            plVar11 = local_40 + local_2c;
          }
          else {
            plVar11 = local_38 + local_30;
          }
        }
        lVar21 = local_68;
        if (plVar11 != plVar9) {
          lVar13 = *plVar9;
          while ((lVar13 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar11))) {
            lVar13 = *plVar9;
          }
        }
        if (cVar7 != '\0') {
          if (*(char *)(local_68 + 0x10) == 'N') {
            plVar9 = (long *)param_1[5];
            if (plVar9 == (long *)param_1[6]) {
              plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
              plVar11 = plVar9;
              if (plVar9 == plVar12) {
                plVar12 = plVar9;
              }
              else {
                lVar21 = *plVar9;
                while (local_68 != lVar21) {
                  plVar11 = plVar11 + 1;
                  if (plVar12 == plVar11) {
                    plVar11 = plVar12;
                    goto LAB_00d936a8;
                  }
                  lVar21 = *plVar11;
                }
              }
LAB_00d936a8:
              if (plVar11 != plVar12) {
                lVar21 = *plVar11;
                plVar15 = plVar9;
                while( true ) {
                  plVar23 = plVar11;
                  if (1 < lVar21 + 2U) break;
LAB_00d937c4:
                  plVar11 = plVar23 + 1;
                  if (plVar11 == plVar12) break;
                  lVar21 = *plVar11;
                }
                plVar23 = plVar11;
                if (plVar9 != plVar15) goto LAB_00d936c8;
                plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
              }
            }
            else {
              plVar23 = (long *)FUN_00ffdd34(plVar1,local_68);
              if (lVar21 == *plVar23) {
                plVar9 = (long *)param_1[5];
                plVar15 = (long *)param_1[6];
                if (plVar9 == plVar15) {
                  plVar11 = plVar23;
                  plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                  goto LAB_00d936a8;
                }
                plVar11 = plVar15 + *(uint *)(param_1 + 7);
                plVar12 = plVar11;
                if (plVar23 == plVar11) goto LAB_00d9339c;
                if (lVar21 + 2U < 2) goto LAB_00d937c4;
LAB_00d936c8:
                plVar11 = plVar23;
                plVar12 = plVar15 + *(uint *)(param_1 + 7);
              }
              else {
                plVar9 = (long *)param_1[5];
                if (plVar9 == (long *)param_1[6]) {
                  plVar11 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                  plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                  goto LAB_00d936a8;
                }
                plVar11 = (long *)param_1[6] + *(uint *)(param_1 + 7);
                plVar12 = plVar11;
              }
            }
LAB_00d9339c:
            lVar21 = local_68;
            if (plVar11 != plVar12) goto LAB_00d930a4;
            uVar10 = *(ulong *)(local_68 + 0x28);
            if (*(char *)(local_68 + 0x10) == 'N') {
              uVar10 = FUN_00f0b738(lVar8);
              if ((*(byte *)(lVar21 + 0x17) >> 6 & 1) == 0) {
                lVar13 = lVar21 + ((ulong)*(uint *)(lVar21 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar13 = *(long *)(lVar21 + -8);
              }
              uVar10 = *(ulong *)(lVar13 + (ulong)*(uint *)(lVar21 + 0x38) * 0x18 + 8 +
                                           (uVar10 & 0xffffffff) * 8);
            }
          }
          else {
            uVar10 = *(ulong *)(local_68 + 0x28);
          }
          plVar9 = (long *)param_1[2];
          uVar18 = *(uint *)(param_1[3] + 0x28);
          lVar21 = *(long *)(param_1[3] + 0x18);
          if (uVar18 != 0) {
            uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar18 - 1);
            lVar13 = uVar14 * 0x10;
            if (uVar10 == *(ulong *)(lVar21 + lVar13)) {
LAB_00d92e08:
              if ((lVar21 + lVar13 != lVar21 + (ulong)uVar18 * 0x10) &&
                 (puVar25 = *(ulong **)(lVar21 + lVar13 + 8), puVar25 != (ulong *)0x0)) {
                lVar21 = 0;
                do {
                  uVar10 = *puVar25;
                  lVar13 = *plVar9;
                  if ((int)plVar9[2] != 0) {
                    uVar18 = (int)plVar9[2] - 1;
                    uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar18)
                    ;
                    lVar22 = uVar14 * 0x10;
                    if (uVar10 == *(ulong *)(lVar13 + lVar22)) {
LAB_00d92e64:
                      lVar13 = *(long *)(lVar13 + lVar22 + 8);
                      if ((lVar13 != 0) && (uVar10 == **(ulong **)(lVar13 + 0x20))) {
                        cVar7 = FUN_00db1d04(lVar13);
                        if (cVar7 == '\0') goto LAB_00d937fc;
                        plVar11 = (long *)*param_3;
                        if (plVar11 == (long *)param_3[1]) {
                          plVar23 = plVar11 + *(uint *)((long)param_3 + 0x14);
                          plVar12 = plVar11;
                          if (plVar11 == plVar23) {
                            plVar23 = plVar11;
                          }
                          else {
                            lVar22 = *plVar11;
                            while (lVar13 != lVar22) {
                              plVar12 = plVar12 + 1;
                              if (plVar23 == plVar12) {
                                plVar12 = plVar23;
                                goto LAB_00d93194;
                              }
                              lVar22 = *plVar12;
                            }
                          }
LAB_00d93194:
                          if (plVar12 != plVar23) {
                            lVar22 = *plVar12;
                            plVar24 = plVar11;
                            while( true ) {
                              plVar15 = plVar12;
                              if (1 < lVar22 + 2U) break;
LAB_00d93290:
                              plVar12 = plVar15 + 1;
                              if (plVar12 == plVar23) break;
                              lVar22 = *plVar12;
                            }
                            if (plVar11 != plVar24) {
                              uVar18 = *(uint *)(param_3 + 2);
                              plVar15 = plVar12;
                              goto LAB_00d931b8;
                            }
                            plVar23 = plVar11 + *(uint *)((long)param_3 + 0x14);
                          }
                        }
                        else {
                          plVar15 = (long *)FUN_00ffdd34(param_3,lVar13);
                          if (lVar13 == *plVar15) {
                            plVar11 = (long *)*param_3;
                            plVar24 = (long *)param_3[1];
                            if (plVar11 == plVar24) {
                              plVar12 = plVar15;
                              plVar23 = plVar11 + *(uint *)((long)param_3 + 0x14);
                              goto LAB_00d93194;
                            }
                            uVar18 = *(uint *)(param_3 + 2);
                            plVar12 = plVar24 + uVar18;
                            plVar23 = plVar12;
                            if (plVar15 == plVar12) goto LAB_00d92ed0;
                            if (lVar13 + 2U < 2) goto LAB_00d93290;
LAB_00d931b8:
                            plVar12 = plVar15;
                            plVar23 = plVar24 + uVar18;
                          }
                          else {
                            plVar11 = (long *)*param_3;
                            if (plVar11 == (long *)param_3[1]) {
                              plVar12 = plVar11 + *(uint *)((long)param_3 + 0x14);
                              plVar23 = plVar11 + *(uint *)((long)param_3 + 0x14);
                              goto LAB_00d93194;
                            }
                            plVar12 = (long *)param_3[1] + *(uint *)(param_3 + 2);
                            plVar23 = plVar12;
                          }
                        }
LAB_00d92ed0:
                        if (plVar23 != plVar12) break;
                        if (lVar21 == 0) {
                          lVar21 = lVar13;
                        }
                      }
                    }
                    else if (*(ulong *)(lVar13 + lVar22) != 0xfffffffffffffff8) {
                      iVar20 = 1;
                      do {
                        uVar2 = (int)uVar14 + iVar20;
                        iVar20 = iVar20 + 1;
                        uVar14 = (ulong)(uVar2 & uVar18);
                        lVar22 = uVar14 * 0x10;
                        if (uVar10 == *(ulong *)(lVar13 + lVar22)) goto LAB_00d92e64;
                      } while (*(ulong *)(lVar13 + lVar22) != 0xfffffffffffffff8);
                    }
                  }
                  puVar25 = (ulong *)puVar25[1];
                } while (puVar25 != (ulong *)0x0);
                if (lVar21 == 0) {
                  plVar9 = (long *)param_1[2];
                }
                else {
                  plVar9 = (long *)*param_3;
                  if (plVar9 == (long *)param_3[1]) {
                    uVar18 = *(uint *)((long)param_3 + 0x14);
                    plVar11 = plVar9 + uVar18;
                    if (plVar9 == plVar11) {
LAB_00d9383c:
                      if (*(uint *)(param_3 + 2) <= uVar18) goto LAB_00d92eec;
                      *(uint *)((long)param_3 + 0x14) = uVar18 + 1;
                      *plVar11 = lVar21;
                      lVar21 = *param_3;
                      plVar12 = (long *)(lVar21 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
                      goto LAB_00d92efc;
                    }
                    plVar12 = (long *)0x0;
                    lVar13 = *plVar9;
                    while (lVar21 != lVar13) {
                      if (lVar13 == -2) {
                        plVar12 = plVar9;
                      }
                      plVar9 = plVar9 + 1;
                      if (plVar11 == plVar9) {
                        if (plVar12 == (long *)0x0) goto LAB_00d9383c;
                        *plVar12 = lVar21;
                        lVar21 = *param_3;
                        *(int *)(param_3 + 3) = (int)param_3[3] + -1;
                        goto LAB_00d92efc;
                      }
                      lVar13 = *plVar9;
                    }
                  }
                  else {
LAB_00d92eec:
                    plVar12 = (long *)FUN_00ffdf30(param_3,lVar21);
                    lVar21 = *param_3;
LAB_00d92efc:
                    plVar9 = plVar12;
                    if (param_3[1] == lVar21) {
                      plVar11 = (long *)(lVar21 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
                    }
                    else {
                      plVar11 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
                    }
                  }
                  if (plVar11 != plVar9) {
                    lVar21 = *plVar9;
                    while ((lVar21 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar11))) {
                      lVar21 = *plVar9;
                    }
                  }
                  plVar9 = (long *)param_1[2];
                }
              }
            }
            else if (*(ulong *)(lVar21 + lVar13) != 0xfffffffffffffff8) {
              iVar20 = 1;
              do {
                uVar2 = (int)uVar14 + iVar20;
                iVar20 = iVar20 + 1;
                uVar14 = (ulong)(uVar2 & uVar18 - 1);
                lVar13 = uVar14 * 0x10;
                if (uVar10 == *(ulong *)(lVar21 + lVar13)) goto LAB_00d92e08;
              } while (*(ulong *)(lVar21 + lVar13) != 0xfffffffffffffff8);
            }
          }
          lVar21 = local_68;
          lVar13 = 0;
          lVar22 = *plVar9;
          uVar10 = *(ulong *)(local_68 + 0x28);
          if ((int)plVar9[2] != 0) {
            uVar18 = (int)plVar9[2] - 1;
            uVar14 = (ulong)(uVar18 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
            lVar5 = uVar14 * 0x10;
            if (uVar10 == *(ulong *)(lVar22 + lVar5)) {
LAB_00d92f68:
              lVar13 = *(long *)(lVar22 + lVar5 + 8);
            }
            else if (*(ulong *)(lVar22 + lVar5) != 0xfffffffffffffff8) {
              iVar20 = 1;
              do {
                uVar2 = (int)uVar14 + iVar20;
                iVar20 = iVar20 + 1;
                uVar14 = (ulong)(uVar2 & uVar18);
                lVar5 = uVar14 * 0x10;
                if (uVar10 == *(ulong *)(lVar22 + lVar5)) goto LAB_00d92f68;
              } while (*(ulong *)(lVar22 + lVar5) != 0xfffffffffffffff8);
              lVar13 = 0;
            }
          }
          if (*param_1 == lVar13) {
            plVar9 = (long *)param_1[5];
            if (plVar9 == (long *)param_1[6]) {
              plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
              plVar11 = plVar9;
              if (plVar9 == plVar12) {
                plVar12 = plVar9;
              }
              else {
                lVar21 = *plVar9;
                while (local_68 != lVar21) {
                  plVar11 = plVar11 + 1;
                  if (plVar12 == plVar11) {
                    plVar11 = plVar12;
                    goto LAB_00d93918;
                  }
                  lVar21 = *plVar11;
                }
              }
LAB_00d93918:
              if (plVar11 != plVar12) {
                lVar21 = *plVar11;
                plVar15 = plVar12;
                plVar23 = plVar9;
                while (lVar21 + 2U < 2) {
LAB_00d93974:
                  plVar11 = plVar11 + 1;
                  if (plVar11 == plVar15) break;
                  lVar21 = *plVar11;
                }
                if (plVar9 != plVar23) goto LAB_00d938ac;
                plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
              }
            }
            else {
              plVar11 = (long *)FUN_00ffdd34(plVar1,local_68);
              plVar9 = (long *)param_1[5];
              if (lVar21 == *plVar11) {
                plVar23 = (long *)param_1[6];
                if (plVar9 == plVar23) {
                  plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                  goto LAB_00d93918;
                }
                plVar15 = plVar23 + *(uint *)(param_1 + 7);
                plVar12 = plVar11;
                if (plVar11 == plVar15) goto LAB_00d93780;
                if (*plVar11 + 2U < 2) goto LAB_00d93974;
LAB_00d938ac:
                plVar12 = plVar23 + *(uint *)(param_1 + 7);
              }
              else {
                if (plVar9 == (long *)param_1[6]) {
                  plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                  plVar11 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                  goto LAB_00d93918;
                }
                plVar12 = (long *)param_1[6] + *(uint *)(param_1 + 7);
LAB_00d93780:
                plVar11 = plVar12;
              }
            }
            lVar13 = local_68;
            if (plVar11 == plVar12) {
LAB_00d93338:
              cVar7 = FUN_00d92a48(param_1,lVar13,param_3);
              if (cVar7 != '\0') goto LAB_00d930a4;
              lVar13 = local_68;
            }
          }
          else {
            lVar13 = local_68;
            if (*(char *)(local_68 + 0x10) != 'N') {
              plVar9 = (long *)param_1[5];
              if (plVar9 == (long *)param_1[6]) {
                plVar12 = plVar9 + *(uint *)((long)param_1 + 0x3c);
                plVar11 = plVar9;
                if (plVar9 == plVar12) {
                  plVar12 = plVar9;
                }
                else {
                  lVar21 = *plVar9;
                  while (local_68 != lVar21) {
                    plVar11 = plVar11 + 1;
                    if (plVar12 == plVar11) {
                      plVar11 = plVar12;
                      goto LAB_00d93580;
                    }
                    lVar21 = *plVar11;
                  }
                }
LAB_00d93580:
                plVar23 = plVar9;
                lVar13 = local_68;
                if (plVar11 != plVar12) {
                  do {
                    if (1 < *plVar11 + 2U) break;
LAB_00d935d8:
                    plVar11 = plVar11 + 1;
                  } while (plVar11 != plVar12);
                  if (plVar23 != plVar9) goto LAB_00d935a0;
                  plVar12 = plVar23 + *(uint *)((long)param_1 + 0x3c);
                }
              }
              else {
                plVar11 = (long *)FUN_00ffdd34(plVar1,local_68);
                plVar23 = (long *)param_1[5];
                lVar13 = local_68;
                if (lVar21 == *plVar11) {
                  plVar9 = (long *)param_1[6];
                  if (plVar23 == plVar9) {
                    plVar12 = plVar23 + *(uint *)((long)param_1 + 0x3c);
                    plVar9 = plVar23;
                    goto LAB_00d93580;
                  }
                  plVar12 = plVar9 + *(uint *)(param_1 + 7);
                  if (plVar11 == plVar12) goto LAB_00d93328;
                  if (*plVar11 + 2U < 2) goto LAB_00d935d8;
LAB_00d935a0:
                  plVar12 = plVar9 + *(uint *)(param_1 + 7);
                }
                else {
                  if (plVar23 == (long *)param_1[6]) {
                    plVar11 = plVar23 + *(uint *)((long)param_1 + 0x3c);
                    plVar12 = plVar23 + *(uint *)((long)param_1 + 0x3c);
                    plVar9 = plVar23;
                    goto LAB_00d93580;
                  }
                  plVar11 = (long *)param_1[6] + *(uint *)(param_1 + 7);
LAB_00d93328:
                  plVar12 = plVar11;
                }
              }
              if (plVar12 == plVar11) goto LAB_00d93338;
            }
          }
          puVar17 = local_78[0];
          puVar16 = operator_new(0x80);
          puVar16[1] = 2;
          puVar16[2] = 0;
          puVar16[3] = lVar13;
          if ((lVar13 != 0 && lVar13 != -8) && (lVar13 != -0x10)) {
            FUN_00f0ea28();
          }
          puVar16[4] = 0;
          puVar16[5] = 0;
          *puVar16 = &PTR_LAB_013ac370;
          puVar16[6] = param_1;
          puVar16[7] = 6;
          puVar16[8] = 0;
          puVar16[9] = puVar17;
          if ((puVar17 != (undefined8 *)0x0 && puVar17 != (undefined8 *)&DAT_fffffffffffffff8) &&
             (puVar17 != (undefined8 *)&DAT_fffffffffffffff0)) {
            FUN_00f0ea28();
          }
          *(undefined4 *)((long)puVar16 + 100) = 0;
          *(undefined4 *)(puVar16 + 0xd) = 0;
          puVar16[10] = puVar16 + 0xe;
          puVar16[0xb] = puVar16 + 0xe;
          *(undefined4 *)(puVar16 + 0xc) = 2;
          lVar21 = param_1[0x19];
          puVar16[4] = lVar21;
          puVar16[5] = param_1 + 0x19;
          *(undefined8 **)(lVar21 + 8) = puVar16 + 4;
          param_1[0x19] = (long)(puVar16 + 4);
          local_60 = &local_68;
          local_58 = local_78;
          local_50 = param_1;
          local_48 = puVar16;
          lVar21 = FUN_00e29c84(local_a0,FUN_00d917c8,&local_60,param_1[4]);
          if ((local_a0 != lVar21) &&
             (lVar13 = FUN_00e2a084(lVar21,puVar16 + 10,param_1[4]), local_a0 != lVar13)) {
            FUN_00d92974(param_1 + 0x19,param_1[0x19]);
LAB_00d937fc:
            cVar6 = '\0';
            break;
          }
          local_a0 = lVar21;
        }
LAB_00d930a4:
        lVar8 = *(long *)(lVar8 + 8);
      } while (lVar8 != 0);
      if (local_40 != local_38) {
        free(local_38);
      }
    }
  }
  return cVar6;
}

