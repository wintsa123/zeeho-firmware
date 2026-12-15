// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00993890
// address: 0x993890
// body: available
// range: 0x993890-0x99598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009956d4) */

void FUN_00993890(long param_1,long param_2,long param_3,long *param_4,ulong param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint *puVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  long *plVar21;
  long *plVar22;
  int *piVar23;
  undefined8 *puVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  int *piVar31;
  int iVar32;
  long *plVar33;
  undefined4 *puVar34;
  uint uVar35;
  long lVar36;
  uint uVar37;
  int *piVar38;
  long **pplVar39;
  ulong *puVar40;
  undefined8 *puVar41;
  long *plVar42;
  code *pcVar43;
  uint uVar44;
  undefined1 auVar45 [16];
  undefined8 *local_180;
  undefined8 *local_178;
  long local_148;
  undefined1 **local_140;
  long local_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined1 *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8 [8];
  undefined8 *local_f0;
  undefined8 **local_e8;
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 local_d8 [16];
  undefined1 local_c8;
  undefined1 local_c7;
  long *local_c0;
  long *local_b8;
  long local_b0 [4];
  undefined1 local_90;
  undefined4 local_8c;
  undefined2 local_88;
  undefined2 local_86;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  int *local_60;
  int local_58;
  int local_54;
  uint local_50;
  undefined8 *local_48;
  ulong local_40;
  code *local_38;
  undefined1 ***local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_108 = local_f8;
  local_120 = (undefined8 *)0x0;
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_100 = 0;
  local_fc = 1;
  if (1 < param_5) {
    FUN_00ffe354(&local_108,local_108,param_5,4);
  }
  local_100 = (undefined4)param_5;
  if (local_108 + (param_5 & 0xffffffff) * 4 != local_108) {
    memset(local_108,0,
           ((long)(local_108 + (param_5 & 0xffffffff) * 4) - (long)(local_108 + 4) &
           0xfffffffffffffffcU) + 4);
  }
  plVar42 = param_4 + param_5;
  if (param_4 != plVar42) {
    lVar36 = 0;
    iVar5 = 0;
    do {
      if (*(int *)(*(long *)(*param_4 + 0x50) + 0x34) != 2) {
        *(int *)(local_108 + lVar36) = iVar5;
        if (*(char *)(param_3 + 0xedd) == '\0') {
          local_b0[2] = *(undefined8 *)(*param_4 + 0x160);
          if (local_118 == local_110) goto LAB_00994794;
LAB_00993980:
          if (local_118 != (undefined8 *)0x0) {
            *local_118 = local_b0[2];
          }
          local_118 = local_118 + 1;
        }
        else {
          local_b0[2] = *(undefined8 *)(*(long *)(*param_4 + 0x158) + 0x160);
          if (local_118 != local_110) goto LAB_00993980;
LAB_00994794:
          FUN_0098f3e8(&local_120,local_b0 + 2);
        }
        iVar5 = iVar5 + 1;
      }
      param_4 = param_4 + 1;
      lVar36 = lVar36 + 4;
    } while (plVar42 != param_4);
  }
  if (local_120 == local_118) {
    if (local_108 != local_f8) {
      free(local_108);
    }
    if (local_120 == (undefined8 *)0x0) {
      return;
    }
    operator_delete(local_120);
    return;
  }
  plVar42 = *(long **)(param_1 + 0x88);
  pcVar43 = *(code **)(*plVar42 + 0xa0);
  lVar36 = FUN_0095077c(param_1);
  (*pcVar43)(plVar42,*(undefined8 *)(lVar36 + 0xb0),0);
  FUN_00992c64(param_2,param_1,"names",5);
  local_64 = 0x30;
  local_62 = 0x30;
  local_40 = (long)local_118 - (long)local_120 >> 3;
  local_61 = 0x30;
  local_84 = (undefined4)local_40;
  local_6c = 8;
  local_78 = *(undefined4 *)(param_2 + 0x90);
  local_74 = *(undefined4 *)(param_2 + 0x74);
  local_66 = 0x56;
  local_65 = 0x4d;
  local_48 = local_120;
  local_63 = 0x37;
  local_68 = 0x4c;
  local_67 = 0x4c;
  local_90 = 0;
  local_8c = 0;
  local_88 = 5;
  local_86 = 0;
  local_80 = 0;
  local_7c = 0;
  local_70 = 0;
  local_50 = 0;
  local_60 = (int *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_38 = FUN_0098e12c;
  local_30 = &local_140;
  local_c0 = (long *)0x1291410;
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  local_140 = &local_108;
  local_138 = param_3;
  local_b0[2] = param_1;
  local_b0[3] = param_2;
  local_28 = FUN_009516e4(param_1,&local_c0);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291420;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  local_20 = FUN_009516e4(local_b0[2],&local_c0);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291430;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  local_18 = FUN_009516e4(local_b0[2],&local_c0);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291448;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  local_10 = FUN_009516e4(local_b0[2],&local_c0);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291460;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  local_8 = FUN_009516e4(local_b0[2],&local_c0);
  puVar7 = *(undefined8 **)(local_b0[3] + 0xb8);
  local_178 = *(undefined8 **)(local_b0[3] + 0xb0);
  if (local_178 == puVar7) {
    uVar35 = 0;
    iVar5 = 0;
    piVar38 = (int *)0x0;
  }
  else {
    uVar35 = 0;
    iVar28 = 0;
    iVar5 = 0;
    piVar38 = (int *)0x0;
    do {
      plVar42 = (long *)*local_178;
      plVar8 = (long *)local_178[1];
      if (plVar42 != plVar8) {
        do {
          plVar33 = *(long **)(*plVar42 + 0x10);
          plVar22 = *(long **)(*plVar42 + 0x18);
joined_r0x00993bec:
          piVar18 = piVar38;
          if (plVar33 != plVar22) {
            do {
              uVar3 = *(ushort *)(*(long *)(*plVar33 + 8) + 0x1c);
              uVar6 = (uint)uVar3;
              uVar13 = uVar6 * 0x25;
              uVar37 = (uint)uVar3;
              if (uVar35 == 0) {
LAB_00993c30:
                uVar6 = uVar35 * 2 - 1;
                uVar6 = uVar6 | uVar6 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                piVar38 = operator_new((ulong)uVar6 * 4);
                piVar11 = piVar38;
                if (piVar18 == (int *)0x0) {
                  for (; piVar11 != piVar38 + uVar6; piVar11 = piVar11 + 1) {
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = -1;
                    }
                  }
                  iVar5 = 1;
                  uVar10 = (ulong)(uVar6 - 1 & uVar13);
                  puVar9 = (uint *)(piVar38 + uVar10);
                  uVar13 = piVar38[uVar10];
                  uVar35 = uVar6;
                  if (uVar37 != uVar13) goto LAB_0099465c;
                }
                else {
                  for (; piVar11 != piVar38 + uVar6; piVar11 = piVar11 + 1) {
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = -1;
                    }
                  }
                  if (piVar18 + uVar35 == piVar18) {
                    iVar5 = 1;
                  }
                  else {
                    iVar5 = 0;
                    piVar11 = piVar18;
                    do {
                      iVar28 = *piVar11;
                      if (1 < iVar28 + 2U) {
                        uVar44 = iVar28 * 0x25 & uVar6 - 1;
                        piVar26 = piVar38 + uVar44;
                        iVar29 = piVar38[uVar44];
                        if ((iVar28 != iVar29) && (iVar29 != -1)) {
                          iVar32 = 1;
                          piVar31 = (int *)0x0;
                          do {
                            if ((piVar31 == (int *)0x0) && (iVar29 == -2)) {
                              piVar31 = piVar26;
                            }
                            uVar44 = uVar44 + iVar32;
                            iVar32 = iVar32 + 1;
                            uVar44 = uVar44 & uVar6 - 1;
                            piVar26 = piVar38 + uVar44;
                            iVar29 = piVar38[uVar44];
                            if (iVar28 == iVar29) goto LAB_00993ce0;
                          } while (iVar29 != -1);
                          if (piVar31 != (int *)0x0) {
                            piVar26 = piVar31;
                          }
                        }
LAB_00993ce0:
                        *piVar26 = iVar28;
                        iVar5 = iVar5 + 1;
                      }
                      piVar11 = piVar11 + 1;
                    } while (piVar18 + uVar35 != piVar11);
                    iVar5 = iVar5 + 1;
                  }
                  operator_delete(piVar18);
                  uVar10 = (ulong)(uVar6 - 1 & uVar13);
                  puVar9 = (uint *)(piVar38 + uVar10);
                  uVar13 = piVar38[uVar10];
                  uVar35 = uVar6;
                  if (uVar37 != uVar13) {
LAB_0099465c:
                    uVar35 = uVar6;
                    if (uVar13 != 0xffffffff) {
                      iVar28 = 1;
                      puVar16 = (uint *)0x0;
                      do {
                        if ((puVar16 == (uint *)0x0) && (uVar13 == 0xfffffffe)) {
                          puVar16 = puVar9;
                        }
                        uVar35 = (int)uVar10 + iVar28;
                        iVar28 = iVar28 + 1;
                        uVar10 = (ulong)(uVar35 & uVar6 - 1);
                        puVar9 = (uint *)(piVar38 + uVar10);
                        uVar13 = piVar38[uVar10];
                        uVar35 = uVar6;
                        if (uVar37 == uVar13) goto LAB_00993d38;
                      } while (uVar13 != 0xffffffff);
LAB_0099469c:
                      if (puVar16 != (uint *)0x0) {
                        uVar13 = *puVar16;
                        iVar28 = 0;
                        piVar18 = piVar38;
                        goto LAB_00993d44;
                      }
                    }
                    goto LAB_0099460c;
                  }
                }
LAB_00993d38:
                iVar28 = 0;
                puVar16 = puVar9;
                piVar18 = piVar38;
LAB_00993d44:
                if (uVar13 != 0xffffffff) {
                  iVar28 = iVar28 + -1;
                }
                *puVar16 = uVar37;
                piVar38 = piVar18;
              }
              else {
                uVar15 = uVar35 - 1;
                uVar10 = (ulong)(uVar13 & uVar15);
                puVar16 = (uint *)(piVar18 + uVar10);
                uVar44 = piVar18[uVar10];
                if (uVar6 == uVar44) goto LAB_00993c10;
                if (uVar44 != 0xffffffff) {
                  iVar29 = 1;
                  puVar30 = (uint *)0x0;
                  puVar9 = puVar16;
                  do {
                    if ((puVar30 == (uint *)0x0) && (uVar44 == 0xfffffffe)) {
                      puVar30 = puVar9;
                    }
                    uVar44 = (int)uVar10 + iVar29;
                    iVar29 = iVar29 + 1;
                    uVar10 = (ulong)(uVar44 & uVar15);
                    puVar9 = (uint *)(piVar18 + uVar10);
                    uVar44 = piVar18[uVar10];
                    if (uVar6 == uVar44) goto LAB_00993c10;
                  } while (uVar44 != 0xffffffff);
                  puVar16 = puVar30;
                  if (puVar30 == (uint *)0x0) {
                    puVar16 = puVar9;
                  }
                }
                iVar5 = iVar5 + 1;
                if (uVar35 * 3 <= (uint)(iVar5 * 4)) goto LAB_00993c30;
                if (uVar35 >> 3 < (uVar35 - iVar28) - iVar5) {
                  uVar13 = *puVar16;
                  goto LAB_00993d44;
                }
                uVar15 = uVar15 | uVar15 >> 1;
                uVar15 = uVar15 | uVar15 >> 2;
                uVar15 = uVar15 | uVar15 >> 4;
                uVar15 = uVar15 | uVar15 >> 8;
                uVar44 = (uVar15 | uVar15 >> 0x10) + 1;
                if (uVar44 < 0x40) {
                  uVar44 = 0x40;
                }
                piVar38 = operator_new((ulong)uVar44 * 4);
                piVar11 = piVar38;
                if (piVar18 == (int *)0x0) {
                  for (; piVar11 != piVar38 + uVar44; piVar11 = piVar11 + 1) {
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = -1;
                    }
                  }
                  iVar5 = 1;
                }
                else {
                  for (; piVar11 != piVar38 + uVar44; piVar11 = piVar11 + 1) {
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = -1;
                    }
                  }
                  if (piVar18 + uVar35 == piVar18) {
                    iVar5 = 1;
                  }
                  else {
                    iVar5 = 0;
                    piVar11 = piVar18;
                    do {
                      iVar28 = *piVar11;
                      if (1 < iVar28 + 2U) {
                        uVar15 = iVar28 * 0x25 & uVar44 - 1;
                        piVar26 = piVar38 + uVar15;
                        iVar29 = piVar38[uVar15];
                        if ((iVar28 != iVar29) && (iVar29 != -1)) {
                          iVar32 = 1;
                          piVar31 = (int *)0x0;
                          do {
                            if ((piVar31 == (int *)0x0) && (iVar29 == -2)) {
                              piVar31 = piVar26;
                            }
                            uVar15 = uVar15 + iVar32;
                            iVar32 = iVar32 + 1;
                            uVar15 = uVar15 & uVar44 - 1;
                            piVar26 = piVar38 + uVar15;
                            iVar29 = piVar38[uVar15];
                            if (iVar28 == iVar29) goto LAB_009945ac;
                          } while (iVar29 != -1);
                          if (piVar31 != (int *)0x0) {
                            piVar26 = piVar31;
                          }
                        }
LAB_009945ac:
                        *piVar26 = iVar28;
                        iVar5 = iVar5 + 1;
                      }
                      piVar11 = piVar11 + 1;
                    } while (piVar18 + uVar35 != piVar11);
                    iVar5 = iVar5 + 1;
                  }
                  operator_delete(piVar18);
                }
                uVar10 = (ulong)(uVar44 - 1 & uVar13);
                puVar9 = (uint *)(piVar38 + uVar10);
                uVar13 = piVar38[uVar10];
                uVar35 = uVar44;
                if (uVar6 == uVar13) goto LAB_00993d38;
                if (uVar13 != 0xffffffff) {
                  iVar28 = 1;
                  puVar16 = (uint *)0x0;
                  do {
                    if ((puVar16 == (uint *)0x0) && (uVar13 == 0xfffffffe)) {
                      puVar16 = puVar9;
                    }
                    uVar13 = (int)uVar10 + iVar28;
                    iVar28 = iVar28 + 1;
                    uVar10 = (ulong)(uVar13 & uVar44 - 1);
                    puVar9 = (uint *)(piVar38 + uVar10);
                    uVar13 = piVar38[uVar10];
                    if (uVar37 == uVar13) goto LAB_00993d38;
                  } while (uVar13 != 0xffffffff);
                  goto LAB_0099469c;
                }
LAB_0099460c:
                iVar28 = 0;
                *puVar9 = uVar37;
              }
              plVar33 = plVar33 + 1;
              piVar18 = piVar38;
              if (plVar22 == plVar33) break;
            } while( true );
          }
          plVar42 = plVar42 + 1;
          if (plVar8 == plVar42) break;
        } while( true );
      }
      local_178 = local_178 + 3;
    } while (puVar7 != local_178);
  }
  uVar13 = local_50;
  piVar18 = local_60;
  local_c0 = local_b0;
  local_b8 = (long *)0x200000000;
  if (local_40 < 2) {
    local_d8._0_6_ = 0x1300000000;
    uVar6 = 0;
    local_d8._0_4_ = 3;
  }
  else {
    uVar10 = local_40 - 1;
    if (uVar10 == (uVar10 & 0xff)) {
      local_d8._4_2_ = 0xb;
    }
    else if (uVar10 == (uVar10 & 0xffff)) {
      local_d8._4_2_ = 5;
    }
    else {
      local_d8._4_2_ = 7;
      if (uVar10 == (uVar10 & 0xffffffff)) {
        local_d8._4_2_ = 6;
      }
    }
    local_d8._0_4_ = 1;
    uVar6 = 1;
    local_b0[0] = local_d8._0_8_;
    local_b8 = (long *)0x200000001;
    local_d8._0_6_ = 0x1300000003;
  }
  local_c0[uVar6] = local_d8._0_8_;
  local_b8 = (long *)CONCAT44(local_b8._4_4_,(int)local_b8 + 1);
  if (iVar5 == 0) {
    piVar11 = piVar38 + uVar35;
    piVar26 = local_60;
    uVar35 = local_50;
    piVar18 = piVar11;
  }
  else {
    uVar6 = (uint)(iVar5 << 2) / 3 + 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = uVar6 | uVar6 >> 0x10;
    if (local_50 < uVar6 + 1) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar10 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      if (uVar10 < 0x41) {
        local_50 = 0x40;
        local_60 = operator_new(0xa00);
      }
      else {
        local_50 = (uint)uVar10;
        local_60 = operator_new(uVar10 * 0x28);
      }
      if (piVar18 == (int *)0x0) {
        local_54 = 0;
        local_58 = 0;
        for (piVar18 = local_60; local_60 + (ulong)local_50 * 10 != piVar18; piVar18 = piVar18 + 10)
        {
          if (piVar18 != (int *)0x0) {
            *piVar18 = -1;
          }
        }
      }
      else {
        local_54 = 0;
        local_58 = 0;
        for (piVar11 = local_60; piVar11 != local_60 + (ulong)local_50 * 10; piVar11 = piVar11 + 10)
        {
          if (piVar11 != (int *)0x0) {
            *piVar11 = -1;
          }
        }
        piVar11 = piVar18 + 6;
        for (piVar26 = piVar18; piVar26 != piVar18 + (ulong)uVar13 * 10; piVar26 = piVar26 + 10) {
          iVar5 = *piVar26;
          if (1 < iVar5 + 2U) {
            if (local_50 == 0) {
LAB_00994a54:
              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
              pcVar43 = (code *)SoftwareBreakpoint(1000,0x994a60);
              (*pcVar43)();
            }
            uVar6 = iVar5 * 0x25 & local_50 - 1;
            piVar31 = local_60 + (ulong)uVar6 * 10;
            iVar28 = local_60[(ulong)uVar6 * 10];
            if ((iVar5 != iVar28) && (iVar28 != -1)) {
              iVar29 = 1;
              piVar25 = (int *)0x0;
              do {
                if ((piVar25 == (int *)0x0) && (iVar28 == -2)) {
                  piVar25 = piVar31;
                }
                uVar6 = uVar6 + iVar29 & local_50 - 1;
                iVar29 = iVar29 + 1;
                piVar31 = local_60 + (ulong)uVar6 * 10;
                iVar28 = local_60[(ulong)uVar6 * 10];
                if (iVar5 == iVar28) goto LAB_00993f3c;
              } while (iVar28 != -1);
              if (piVar25 != (int *)0x0) {
                piVar31 = piVar25;
              }
            }
LAB_00993f3c:
            piVar25 = piVar31 + 6;
            piVar23 = piVar31 + 2;
            *piVar31 = iVar5;
            *(int **)(piVar31 + 2) = piVar25;
            piVar31[4] = 0;
            piVar31[5] = 2;
            uVar6 = piVar26[4];
            if ((uVar6 == 0) || (piVar23 == piVar26 + 2)) {
              piVar20 = piVar11;
            }
            else {
              piVar20 = *(int **)(piVar26 + 2);
              if (piVar20 == piVar11) {
                uVar10 = (ulong)uVar6;
                piVar19 = piVar11;
                if (2 < uVar10) {
                  FUN_00ffe354(piVar23,piVar25,uVar10,8);
                  piVar19 = *(int **)(piVar26 + 2);
                  piVar25 = *(int **)(piVar31 + 2);
                  uVar10 = (ulong)(uint)piVar26[4];
                }
                if (uVar10 != 0) {
                  memcpy(piVar25,piVar19,uVar10 << 3);
                }
                piVar31[4] = uVar6;
                piVar26[4] = 0;
              }
              else {
                *(int **)piVar23 = piVar20;
                piVar31[4] = piVar26[4];
                piVar31[5] = piVar26[5];
                *(int **)(piVar26 + 2) = piVar11;
                piVar26[5] = 0;
                piVar26[4] = 0;
                piVar20 = piVar11;
              }
            }
            local_58 = local_58 + 1;
            if (*(int **)(piVar26 + 2) != piVar20) {
              free(*(int **)(piVar26 + 2));
            }
          }
          piVar11 = piVar11 + 10;
        }
        operator_delete(piVar18);
      }
    }
    piVar18 = piVar38 + uVar35;
    piVar11 = piVar38;
    piVar26 = local_60;
    uVar35 = local_50;
    if (piVar18 != piVar38) {
      iVar5 = *piVar38;
      while (iVar5 + 2U < 2) {
        piVar11 = piVar11 + 1;
        if (piVar18 == piVar11) break;
        iVar5 = *piVar11;
      }
    }
  }
