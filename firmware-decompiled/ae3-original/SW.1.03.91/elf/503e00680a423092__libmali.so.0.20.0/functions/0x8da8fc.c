// 功能：功能未能确认；可见将 0 写入 plVar38 偏移 3 处的操作。
// rea decompile_all
// name: FUN_008da8fc
// address: 0x8da8fc
// body: available
// range: 0x8da8fc-0x8dbfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008da8fc(long param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  undefined1 **ppuVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  short sVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  long extraout_x1;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  long lVar28;
  code *pcVar29;
  long *plVar30;
  long lVar31;
  ulong uVar32;
  undefined8 uVar33;
  uint uVar34;
  ulong uVar35;
  uint uVar36;
  int iVar37;
  long *plVar38;
  long lVar39;
  long *plVar40;
  long *plVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  undefined1 auVar45 [12];
  undefined8 in_stack_ffffffffffffefb8;
  undefined4 uVar46;
  ulong local_f20;
  long *local_ec0 [2];
  long local_eb0;
  long local_ea0;
  undefined4 local_e98;
  char local_e90;
  undefined7 uStack_e8f;
  undefined8 local_e88;
  char local_e80 [8];
  long local_e78;
  long local_e70;
  undefined4 local_e68;
  undefined1 **local_e60;
  uint local_e58;
  undefined4 local_e54;
  undefined1 *local_e50 [8];
  uint *local_e10;
  uint local_e08;
  uint local_e04;
  uint local_e00 [16];
  undefined1 local_dc0 [12];
  undefined4 local_db4;
  undefined1 *local_db0;
  int local_da8;
  undefined4 local_da4;
  undefined1 auStack_da0 [64];
  long *local_d60;
  ulong local_d58;
  long local_d50 [32];
  undefined1 auStack_c50 [8];
  undefined4 local_c48 [2];
  undefined8 local_c40;
  undefined4 *local_c38;
  undefined4 *local_c30;
  ulong local_c28;
  long *local_c20;
  uint local_c18;
  uint local_c14;
  long local_c10 [192];
  long *local_610;
  uint local_608;
  uint local_604;
  long local_600 [192];
  
  local_ea0 = *(long *)(param_2 + 0x40);
  uVar8 = *(ushort *)(param_2 + 0x38);
  if (local_ea0 != 0) {
    FUN_00ef4498(&local_ea0,local_ea0,2);
  }
  local_e98 = *(undefined4 *)(param_2 + 0x3c);
  local_e88 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_e90 = **(char **)(param_2 + 0x28);
  lVar18 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  lVar25 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  cVar15 = *(char *)(lVar25 + lVar18);
  lVar18 = *(long *)(lVar25 + lVar18 + 8);
  uVar36 = (uint)uVar8;
  if (local_e90 == '\0') {
    local_e80[0] = FUN_00b45f20();
    local_e78 = extraout_x1;
  }
  else {
    local_e80[0] = FUN_0062d624(&local_e90);
    local_e78 = 0;
  }
  if (uVar36 != 0) {
    bVar11 = true;
    lVar25 = 0;
    iVar37 = 0;
    iVar16 = 0;
    lVar39 = 0;
    plVar30 = *(long **)(param_2 + 0x20);
    bVar12 = false;
    bVar10 = true;
    plVar26 = plVar30;
    uVar21 = 0;
    do {
      while( true ) {
        uVar17 = uVar21;
        lVar28 = *plVar26;
        iVar3 = (int)plVar26[1];
        sVar9 = *(short *)(lVar28 + 0x18);
        if (sVar9 != 0x31) break;
LAB_008daa38:
        plVar26 = plVar26 + 5;
        uVar21 = uVar17 + 1;
        if (uVar17 + 1 == (uint)uVar8) goto LAB_008daa48;
      }
      if (uVar17 != 0) {
        bVar10 = false;
      }
      if ((1 < (ushort)(sVar9 - 10U)) && (1 < (ushort)(sVar9 - 0x21U))) {
        bVar11 = false;
      }
      lVar24 = lVar28;
      iVar13 = iVar3;
      lVar31 = lVar39;
      iVar14 = iVar37;
      if (lVar25 != 0) {
        if (lVar39 == 0) {
          lVar24 = lVar25;
          iVar13 = iVar16;
          lVar31 = lVar28;
          iVar14 = iVar3;
          if ((lVar28 != lVar25) || (iVar16 != iVar3)) goto joined_r0x008dab64;
        }
        else if (((lVar28 != lVar25) || (iVar16 != iVar3)) &&
                ((lVar39 != lVar28 || (iVar3 != iVar37)))) {
          bVar12 = true;
        }
        goto LAB_008daa38;
      }
joined_r0x008dab64:
      iVar37 = iVar14;
      lVar39 = lVar31;
      iVar16 = iVar13;
      lVar25 = lVar24;
      plVar26 = plVar26 + 5;
      uVar21 = uVar17 + 1;
    } while (uVar17 + 1 != uVar36);
LAB_008daa48:
    if (lVar25 != 0) {
      if (!bVar10) {
        if (!bVar11) {
          uVar27 = (ulong)(uVar8 - 1);
          local_c38 = local_c48;
          local_d60 = local_d50;
          uVar35 = 0;
          local_d58 = 0x1000000000;
          local_c48[0] = 0;
          lVar18 = 0;
          local_c40 = 0;
          local_c28 = 0;
          local_c30 = local_c38;
          do {
            lVar28 = (long)plVar30 + lVar18;
            if (*(short *)(*(long *)((long)plVar30 + lVar18) + 0x18) != 0x31) {
              if (uVar35 == 0) {
                uVar32 = local_d58 & 0xffffffff;
                if (local_d60 != local_d60 + uVar32 * 2) {
                  plVar26 = local_d60;
                  do {
                    if ((*(long *)((long)plVar30 + lVar18) == *plVar26) &&
                       ((int)plVar26[1] == *(int *)(lVar28 + 8))) goto joined_r0x008dac34;
                    plVar26 = plVar26 + 2;
                  } while (local_d60 + uVar32 * 2 != plVar26);
                }
                if ((uint)local_d58 < 0x10) {
                  FUN_00623230(&local_d60,lVar28);
                  uVar35 = local_c28;
                  goto joined_r0x008dac34;
                }
                do {
                  FUN_00879ec0(auStack_c50,local_d60 + uVar32 * 2 + -2);
                  uVar21 = (uint)local_d58 - 1;
                  local_d58 = CONCAT44(local_d58._4_4_,uVar21);
                  uVar32 = (ulong)uVar21;
                } while (uVar21 != 0);
              }
              FUN_00879ec0(auStack_c50,lVar28);
              uVar35 = local_c28;
            }
joined_r0x008dac34:
            if (lVar18 + 0x28 == uVar27 * 0x28 + 0x28) goto LAB_008dacdc;
            lVar18 = lVar18 + 0x28;
            plVar30 = *(long **)(param_2 + 0x20);
          } while( true );
        }
        local_604 = 0x10;
        local_608 = 0;
        lVar25 = 0;
        local_610 = local_600;
        do {
          lVar39 = *(long *)((long)plVar30 + lVar25);
          sVar9 = *(short *)(lVar39 + 0x18);
          if ((sVar9 == 0xb) || (sVar9 == 0x22)) {
LAB_008dab20:
            local_c20 = *(long **)(lVar39 + 0x50);
joined_r0x008dab30:
            if (local_604 <= local_608) goto LAB_008dab34;
          }
          else {
            if ((sVar9 == 10) || (sVar9 == 0x21)) {
              if (local_e80[0] == cVar15) {
                if (cVar15 != '\0') goto LAB_008dab20;
                if (local_e78 == lVar18) {
                  local_c20 = *(long **)(lVar39 + 0x50);
                  goto joined_r0x008dab30;
                }
              }
              lVar39 = *(long *)(lVar39 + 0x50);
              uVar19 = FUN_00b44b98(local_e80,*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x30));
              puVar23 = *(undefined8 **)(lVar39 + 0x18);
              if (0x40 < *(uint *)(lVar39 + 0x20)) {
                puVar23 = (undefined8 *)*puVar23;
              }
              local_c20 = (long *)FUN_00e985c8(uVar19,puVar23,0);
            }
            else {
              FUN_00b44b98(local_e80,*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x30));
              local_c20 = (long *)FUN_00e939c8();
            }
            if (local_604 <= local_608) {
LAB_008dab34:
              FUN_00ffe354(&local_610,local_600,0,8);
            }
          }
          uVar46 = (undefined4)((ulong)in_stack_ffffffffffffefb8 >> 0x20);
          lVar25 = lVar25 + 0x28;
          local_610[local_608] = (long)local_c20;
          local_608 = local_608 + 1;
          if (lVar25 == (ulong)uVar17 * 0x28 + 0x28) goto LAB_008daf08;
          plVar30 = *(long **)(param_2 + 0x20);
        } while( true );
      }
      auVar43 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x7b,&local_ea0,
                             CONCAT71(uStack_e8f,local_e90),local_e88,*plVar30,plVar30[1],0);
      goto LAB_008db038;
    }
  }
  local_610 = (long *)0x0;
  local_608 = 0;
  auVar43 = FUN_007d7788(*(undefined8 *)(param_1 + 0x10),0x31,&local_610,
                         CONCAT71(uStack_e8f,local_e90),local_e88);
  if (local_610 != (long *)0x0) {
    FUN_00ef1b74(&local_610);
  }
  goto LAB_008db038;
LAB_008db9f4:
  if (local_c14 < uVar21) {
    FUN_008d9ad0(&local_c20,uVar35 & 0xffffffff);
  }
  uVar35 = (ulong)local_c18;
  if (local_604 < local_c18) {
    FUN_008d9ad0(&local_610,uVar35);
    uVar35 = (ulong)local_c18;
  }
  uVar27 = uVar35;
  if (local_608 < uVar35) {
    uVar27 = (ulong)local_608;
  }
  if (uVar27 != 0) {
    lVar18 = 0;
    do {
      plVar30 = local_610;
      uVar33 = *(undefined8 *)((long)local_c20 + lVar18);
      lVar25 = (long)local_c20 + lVar18 + 0x10;
      uVar46 = *(undefined4 *)((long)local_c20 + lVar18 + 8);
      *(undefined8 *)((long)local_c20 + lVar18) = *(undefined8 *)((long)local_610 + lVar18);
      *(undefined4 *)((long)local_c20 + lVar18 + 8) = *(undefined4 *)((long)local_610 + lVar18 + 8);
      *(undefined8 *)((long)local_610 + lVar18) = uVar33;
      *(undefined4 *)((long)local_610 + lVar18 + 8) = uVar46;
      local_dc0._8_4_ = 0;
      local_db4 = 0x10;
      local_dc0._0_8_ = &local_db0;
      if (*(int *)((long)local_c20 + lVar18 + 0x18) != 0) {
        FUN_008d99a4(local_dc0,lVar25);
      }
      lVar39 = (long)plVar30 + lVar18 + 0x10;
      lVar18 = lVar18 + 0x60;
      FUN_008d99a4(lVar25,lVar39);
      FUN_008d99a4(lVar39,local_dc0);
      if ((undefined1 **)local_dc0._0_8_ != &local_db0) {
        free((void *)local_dc0._0_8_);
      }
    } while (lVar18 != uVar27 * 0x60);
    uVar35 = (ulong)local_c18;
  }
  uVar21 = local_608;
  uVar22 = (uint)uVar35;
  uVar17 = (uint)uVar27;
  if (local_608 < uVar22) {
    plVar30 = local_c20 + uVar27 * 0xc;
    plVar40 = local_c20 + uVar35 * 0xc;
    plVar38 = local_610 + (ulong)local_608 * 0xc;
    uVar35 = uVar27;
    if (plVar30 == plVar40) {
      local_c18 = uVar17;
      local_608 = uVar22;
    }
    else {
      do {
        if (plVar38 != (long *)0x0) {
          lVar18 = plVar30[1];
          *plVar38 = *plVar30;
          plVar38[1] = lVar18;
          *(undefined4 *)(plVar38 + 3) = 0;
          plVar38[2] = (long)(plVar38 + 4);
          *(undefined4 *)((long)plVar38 + 0x1c) = 0x10;
          if ((int)plVar30[3] != 0) {
            FUN_008da828(plVar38 + 2,plVar30 + 2);
          }
        }
        plVar30 = plVar30 + 0xc;
        plVar38 = plVar38 + 0xc;
      } while (plVar40 != plVar30);
      local_608 = (uVar22 - uVar21) + local_608;
      plVar30 = local_c20 + uVar27 * 0xc;
      plVar38 = local_c20 + (ulong)local_c18 * 0xc;
      while (plVar30 != plVar38) {
        plVar41 = plVar38 + -0xc;
        plVar40 = plVar38 + -10;
        plVar2 = plVar38 + -8;
        plVar38 = plVar41;
        if ((long *)*plVar40 != plVar2) {
          free((long *)*plVar40);
        }
      }
      local_c18 = uVar17;
    }
  }
  else if (uVar22 < local_608) {
    uVar32 = (ulong)local_608;
    plVar30 = local_610 + uVar27 * 0xc;
    plVar40 = local_610 + (ulong)local_608 * 0xc;
    plVar38 = local_c20 + uVar35 * 0xc;
    if (plVar30 == plVar40) {
      uVar35 = (ulong)local_608;
      local_c18 = local_608;
    }
    else {
      do {
        if (plVar38 != (long *)0x0) {
          lVar18 = plVar30[1];
          *plVar38 = *plVar30;
          plVar38[1] = lVar18;
          *(undefined4 *)(plVar38 + 3) = 0;
          plVar38[2] = (long)(plVar38 + 4);
          *(undefined4 *)((long)plVar38 + 0x1c) = 0x10;
          if ((int)plVar30[3] != 0) {
            FUN_008da828(plVar38 + 2,plVar30 + 2);
          }
        }
        plVar30 = plVar30 + 0xc;
        plVar38 = plVar38 + 0xc;
      } while (plVar40 != plVar30);
      uVar35 = (uVar32 - uVar35) + (ulong)local_c18;
      local_c18 = (uint)uVar35;
      plVar30 = local_610 + uVar27 * 0xc;
      plVar38 = local_610 + (ulong)local_608 * 0xc;
      if (plVar30 != local_610 + (ulong)local_608 * 0xc) {
        do {
          plVar40 = plVar38 + -0xc;
          if ((long *)plVar38[-10] != plVar38 + -8) {
            free((long *)plVar38[-10]);
          }
          plVar38 = plVar40;
        } while (plVar40 != plVar30);
        uVar35 = (ulong)local_c18;
      }
    }
    local_608 = uVar17;
  }
  goto LAB_008db390;