joined_r0x00993fc8:
  local_60 = piVar26;
  local_50 = uVar35;
  if (piVar18 != piVar11) {
    iVar5 = *piVar11;
    if (uVar35 == 0) {
LAB_009951fc:
      uVar13 = uVar35 * 2 - 1;
      uVar13 = uVar13 | uVar13 >> 1;
      uVar13 = uVar13 | uVar13 >> 2;
      uVar13 = uVar13 | uVar13 >> 4;
      uVar13 = uVar13 | uVar13 >> 8;
      local_50 = (uVar13 | uVar13 >> 0x10) + 1;
      if (local_50 < 0x40) {
        local_50 = 0x40;
      }
      local_60 = operator_new((ulong)local_50 * 0x28);
      if (piVar26 == (int *)0x0) {
        local_58 = 0;
        local_54 = 0;
        piVar31 = local_60 + (ulong)local_50 * 10;
        piVar26 = local_60;
        if (piVar31 != local_60) {
          do {
            if (piVar26 != (int *)0x0) {
              *piVar26 = -1;
            }
            piVar26 = piVar26 + 10;
          } while (piVar31 != piVar26);
          goto LAB_0099532c;
        }
        iVar28 = 1;
      }
      else {
        local_58 = 0;
        local_54 = 0;
        for (piVar31 = local_60; piVar31 != local_60 + (ulong)local_50 * 10; piVar31 = piVar31 + 10)
        {
          if (piVar31 != (int *)0x0) {
            *piVar31 = -1;
          }
        }
        piVar31 = piVar26 + 6;
        for (piVar25 = piVar26; piVar25 != piVar26 + (ulong)uVar35 * 10; piVar25 = piVar25 + 10) {
          iVar28 = *piVar25;
          if (1 < iVar28 + 2U) {
            if (local_50 == 0) goto LAB_00994a54;
            uVar13 = iVar28 * 0x25 & local_50 - 1;
            piVar23 = local_60 + (ulong)uVar13 * 10;
            iVar29 = local_60[(ulong)uVar13 * 10];
            if ((iVar28 != iVar29) && (iVar29 != -1)) {
              iVar32 = 1;
              piVar20 = (int *)0x0;
              do {
                if ((piVar20 == (int *)0x0) && (iVar29 == -2)) {
                  piVar20 = piVar23;
                }
                uVar13 = uVar13 + iVar32;
                iVar32 = iVar32 + 1;
                uVar13 = uVar13 & local_50 - 1;
                piVar23 = local_60 + (ulong)uVar13 * 10;
                iVar29 = local_60[(ulong)uVar13 * 10];
                if (iVar28 == iVar29) goto LAB_009952cc;
              } while (iVar29 != -1);
              if (piVar20 != (int *)0x0) {
                piVar23 = piVar20;
              }
            }
LAB_009952cc:
            piVar20 = piVar23 + 2;
            piVar19 = piVar23 + 6;
            *piVar23 = iVar28;
            *(int **)(piVar23 + 2) = piVar19;
            piVar23[4] = 0;
            piVar23[5] = 2;
            uVar13 = piVar25[4];
            if ((uVar13 == 0) || (piVar20 == piVar25 + 2)) {
              piVar27 = piVar31;
            }
            else {
              piVar27 = *(int **)(piVar25 + 2);
              if (piVar27 == piVar31) {
                uVar10 = (ulong)uVar13;
                piVar14 = piVar31;
                if (2 < uVar10) {
                  FUN_00ffe354(piVar20,piVar19,uVar10,8);
                  piVar14 = *(int **)(piVar25 + 2);
                  uVar10 = (ulong)(uint)piVar25[4];
                  piVar19 = *(int **)(piVar23 + 2);
                }
                if (uVar10 != 0) {
                  memcpy(piVar19,piVar14,uVar10 << 3);
                }
                piVar23[4] = uVar13;
                piVar25[4] = 0;
              }
              else {
                *(int **)piVar20 = piVar27;
                piVar23[4] = piVar25[4];
                piVar23[5] = piVar25[5];
                *(int **)(piVar25 + 2) = piVar31;
                piVar25[5] = 0;
                piVar25[4] = 0;
                piVar27 = piVar31;
              }
            }
            local_58 = local_58 + 1;
            if (*(int **)(piVar25 + 2) != piVar27) {
              free(*(int **)(piVar25 + 2));
            }
          }
          piVar31 = piVar31 + 10;
        }
        operator_delete(piVar26);
LAB_0099532c:
        iVar28 = local_58 + 1;
        piVar31 = local_60;
      }
      if (local_50 == 0) {
LAB_0099541c:
                    /* WARNING: Does not return */
        pcVar43 = (code *)SoftwareBreakpoint(1000,0x99542c);
        local_58 = iVar28;
        (*pcVar43)();
      }
      uVar35 = local_50 - 1 & iVar5 * 0x25;
      piVar25 = piVar31 + (ulong)uVar35 * 10;
      iVar29 = piVar31[(ulong)uVar35 * 10];
      if ((iVar5 != iVar29) && (iVar29 != -1)) {
        iVar32 = 1;
        piVar26 = (int *)0x0;
        do {
          if ((piVar26 == (int *)0x0) && (iVar29 == -2)) {
            piVar26 = piVar25;
          }
          uVar35 = uVar35 + iVar32;
          iVar32 = iVar32 + 1;
          uVar35 = uVar35 & local_50 - 1;
          piVar25 = piVar31 + (ulong)uVar35 * 10;
          iVar29 = piVar31[(ulong)uVar35 * 10];
          if (iVar5 == iVar29) goto LAB_00995360;
          piVar23 = piVar25;
        } while (iVar29 != -1);
LAB_009949e0:
        piVar25 = piVar26;
        if (piVar26 == (int *)0x0) {
          piVar25 = piVar23;
        }
      }
LAB_00995360:
      if (*piVar25 == -1) {
        *piVar25 = iVar5;
      }
      else {
        local_54 = local_54 + -1;
        *piVar25 = iVar5;
      }
      pplVar39 = (long **)(piVar25 + 2);
      piVar25[5] = 2;
      plVar42 = (long *)(piVar25 + 6);
      piVar25[4] = 0;
      *pplVar39 = plVar42;
      iVar5 = (int)local_b8;
      local_58 = iVar28;
      if (pplVar39 != &local_c0) {
        if ((int)local_b8 != 0) {
          uVar10 = (ulong)local_b8 & 0xffffffff;
          if (2 < uVar10) {
            FUN_00ffe354(pplVar39,plVar42,uVar10,8);
            uVar10 = (ulong)local_b8 & 0xffffffff;
            plVar42 = *(long **)(piVar25 + 2);
          }
          if (uVar10 != 0) {
            memcpy(plVar42,local_c0,uVar10 << 3);
          }
          piVar25[4] = iVar5;
        }
      }
    }
    else {
      uVar6 = uVar35 - 1;
      uVar13 = iVar5 * 0x25 & uVar6;
      piVar31 = piVar26 + (ulong)uVar13 * 10;
      iVar28 = piVar26[(ulong)uVar13 * 10];
      if (iVar5 != iVar28) {
        if (iVar28 == -1) {
LAB_00994808:
          piVar25 = piVar31;
        }
        else {
          iVar29 = 1;
          piVar25 = (int *)0x0;
          do {
            if ((piVar25 == (int *)0x0) && (iVar28 == -2)) {
              piVar25 = piVar31;
            }
            uVar13 = uVar13 + iVar29;
            iVar29 = iVar29 + 1;
            uVar13 = uVar13 & uVar6;
            piVar31 = piVar26 + (ulong)uVar13 * 10;
            iVar28 = piVar26[(ulong)uVar13 * 10];
            if (iVar5 == iVar28) goto LAB_00994000;
          } while (iVar28 != -1);
          if (piVar25 == (int *)0x0) goto LAB_00994808;
        }
        iVar28 = local_58 + 1;
        if (uVar35 * 3 <= (uint)(iVar28 * 4)) goto LAB_009951fc;
        if ((uVar35 - local_54) - iVar28 <= uVar35 >> 3) {
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          local_50 = (uVar6 | uVar6 >> 0x10) + 1;
          if (local_50 < 0x40) {
            local_50 = 0x40;
          }
          local_60 = operator_new((ulong)local_50 * 0x28);
          if (piVar26 == (int *)0x0) {
            local_58 = 0;
            local_54 = 0;
            piVar31 = local_60 + (ulong)local_50 * 10;
            piVar26 = local_60;
            if (piVar31 != local_60) {
              do {
                if (piVar26 != (int *)0x0) {
                  *piVar26 = -1;
                }
                piVar26 = piVar26 + 10;
              } while (piVar31 != piVar26);
              goto LAB_0099496c;
            }
            iVar28 = 1;
          }
          else {
            local_58 = 0;
            local_54 = 0;
            for (piVar31 = local_60; piVar31 != local_60 + (ulong)local_50 * 10;
                piVar31 = piVar31 + 10) {
              if (piVar31 != (int *)0x0) {
                *piVar31 = -1;
              }
            }
            piVar31 = piVar26 + 6;
            for (piVar25 = piVar26; piVar25 != piVar26 + (ulong)uVar35 * 10; piVar25 = piVar25 + 10)
            {
              iVar28 = *piVar25;
              if (1 < iVar28 + 2U) {
                if (local_50 == 0) goto LAB_00994a54;
                uVar13 = iVar28 * 0x25 & local_50 - 1;
                piVar23 = local_60 + (ulong)uVar13 * 10;
                iVar29 = local_60[(ulong)uVar13 * 10];
                if ((iVar28 != iVar29) && (iVar29 != -1)) {
                  iVar32 = 1;
                  piVar20 = (int *)0x0;
                  do {
                    if ((piVar20 == (int *)0x0) && (iVar29 == -2)) {
                      piVar20 = piVar23;
                    }
                    uVar13 = uVar13 + iVar32;
                    iVar32 = iVar32 + 1;
                    uVar13 = uVar13 & local_50 - 1;
                    piVar23 = local_60 + (ulong)uVar13 * 10;
                    iVar29 = local_60[(ulong)uVar13 * 10];
                    if (iVar28 == iVar29) goto LAB_00994904;
                  } while (iVar29 != -1);
                  if (piVar20 != (int *)0x0) {
                    piVar23 = piVar20;
                  }
                }
LAB_00994904:
                piVar20 = piVar23 + 6;
                piVar19 = piVar23 + 2;
                *piVar23 = iVar28;
                *(int **)(piVar23 + 2) = piVar20;
                piVar23[4] = 0;
                piVar23[5] = 2;
                uVar13 = piVar25[4];
                if ((uVar13 == 0) || (piVar19 == piVar25 + 2)) {
                  piVar27 = piVar31;
                }
                else {
                  piVar27 = *(int **)(piVar25 + 2);
                  if (piVar27 == piVar31) {
                    uVar10 = (ulong)uVar13;
                    piVar14 = piVar31;
                    if (2 < uVar10) {
                      FUN_00ffe354(piVar19,piVar20,uVar10,8);
                      piVar14 = *(int **)(piVar25 + 2);
                      uVar10 = (ulong)(uint)piVar25[4];
                      piVar20 = *(int **)(piVar23 + 2);
                    }
                    if (uVar10 != 0) {
                      memcpy(piVar20,piVar14,uVar10 << 3);
                    }
                    piVar23[4] = uVar13;
                    piVar25[4] = 0;
                  }
                  else {
                    *(int **)piVar19 = piVar27;
                    piVar23[4] = piVar25[4];
                    piVar23[5] = piVar25[5];
                    *(int **)(piVar25 + 2) = piVar31;
                    piVar25[5] = 0;
                    piVar25[4] = 0;
                    piVar27 = piVar31;
                  }
                }
                local_58 = local_58 + 1;
                if (piVar27 != *(int **)(piVar25 + 2)) {
                  free(*(int **)(piVar25 + 2));
                }
              }
              piVar31 = piVar31 + 10;
            }
            operator_delete(piVar26);
LAB_0099496c:
            iVar28 = local_58 + 1;
            piVar31 = local_60;
          }
          if (local_50 == 0) goto LAB_0099541c;
          uVar35 = local_50 - 1 & iVar5 * 0x25;
          piVar25 = piVar31 + (ulong)uVar35 * 10;
          iVar29 = piVar31[(ulong)uVar35 * 10];
          if ((iVar5 == iVar29) || (iVar29 == -1)) goto LAB_00995360;
          iVar32 = 1;
          piVar26 = (int *)0x0;
          do {
            if ((piVar26 == (int *)0x0) && (iVar29 == -2)) {
              piVar26 = piVar25;
            }
            uVar35 = uVar35 + iVar32;
            iVar32 = iVar32 + 1;
            uVar35 = uVar35 & local_50 - 1;
            piVar25 = piVar31 + (ulong)uVar35 * 10;
            iVar29 = piVar31[(ulong)uVar35 * 10];
            if (iVar5 == iVar29) goto LAB_00995360;
            piVar23 = piVar25;
          } while (iVar29 != -1);
          goto LAB_009949e0;
        }
        goto LAB_00995360;
      }
    }
LAB_00994000:
    do {
      piVar11 = piVar11 + 1;
      piVar26 = local_60;
      uVar35 = local_50;
      if (piVar18 == piVar11) break;
    } while (*piVar11 + 2U < 2);
    goto joined_r0x00993fc8;
  }
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  operator_delete(piVar38);
  lVar36 = local_b0[2];
  pcVar43 = *(code **)(**(long **)(local_b0[2] + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291470;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(local_b0[2] + 0x88),&local_c0);
  }
  FUN_009514b8(lVar36,local_20,local_28,4);
  (**(code **)(**(long **)(lVar36 + 0x88) + 0xb0))(*(long **)(lVar36 + 0x88),local_28,0);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291488;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951468(lVar36,local_88);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291498;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951468(lVar36,local_86);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x12914a8;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951484(lVar36,local_84);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x12914c8;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951484(lVar36,local_80);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x12914e8;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951484(lVar36,local_7c);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291508;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951484(lVar36,local_78);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291520;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951484(lVar36,local_74);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291538;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_009514b8(lVar36,local_10,local_18,4);
  pcVar43 = *(code **)(**(long **)(lVar36 + 0x88) + 0x68);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291558;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (pcVar43 != (code *)&LAB_006d8d24) {
    (*pcVar43)(*(long **)(lVar36 + 0x88),&local_c0);
  }
  FUN_00951484(lVar36,local_6c);
  plVar42 = *(long **)(lVar36 + 0x88);
  local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
  local_c0 = (long *)0x1291580;
  local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
  if (*(code **)(*plVar42 + 0x68) != (code *)&LAB_006d8d24) {
    (**(code **)(*plVar42 + 0x68))(plVar42,&local_c0);
    plVar42 = *(long **)(lVar36 + 0x88);
  }
  (**(code **)(*plVar42 + 400))(plVar42,&local_68,local_6c);
  puVar7 = local_48 + local_40;
  if (local_48 != puVar7) {
    puVar24 = local_48;
    pplVar39 = (long **)0x0;
    do {
      while( true ) {
        pcVar43 = *(code **)(**(long **)(local_b0[2] + 0x88) + 0x68);
        local_c0 = (long *)0x12915a0;
        local_b0[0] = CONCAT62(local_b0[0]._2_6_,0xb03);
        local_d8._0_8_ = pplVar39;
        local_b8 = (long *)local_d8;
        if (pcVar43 == (code *)&LAB_006d8d24) break;
        (*pcVar43)(*(long **)(local_b0[2] + 0x88),&local_c0,1);
        puVar41 = puVar24 + 1;
        FUN_0095d8b4(local_b0[2],*puVar24,0);
        puVar24 = puVar41;
        pplVar39 = (long **)((long)pplVar39 + 1);
        if (puVar7 == puVar41) goto LAB_00994408;
      }
      puVar41 = puVar24 + 1;
      FUN_0095d8b4(local_b0[2],*puVar24,0);
      puVar24 = puVar41;
      pplVar39 = (long **)((long)pplVar39 + 1);
    } while (puVar7 != puVar41);
  }