LAB_008daf08:
  uVar19 = FUN_00e98150(local_610,local_608);
  lVar18 = *(long *)(param_1 + 0x10);
  uVar20 = FUN_00a4f330(*(undefined8 *)(lVar18 + 0x20));
  iVar16 = FUN_00e9f3a8(uVar20,0);
  uVar36 = iVar16 * 8;
  if (uVar36 == 0x10) {
    uVar20 = 4;
  }
  else if (uVar36 < 0x11) {
    uVar20 = 2;
    if ((uVar36 != 1) && (uVar20 = 3, uVar36 != 8)) {
LAB_008daf60:
      uVar20 = 0;
    }
  }
  else if (uVar36 == 0x40) {
    uVar20 = 6;
  }
  else {
    uVar20 = 7;
    if ((uVar36 != 0x80) && (uVar20 = 5, uVar36 != 0x20)) goto LAB_008daf60;
  }
  auVar43 = FUN_007d9448(lVar18,uVar19,uVar20,0,0,0,0,0);
  uVar6 = *(undefined4 *)(auVar43._0_8_ + 0x5c);
  lVar18 = *(long *)(param_1 + 0x10);
  FUN_00a7a67c(&local_c20,*(undefined8 *)(lVar18 + 0x20));
  local_d60 = (long *)0x0;
  local_d58 = 0;
  local_d50[0] = 0;
  local_ec0[0] = local_c20;
  local_eb0 = local_c10[0];
  auVar43 = FUN_007d7e08(lVar18,CONCAT71(uStack_e8f,local_e90),local_e88,&local_ea0,lVar18 + 0x58,0,
                         auVar43._0_8_,auVar43._8_8_,local_ec0,CONCAT44(uVar46,uVar6),0,&local_d60,0
                        );
  plVar26 = local_610;
  if (local_610 == local_600) goto LAB_008db038;
  goto LAB_008db034;
LAB_008dacdc:
  uVar32 = local_d58 & 0xffffffff;
  if (uVar35 != 0) {
    uVar32 = uVar35;
  }
  pcVar29 = *(code **)(**(long **)(param_1 + 8) + 0x50);
  if (pcVar29 == (code *)&LAB_0062af48) {
    cVar15 = (uint)uVar32 < 3;
  }
  else {
    cVar15 = (*pcVar29)(*(long **)(param_1 + 8),CONCAT71(uStack_e8f,local_e90),local_e88);
  }
  if (cVar15 == '\0') {
LAB_008db0dc:
    auVar43 = FUN_008d91fc(param_1 + 0x10,param_2);
  }
  else {
    if (bVar12) {
      local_e70 = *(long *)(param_2 + 0x40);
      uVar19 = *(undefined8 *)(param_1 + 0x10);
      plVar26 = *(long **)(param_1 + 8);
      uVar8 = *(ushort *)(param_2 + 0x38);
      if (local_e70 != 0) {
        FUN_00ef4498(&local_e70,local_e70,2);
      }
      local_e68 = *(undefined4 *)(param_2 + 0x3c);
      uVar7 = **(undefined1 **)(param_2 + 0x28);
      uVar20 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      auVar44 = ZEXT812(0);
      bVar10 = false;
      do {
        local_c20 = local_c10;
        local_610 = local_600;
        local_c18 = 0;
        local_c14 = 0x10;
        local_608 = 0;
        local_604 = 0x10;
        uVar36 = (uint)uVar8;
        if (uVar36 == 0) {
          uVar35 = 0;
        }
        else {
          lVar18 = 0;
          uVar21 = 0;
          do {
            lVar25 = *(long *)(*(long *)(param_2 + 0x20) + lVar18);
            if (*(short *)(lVar25 + 0x18) != 0x31) {
              if (bVar10) {
                auVar45 = FUN_007df47c(uVar19,0x7b,&local_e70,uVar7,uVar20,lVar25,
                                       *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar18 + 8));
              }
              else {
                auVar45 = ZEXT812(0);
              }
              local_e08 = 1;
              local_e04 = 0x10;
              local_da8 = 0;
              local_da4 = 0x10;
              local_e10 = local_e00;
              local_e00[0] = uVar21;
              local_db0 = auStack_da0;
              local_dc0 = auVar45;
              FUN_008d99a4(&local_db0,&local_e10);
              if (local_c14 <= local_c18) {
                FUN_008d9ad0(&local_c20,0);
              }
              plVar30 = local_c20 + (ulong)local_c18 * 0xc;
              if (plVar30 != (long *)0x0) {
                *plVar30 = local_dc0._0_8_;
                plVar30[1] = CONCAT44(local_db4,local_dc0._8_4_);
                *(undefined4 *)(plVar30 + 3) = 0;
                plVar30[2] = (long)(plVar30 + 4);
                *(undefined4 *)((long)plVar30 + 0x1c) = 0x10;
                if (local_da8 != 0) {
                  FUN_008d99a4(plVar30 + 2,&local_db0);
                }
              }
              local_c18 = local_c18 + 1;
              if (local_db0 != auStack_da0) {
                free(local_db0);
              }
              if (local_e10 != local_e00) {
                free(local_e10);
              }
            }
            uVar21 = uVar21 + 1;
            lVar18 = lVar18 + 0x28;
          } while (uVar36 != uVar21);
          uVar35 = (ulong)local_c18;
        }
LAB_008db390:
        uVar21 = (uint)uVar35;
        if (2 < uVar21) {
          do {
            plVar30 = local_610;
            plVar38 = local_610 + (ulong)local_608 * 0xc;
            if (local_610 != local_610 + (ulong)local_608 * 0xc) {
              do {
                plVar40 = plVar38 + -0xc;
                if ((long *)plVar38[-10] != plVar38 + -8) {
                  free((long *)plVar38[-10]);
                }
                plVar38 = plVar40;
              } while (plVar30 != plVar40);
              uVar35 = (ulong)local_c18;
            }
            uVar21 = (uint)uVar35;
            local_608 = 0;
            uVar17 = (uint)uVar8;
            if ((uVar35 & 0xfffffffe) == 0) {
              uVar35 = 0;
            }
            else {
              uVar22 = 0;
              do {
                local_e58 = 0;
                local_e54 = 0x10;
                local_e60 = local_e50;
                if (0x10 < uVar8) {
                  FUN_00ffe354(&local_e60,local_e50,uVar8,4);
                }
                ppuVar4 = (undefined1 **)((long)local_e60 + (ulong)uVar8 * 4);
                local_e58 = uVar17;
                if (ppuVar4 != local_e60) {
                  memset(local_e60,0xff,
                         ((long)ppuVar4 - ((long)local_e60 + 4) & 0xfffffffffffffffcU) + 4);
                }
                uVar27 = (ulong)(uVar22 + 1);
                uVar35 = (ulong)uVar22;
                local_e08 = 0;
                local_e04 = 0x10;
                uVar34 = *(uint *)(local_c20 + uVar35 * 0xc + 3);
                if ((ulong)*(uint *)(local_c20 + uVar27 * 0xc + 3) + (ulong)uVar34 < 0x11) {
                  local_e10 = local_e00;
                  if (uVar34 == 0) goto LAB_008db548;
LAB_008db484:
                  uVar42 = 0;
                  lVar18 = 0;
                  do {
                    *(uint *)((long)local_e60 + lVar18) = uVar42;
                    uVar42 = uVar42 + 1;
                    puVar5 = (uint *)(local_c20[uVar35 * 0xc + 2] + lVar18);
                    if (local_e04 <= local_e08) {
                      FUN_00ffe354(&local_e10,local_e00,0,4);
                    }
                    lVar18 = lVar18 + 4;
                    local_e10[local_e08] = *puVar5;
                    local_e08 = local_e08 + 1;
                  } while (uVar42 != uVar34);
                  iVar16 = (int)local_c20[uVar27 * 0xc + 3];
                  if (iVar16 == 0) goto LAB_008db560;
LAB_008db880:
                  lVar18 = 0;
                  iVar37 = 0;
                  do {
                    iVar3 = uVar17 + iVar37;
                    iVar37 = iVar37 + 1;
                    *(int *)((long)local_e60 + lVar18 + (long)(int)uVar42 * 4) = iVar3;
                    puVar5 = (uint *)(local_c20[uVar27 * 0xc + 2] + lVar18);
                    if (local_e04 <= local_e08) {
                      FUN_00ffe354(&local_e10,local_e00,0,4);
                    }
                    lVar18 = lVar18 + 4;
                    local_e10[local_e08] = *puVar5;
                    local_e08 = local_e08 + 1;
                  } while (iVar37 != iVar16);
                  if (bVar10) goto LAB_008db568;
LAB_008db954:
                  cVar15 = (**(code **)(*plVar26 + 0x160))(plVar26,local_e60,local_e58,uVar7,uVar20)
                  ;
                  if (cVar15 == '\0') {
                    auVar45 = local_dc0;
                    if (local_e10 != local_e00) {
                      free(local_e10);
                      auVar45 = local_dc0;
                    }
                    local_dc0._0_8_ = local_e60;
                    if (local_e60 != local_e50) goto LAB_008db0b8;
                    goto LAB_008db0bc;
                  }
                  auVar45 = ZEXT812(0);
                  local_dc0 = ZEXT812(0);
                  if (local_e08 == 0) goto LAB_008db5bc;
LAB_008db9a4:
                  local_da4 = 0x10;
                  local_da8 = 0;
                  local_db0 = auStack_da0;
                  local_dc0 = auVar45;
                  FUN_008d99a4(&local_db0,&local_e10);
                  if (local_604 <= local_608) goto LAB_008db9c4;
                }
                else {
                  local_e10 = local_e00;
                  FUN_00ffe354(&local_e10,local_e00,
                               (ulong)*(uint *)(local_c20 + uVar27 * 0xc + 3) + (ulong)uVar34,4);
                  uVar34 = *(uint *)(local_c20 + uVar35 * 0xc + 3);
                  if (uVar34 != 0) goto LAB_008db484;
LAB_008db548:
                  uVar42 = 0;
                  iVar16 = (int)local_c20[uVar27 * 0xc + 3];
                  if (iVar16 != 0) goto LAB_008db880;
LAB_008db560:
                  if (!bVar10) goto LAB_008db954;
LAB_008db568:
                  auVar45 = FUN_007e6df8(uVar19,uVar7,uVar20,&local_e70,local_c20[uVar35 * 0xc],
                                         (local_c20 + uVar35 * 0xc)[1],local_c20[uVar27 * 0xc],
                                         (local_c20 + uVar27 * 0xc)[1],local_e60,local_e58);
                  local_dc0 = auVar45;
                  if (local_e08 != 0) goto LAB_008db9a4;
LAB_008db5bc:
                  local_da4 = 0x10;
                  local_da8 = 0;
                  local_db0 = auStack_da0;
                  if (local_604 <= local_608) {
LAB_008db9c4:
                    FUN_008d9ad0(&local_610,0);
                  }
                }
                plVar30 = local_610 + (ulong)local_608 * 0xc;
                if (plVar30 != (long *)0x0) {
                  *plVar30 = local_dc0._0_8_;
                  plVar30[1] = CONCAT44(local_db4,local_dc0._8_4_);
                  *(undefined4 *)(plVar30 + 3) = 0;
                  plVar30[2] = (long)(plVar30 + 4);
                  *(undefined4 *)((long)plVar30 + 0x1c) = 0x10;
                  if (local_da8 != 0) {
                    FUN_008d99a4(plVar30 + 2,&local_db0);
                  }
                }
                local_608 = local_608 + 1;
                if (local_db0 != auStack_da0) {
                  free(local_db0);
                }
                if (local_e10 != local_e00) {
                  free(local_e10);
                }
                if (local_e60 != local_e50) {
                  free(local_e60);
                }
                uVar22 = uVar22 + 2;
              } while (uVar22 < (uVar21 & 0xfffffffe));
              uVar35 = (ulong)local_608;
              uVar21 = local_c18;
            }
            if ((uVar21 & 1) != 0) {
              plVar30 = local_c20 + (ulong)uVar21 * 0xc + -0xc;
              if (local_604 <= (uint)uVar35) {
                FUN_008d9ad0(&local_610,0);
                uVar35 = (ulong)local_608;
              }
              plVar38 = local_610 + uVar35 * 0xc;
              if (plVar38 != (long *)0x0) {
                lVar18 = plVar30[1];
                *plVar38 = *plVar30;
                plVar38[1] = lVar18;
                *(undefined4 *)(plVar38 + 3) = 0;
                plVar38[2] = (long)(plVar38 + 4);
                *(undefined4 *)((long)plVar38 + 0x1c) = 0x10;
                if ((int)plVar30[3] != 0) {
                  FUN_008da828(plVar38 + 2,plVar30 + 2);
                }
                uVar35 = (ulong)local_608;
              }
              uVar35 = uVar35 + 1;
              local_608 = (uint)uVar35;
            }
            uVar17 = local_c14;
            plVar30 = local_c20;
            uVar21 = (uint)uVar35;
            if ((local_c20 == local_c10) || (local_610 == local_600)) goto LAB_008db9f4;
            local_c20 = local_610;
            local_610 = plVar30;
            local_608 = local_c18;
            local_c14 = local_604;
            local_604 = uVar17;
            local_c18 = uVar21;
            if (uVar21 < 3) break;
          } while( true );
        }
        lVar39 = 0;
        local_f20 = local_f20 & 0xffffffff00000000;
        lVar18 = *local_c20;
        lVar25 = local_c20[1];
        if (uVar21 == 2) {
          lVar39 = local_c20[0xc];
          local_f20 = local_f20 | *(uint *)(local_c20 + 0xd);
        }
        else if (bVar10) {
          auVar43 = FUN_007d7930(uVar19,uVar7,uVar20);
          lVar39 = auVar43._0_8_;
          local_f20 = local_f20 | auVar43._8_8_ & 0xffffffff;
        }
        local_db4 = 0x10;
        local_dc0._0_8_ = &local_db0;
        local_dc0._8_4_ = 0;
        if (0x10 < uVar8) {
          FUN_00ffe354(local_dc0,local_dc0._0_8_,uVar8,4);
        }
        ppuVar4 = (undefined1 **)(local_dc0._0_8_ + (ulong)uVar8 * 4);
        local_dc0._8_4_ = uVar36;
        if (ppuVar4 != (undefined1 **)local_dc0._0_8_) {
          memset((void *)local_dc0._0_8_,0xff,
                 ((long)ppuVar4 - (local_dc0._0_8_ + 4) & 0xfffffffffffffffcU) + 4);
        }
        lVar28 = local_c20[3];
        if ((int)lVar28 != 0) {
          lVar24 = 0;
          iVar16 = 0;
          do {
            piVar1 = (int *)(local_c20[2] + lVar24);
            lVar24 = lVar24 + 4;
            *(int *)(local_dc0._0_8_ + (long)*piVar1 * 4) = iVar16;
            iVar16 = iVar16 + 1;
          } while (iVar16 != (int)lVar28);
        }
        lVar28 = local_c20[0xf];
        if ((int)lVar28 != 0) {
          lVar24 = 0;
          iVar16 = 0;
          do {
            iVar37 = iVar16 + uVar36;
            iVar16 = iVar16 + 1;
            piVar1 = (int *)(local_c20[0xe] + lVar24);
            lVar24 = lVar24 + 4;
            *(int *)(local_dc0._0_8_ + (long)*piVar1 * 4) = iVar37;
          } while (iVar16 != (int)lVar28);
        }
        if (!bVar10) {
          cVar15 = (**(code **)(*plVar26 + 0x160))
                             (plVar26,local_dc0._0_8_,local_dc0._8_4_,uVar7,uVar20);
          auVar45._8_4_ = local_dc0._8_4_;
          auVar45._0_8_ = local_dc0._0_8_;
          if (cVar15 != '\0') {
            if ((undefined1 **)local_dc0._0_8_ != &local_db0) goto LAB_008db828;
            FUN_008d992c(&local_610);
            FUN_008d992c(&local_c20);
            goto LAB_008db844;
          }
          if ((undefined1 **)local_dc0._0_8_ != &local_db0) {
LAB_008db0b8:
            free((void *)local_dc0._0_8_);
            local_dc0 = auVar45;
            auVar45 = local_dc0;
          }
LAB_008db0bc:
          local_dc0 = auVar45;
          FUN_008d992c(&local_610);
          FUN_008d992c(&local_c20);
          if (local_e70 != 0) {
            FUN_00ef1b74(&local_e70);
          }
          goto LAB_008db0dc;
        }
        auVar44 = FUN_007e6df8(uVar19,uVar7,uVar20,&local_e70,lVar18,lVar25,lVar39,local_f20,
                               local_dc0._0_8_,local_dc0._8_4_);
        if ((undefined1 **)local_dc0._0_8_ != &local_db0) {
LAB_008db828:
          free((void *)local_dc0._0_8_);
        }
        FUN_008d992c(&local_610);
        FUN_008d992c(&local_c20);
        if (bVar10) {
          if (local_e70 != 0) {
            FUN_00ef1b74(&local_e70);
          }
          auVar43._12_4_ = 0;
          auVar43._0_12_ = auVar44;
          goto LAB_008db0f4;
        }
LAB_008db844:
        bVar10 = true;
      } while( true );
    }
    local_610 = local_600;
    local_608 = 0;
    local_604 = 8;
    if (8 < uVar8) {
      FUN_00ffe354(&local_610,local_610,uVar8,4);
    }
    plVar26 = (long *)((long)local_610 + (ulong)uVar36 * 4);
    local_608 = uVar36;
    if (plVar26 != local_610) {
      memset(local_610,0xff,((long)plVar26 - ((long)local_610 + 4) & 0xfffffffffffffffcU) + 4);
    }
    lVar28 = 0;
    lVar18 = 0;
    lVar24 = uVar27 * 0x28 + 0x28;
    do {
      while( true ) {
        lVar31 = *(long *)(*(long *)(param_2 + 0x20) + lVar18);
        if (*(short *)(lVar31 + 0x18) != 0x31) break;
        lVar18 = lVar18 + 0x28;
        lVar28 = lVar28 + 4;
        if (lVar18 == lVar24) goto LAB_008dadf8;
      }
      uVar21 = uVar36;
      if ((lVar31 == lVar25) && (*(int *)(*(long *)(param_2 + 0x20) + lVar18 + 8) == iVar16)) {
        uVar21 = 0;
      }
      *(uint *)((long)local_610 + lVar28) = uVar21;
      lVar18 = lVar18 + 0x28;
      lVar28 = lVar28 + 4;
    } while (lVar18 != lVar24);