LAB_00994408:
  plVar42 = *(long **)(local_b0[3] + 0xb8);
  if (*(long **)(local_b0[3] + 0xb0) != plVar42) {
    pplVar39 = (long **)0x0;
    iVar5 = 1;
    plVar8 = *(long **)(local_b0[3] + 0xb0);
    do {
      pcVar43 = *(code **)(**(long **)(local_b0[2] + 0x88) + 0x68);
      local_c0 = (long *)0x1291328;
      local_b0[0] = CONCAT62(local_b0[0]._2_6_,0xb03);
      local_d8._0_8_ = pplVar39;
      local_b8 = (long *)local_d8;
      if (pcVar43 != (code *)&LAB_006d8d24) {
        (*pcVar43)(*(long **)(local_b0[2] + 0x88),&local_c0,1);
      }
      pplVar39 = (long **)((long)pplVar39 + 1);
      iVar28 = iVar5;
      if (*plVar8 == plVar8[1]) {
        iVar28 = 0;
      }
      FUN_00951484(local_b0[2],iVar28);
      plVar33 = plVar8 + 3;
      iVar5 = iVar5 + (int)(plVar8[1] - *plVar8 >> 3);
      plVar8 = plVar33;
    } while (plVar42 != plVar33);
  }
  lVar36 = 0;
  FUN_0098e320(local_b0 + 2);
  puVar7 = *(undefined8 **)(local_b0[3] + 0xb8);
  local_180 = *(undefined8 **)(local_b0[3] + 0xb0);
  if (local_180 != puVar7) {
    do {
      puVar24 = (undefined8 *)*local_180;
      puVar41 = (undefined8 *)local_180[1];
      if (puVar24 != puVar41) {
        do {
          puVar17 = (undefined8 *)(*(ulong *)*puVar24 & 0xfffffffffffffff8);
          pcVar43 = *(code **)(**(long **)(local_b0[2] + 0x88) + 0x68);
          local_c0 = (long *)0x12915b8;
          local_b0[0] = CONCAT62(local_b0[0]._2_6_,0xb03);
          local_d8._8_8_ = ": ";
          local_c8 = 2;
          local_c7 = 3;
          local_130 = puVar17 + 3;
          local_128 = *puVar17;
          local_e0 = 2;
          local_df = 5;
          local_148 = lVar36;
          local_f0 = (undefined8 *)local_d8;
          local_e8 = &local_130;
          local_d8._0_8_ = &local_c0;
          local_b8 = &local_148;
          if (pcVar43 != (code *)&LAB_006d8d24) {
            (*pcVar43)(*(long **)(local_b0[2] + 0x88),&local_f0,1);
          }
          puVar24 = puVar24 + 1;
          FUN_0095d984(local_b0[2],puVar17[1],puVar17[2]);
        } while (puVar41 != puVar24);
      }
      local_180 = local_180 + 3;
      lVar36 = lVar36 + 1;
    } while (puVar7 != local_180);
  }
  FUN_0098e448(local_b0 + 2,local_8);
  (**(code **)(**(long **)(local_b0[2] + 0x88) + 0xb0))(*(long **)(local_b0[2] + 0x88),local_18,0);
  if (local_58 == 0) {
    piVar38 = local_60 + (ulong)local_50 * 10;
    piVar18 = piVar38;
  }
  else {
    piVar38 = local_60 + (ulong)local_50 * 10;
    if (local_60 == piVar38) {
      piVar18 = piVar38;
    }
    else {
      piVar18 = local_60;
      if (*local_60 + 2U < 2) {
        do {
          piVar18 = piVar18 + 10;
          if (piVar38 == piVar18) break;
        } while (*piVar18 + 2U < 2);
      }
    }
  }