LAB_008dadf8:
    pcVar29 = *(code **)(**(long **)(param_1 + 8) + 0x160);
    if (pcVar29 != (code *)&LAB_0062affc) {
      cVar15 = (*pcVar29)(*(long **)(param_1 + 8),local_610,local_608,
                          **(undefined1 **)(param_2 + 0x28),
                          *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
      if (cVar15 == '\0') {
        if (local_610 != local_600) {
          free(local_610);
        }
        goto LAB_008db0dc;
      }
    }
    auVar43 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x7b,&local_ea0,
                           CONCAT71(uStack_e8f,local_e90),local_e88,lVar25,iVar16,0);
    if (lVar39 == 0) {
      auVar44 = FUN_007d7930(*(undefined8 *)(param_1 + 0x10),CONCAT71(uStack_e8f,local_e90),
                             local_e88);
    }
    else {
      auVar44 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x7b,&local_ea0,
                             CONCAT71(uStack_e8f,local_e90),local_e88,lVar39,iVar37,0);
    }
    auVar43 = FUN_007e6df8(*(undefined8 *)(param_1 + 0x10),CONCAT71(uStack_e8f,local_e90),local_e88,
                           &local_ea0,auVar43._0_8_,auVar43._8_8_,auVar44._0_8_,auVar44._8_4_,
                           local_610,local_608);
    if (local_610 != local_600) {
      free(local_610);
    }
  }
LAB_008db0f4:
  FUN_00877b7c(auStack_c50,local_c40);
  plVar26 = local_d60;
  if (local_d60 == local_d50) goto LAB_008db038;
LAB_008db034:
  free(plVar26);
LAB_008db038:
  if (local_ea0 != 0) {
    FUN_00ef1b74(&local_ea0);
  }
  return auVar43;
}