joined_r0x00994c34:
  if (piVar38 != piVar18) {
    pcVar43 = *(code **)(**(long **)(local_b0[2] + 0x88) + 0x68);
    local_b0[0]._2_6_ = (undefined6)((ulong)local_b0[0] >> 0x10);
    local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
    local_c0 = (long *)0x12915d0;
    local_b0[0] = CONCAT71(local_b0[0]._1_7_,3);
    if (pcVar43 != (code *)&LAB_006d8d24) {
      (*pcVar43)(*(long **)(local_b0[2] + 0x88),&local_c0,1);
    }
    FUN_0095d240(local_b0[2],*piVar18,0);
    plVar42 = *(long **)(local_b0[2] + 0x88);
    pcVar43 = *(code **)(*plVar42 + 0x68);
    auVar45 = FUN_0102bbd0(*piVar18);
    local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x100);
    local_b0[0] = CONCAT71(local_b0[0]._1_7_,5);
    local_c0 = (long *)local_d8;
    local_d8 = auVar45;
    if (pcVar43 != (code *)&LAB_006d8d24) {
      (*pcVar43)(plVar42,&local_c0,1);
    }
    FUN_0095d240(local_b0[2],*piVar18,0);
    puVar34 = *(undefined4 **)(piVar18 + 2);
    puVar1 = puVar34 + (ulong)(uint)piVar18[4] * 2;
    lVar36 = local_b0[2];
    for (; local_b0[2] = lVar36, puVar34 != puVar1; puVar34 = puVar34 + 2) {
      uVar2 = *puVar34;
      uVar12 = FUN_0102f670(uVar2);
      FUN_0095d240(lVar36,uVar2,uVar12);
      lVar36 = local_b0[2];
      uVar4 = *(undefined2 *)(puVar34 + 1);
      uVar12 = FUN_0102d844(uVar4);
      FUN_0095d240(lVar36,uVar4,uVar12);
      lVar36 = local_b0[2];
    }
    FUN_0095d240(lVar36,0,"End of abbrev");
    FUN_0095d240(local_b0[2],0,"End of abbrev");
    do {
      piVar18 = piVar18 + 10;
      if (piVar38 == piVar18) break;
    } while (*piVar18 + 2U < 2);
    goto joined_r0x00994c34;
  }
  FUN_0095d240(local_b0[2],0,"End of abbrev list");
  (**(code **)(**(long **)(local_b0[2] + 0x88) + 0xb0))(*(long **)(local_b0[2] + 0x88),local_10,0);
  (**(code **)(**(long **)(local_b0[2] + 0x88) + 0xb0))(*(long **)(local_b0[2] + 0x88),local_8,0);
  plVar8 = *(long **)(local_b0[3] + 0xb8);
  plVar42 = *(long **)(local_b0[3] + 0xb0);
  if (plVar42 != plVar8) {
    do {
      puVar24 = (undefined8 *)plVar42[1];
      for (puVar7 = (undefined8 *)*plVar42; puVar7 != puVar24; puVar7 = puVar7 + 1) {
        puVar40 = (ulong *)*puVar7;
        (**(code **)(**(long **)(local_b0[2] + 0x88) + 0xb0))
                  (*(long **)(local_b0[2] + 0x88),puVar40[5],0);
        plVar22 = (long *)puVar40[3];
        for (plVar33 = (long *)puVar40[2]; plVar33 != plVar22; plVar33 = plVar33 + 1) {
          lVar36 = *plVar33;
          uVar3 = *(ushort *)(*(long *)(lVar36 + 8) + 0x1c);
          if (local_50 == 0) {
LAB_00995154:
            piVar38 = local_60 + (ulong)local_50 * 10;
            uVar13 = local_60[(ulong)local_50 * 10];
          }
          else {
            uVar35 = (uint)uVar3 * 0x25 & local_50 - 1;
            piVar38 = local_60 + (ulong)uVar35 * 10;
            uVar13 = local_60[(ulong)uVar35 * 10];
            if (uVar3 != uVar13) {
              if (uVar13 != 0xffffffff) {
                iVar5 = 1;
                do {
                  uVar35 = uVar35 + iVar5;
                  iVar5 = iVar5 + 1;
                  uVar35 = uVar35 & local_50 - 1;
                  piVar38 = local_60 + (ulong)uVar35 * 10;
                  uVar13 = local_60[(ulong)uVar35 * 10];
                  if (uVar3 == uVar13) goto LAB_00994e88;
                } while (uVar13 != 0xffffffff);
              }
              goto LAB_00995154;
            }
          }
LAB_00994e88:
          FUN_0095d240(local_b0[2],uVar13,"Abbreviation code");
          piVar18 = *(int **)(piVar38 + 2);
          piVar38 = piVar18 + (ulong)(uint)piVar38[4] * 2;
          for (; piVar18 != piVar38; piVar18 = piVar18 + 2) {
            plVar21 = *(long **)(local_b0[2] + 0x88);
            pcVar43 = *(code **)(*plVar21 + 0x68);
            auVar45 = FUN_0102f670(*piVar18);
            local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x105);
            local_c0 = (long *)local_d8;
            local_d8 = auVar45;
            if (pcVar43 != (code *)&LAB_006d8d24) {
              (*pcVar43)(plVar21,&local_c0,1);
            }
            if (*piVar18 == 1) {
              uVar10 = (*local_38)(local_30,lVar36);
              local_c0 = (long *)(uVar10 & 0xffffffff);
              FUN_009612ac(&local_c0,local_b0[2],(short)piVar18[1]);
            }
            else {
              FUN_00951484(local_b0[2],*(undefined4 *)(*(long *)(lVar36 + 8) + 0x10));
            }
          }
        }
        local_d8._0_8_ = (undefined8 *)(*puVar40 & 0xfffffffffffffff8) + 3;
        local_d8._8_8_ = *(undefined8 *)(*puVar40 & 0xfffffffffffffff8);
        pcVar43 = *(code **)(**(long **)(local_b0[2] + 0x88) + 0x68);
        local_b0[0]._2_6_ = (undefined6)((ulong)local_b0[0] >> 0x10);
        local_b0[0] = CONCAT62(local_b0[0]._2_6_,0x503);
        local_c0 = (long *)0x1291608;
        local_b8 = (long *)local_d8;
        if (pcVar43 != (code *)&LAB_006d8d24) {
          (*pcVar43)(*(long **)(local_b0[2] + 0x88),&local_c0,1);
        }
        FUN_00951484(local_b0[2],0);
      }
      plVar42 = plVar42 + 3;
    } while (plVar8 != plVar42);
  }
  (**(code **)(**(long **)(local_b0[2] + 0x88) + 0x200))(*(long **)(local_b0[2] + 0x88),4,0,1,0);
  (**(code **)(**(long **)(local_b0[2] + 0x88) + 0xb0))(*(long **)(local_b0[2] + 0x88),local_20,0);
  if (local_50 != 0) {
    piVar18 = local_60 + (ulong)local_50 * 10;
    piVar38 = local_60;
    if (local_60 == piVar18) goto LAB_0099506c;
    do {
      if ((1 < *piVar38 + 2U) && (*(int **)(piVar38 + 2) != piVar38 + 6)) {
        free(*(int **)(piVar38 + 2));
      }
      piVar38 = piVar38 + 10;
    } while (piVar18 != piVar38);
  }
  piVar18 = local_60;
LAB_0099506c:
  operator_delete(piVar18);
  if (local_108 != local_f8) {
    free(local_108);
  }
  if (local_120 != (undefined8 *)0x0) {
    operator_delete(local_120);
  }
  return;
LAB_00993c10:
  plVar33 = plVar33 + 1;
  piVar38 = piVar18;
  goto joined_r0x00993bec;
}

