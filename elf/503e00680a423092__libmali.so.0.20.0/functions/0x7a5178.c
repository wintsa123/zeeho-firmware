// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007a5178
// address: 0x7a5178
// body: available
// range: 0x7a5178-0x7a5e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_007a5178(long *param_1,long *param_2,long param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long *plVar19;
  ulong uVar20;
  long extraout_x1;
  long lVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  long unaff_x19;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar28;
  undefined8 *puVar27;
  long lVar29;
  long lVar30;
  undefined1 auVar31 [16];
  char *local_b0;
  int local_a8;
  uint local_84;
  long local_70;
  long local_68;
  undefined8 local_60;
  long local_40;
  undefined1 auStack_38 [16];
  undefined1 local_28;
  undefined1 local_27;
  char local_20;
  undefined7 uStack_1f;
  undefined8 uStack_18;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined6 uStack_e;
  undefined8 uStack_8;
  
  plVar19 = param_2 + param_3;
  lVar29 = *param_2;
  for (plVar24 = param_2; plVar24 != plVar19; plVar24 = plVar24 + 1) {
    unaff_x19 = **(long **)(*plVar24 + -0x30);
    cVar6 = *(char *)(unaff_x19 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(unaff_x19 + 0x10) + 8);
    }
    if (cVar6 == '\v') break;
    if (cVar6 == '\x0f') {
      uVar17 = **(undefined8 **)(*param_1 + 0x28);
      uVar9 = FUN_005c7e10(param_1[5],unaff_x19);
      unaff_x19 = thunk_FUN_00f06fbc(uVar17,uVar9);
      break;
    }
  }
  uVar7 = FUN_005c7e10(param_1[5],unaff_x19);
  lVar13 = **(long **)(lVar29 + -0x18);
  if (*(char *)(lVar13 + 8) == '\x10') {
    lVar13 = **(long **)(lVar13 + 0x10);
  }
  uVar1 = *(uint *)(lVar13 + 8) >> 8;
  uVar8 = FUN_00e3b850(param_1[4]);
  local_84 = (1 << ((ulong)(*(ushort *)(lVar29 + 0x12) >> 1) & 0x1f)) >> 1;
  if (local_84 == 0) {
    local_84 = FUN_00ea1a00(param_1[5],**(undefined8 **)(lVar29 + -0x30));
  }
  if ((uVar7 == 0) || ((uVar7 - 1 & uVar7) != 0)) {
LAB_007a5280:
    if (param_2 == plVar19) {
      return 0;
    }
    plVar24 = (long *)param_4[1];
    do {
      plVar14 = (long *)*param_4;
      lVar29 = *param_2;
      if (plVar14 == plVar24) {
        uVar7 = *(uint *)((long)param_4 + 0x14);
        plVar23 = plVar24 + uVar7;
        if (plVar24 == plVar23) {
LAB_007a54c8:
          if (*(uint *)(param_4 + 2) <= uVar7) goto LAB_007a52b0;
          *(uint *)((long)param_4 + 0x14) = uVar7 + 1;
          *plVar23 = lVar29;
          plVar23 = (long *)*param_4;
          plVar15 = plVar23 + (*(int *)((long)param_4 + 0x14) - 1);
          goto LAB_007a52bc;
        }
        plVar15 = (long *)0x0;
        lVar13 = *plVar24;
        while (lVar29 != lVar13) {
          if (lVar13 == -2) {
            plVar15 = plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar23 == plVar14) {
            if (plVar15 == (long *)0x0) goto LAB_007a54c8;
            *plVar15 = lVar29;
            plVar23 = (long *)*param_4;
            *(int *)(param_4 + 3) = *(int *)(param_4 + 3) + -1;
            goto LAB_007a52bc;
          }
          lVar13 = *plVar14;
        }
      }
      else {
LAB_007a52b0:
        plVar15 = (long *)FUN_00ffdf30(param_4);
        plVar23 = (long *)*param_4;
LAB_007a52bc:
        plVar24 = (long *)param_4[1];
        plVar14 = plVar15;
        if (plVar24 == plVar23) {
          plVar23 = plVar23 + *(uint *)((long)param_4 + 0x14);
        }
        else {
          plVar23 = plVar24 + *(uint *)(param_4 + 2);
        }
      }
      if (plVar23 == plVar14) {
LAB_007a5294:
        param_2 = param_2 + 1;
        if (plVar19 == param_2) {
          return 0;
        }
      }
      else {
        do {
          if (1 < *plVar14 + 2U) goto LAB_007a5294;
          plVar14 = plVar14 + 1;
        } while (plVar14 != plVar23);
        param_2 = param_2 + 1;
        if (plVar19 == param_2) {
          return 0;
        }
      }
    } while( true );
  }
  uVar12 = 0;
  if (uVar7 != 0) {
    uVar12 = uVar8 / uVar7;
  }
  if (uVar12 < 2 || (uint)param_3 < 2) goto LAB_007a5280;
  auVar31 = FUN_007a34c4(param_1 + 1,param_2,param_3);
  uVar20 = auVar31._8_8_;
  puVar16 = auVar31._0_8_;
  if (uVar20 == 0) {
    if (param_2 == plVar19) {
      return 0;
    }
    plVar24 = (long *)param_4[1];
    do {
      plVar14 = (long *)*param_4;
      lVar29 = *param_2;
      if (plVar14 == plVar24) {
        uVar7 = *(uint *)((long)param_4 + 0x14);
        plVar23 = plVar24 + uVar7;
        if (plVar24 == plVar23) {
LAB_007a5960:
          if (*(uint *)(param_4 + 2) <= uVar7) goto LAB_007a53d8;
          *(uint *)((long)param_4 + 0x14) = uVar7 + 1;
          *plVar23 = lVar29;
          plVar23 = (long *)*param_4;
          plVar15 = plVar23 + (*(int *)((long)param_4 + 0x14) - 1);
          goto LAB_007a53e4;
        }
        plVar15 = (long *)0x0;
        lVar13 = *plVar24;
        while (lVar29 != lVar13) {
          if (lVar13 == -2) {
            plVar15 = plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar23 == plVar14) {
            if (plVar15 == (long *)0x0) goto LAB_007a5960;
            *plVar15 = lVar29;
            plVar23 = (long *)*param_4;
            *(int *)(param_4 + 3) = *(int *)(param_4 + 3) + -1;
            goto LAB_007a53e4;
          }
          lVar13 = *plVar14;
        }
      }
      else {
LAB_007a53d8:
        plVar15 = (long *)FUN_00ffdf30(param_4);
        plVar23 = (long *)*param_4;
LAB_007a53e4:
        plVar24 = (long *)param_4[1];
        plVar14 = plVar15;
        if (plVar24 == plVar23) {
          plVar23 = plVar23 + *(uint *)((long)param_4 + 0x14);
        }
        else {
          plVar23 = plVar24 + *(uint *)(param_4 + 2);
        }
      }
      if (plVar14 != plVar23) {
        lVar29 = *plVar14;
        while ((lVar29 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar23))) {
          lVar29 = *plVar14;
        }
      }
      param_2 = param_2 + 1;
      if (plVar19 == param_2) {
        return 0;
      }
    } while( true );
  }
  if (uVar20 == 1) {
    FUN_007a2e38(&local_20,param_4,*puVar16);
    return 0;
  }
  uVar2 = auVar31._8_4_;
  uVar8 = (uVar7 >> 3) * uVar2;
  if (*(char *)(unaff_x19 + 8) == '\x10') {
    local_60 = FUN_00f08c08(**(undefined8 **)(unaff_x19 + 0x10),
                            (int)*(undefined8 *)(unaff_x19 + 0x20) * uVar2);
    local_68 = unaff_x19;
  }
  else {
    local_68 = 0;
    local_60 = FUN_00f08c08(unaff_x19,uVar20 & 0xffffffff);
  }
  uVar10 = FUN_00e3b944(param_1[4],uVar12,uVar7,uVar8,local_60);
  if ((uVar12 < uVar2) || ((uVar10 < uVar2 && (uVar12 != uVar10)))) {
    uVar25 = (ulong)uVar10;
    bVar4 = FUN_007a5178(param_1,puVar16,uVar25,param_4);
    bVar5 = FUN_007a5178(param_1,puVar16 + uVar25,uVar20 - uVar25,param_4);
    return bVar5 | bVar4;
  }
  if (puVar16 + uVar20 != puVar16) {
    puVar27 = puVar16;
    do {
      puVar28 = puVar27 + 1;
      FUN_007a2e38(&local_20,param_4,*puVar27);
      puVar27 = puVar28;
    } while (puVar16 + uVar20 != puVar28);
  }
  local_b0 = &local_20;
  uVar12 = 0;
  if (uVar8 != 0) {
    uVar12 = local_84 / uVar8;
  }
  if (local_84 != uVar12 * uVar8) {
    local_20 = '\0';
    cVar6 = FUN_00e3b2b8(param_1[4],**(undefined8 **)(*param_1 + 0x28),uVar8 * 8,uVar1,local_84,
                         local_b0);
    if ((cVar6 == '\0') || (local_20 == '\0')) {
      lVar13 = **(long **)(lVar29 + -0x18);
      if (*(char *)(lVar13 + 8) == '\x10') {
        lVar13 = **(long **)(lVar13 + 0x10);
      }
      if (*(uint *)(param_1[5] + 4) != *(uint *)(lVar13 + 8) >> 8) goto LAB_007a5990;
      uVar12 = FUN_00cd1088(*(long **)(lVar29 + -0x18),4,param_1[5],lVar29,0,param_1[2]);
      if (uVar12 != 0) {
        local_84 = uVar12;
      }
    }
  }
  bVar4 = FUN_00e3b8f0(param_1[4],uVar8,local_84,uVar1);
  if (bVar4 != 0) {
    plVar24 = param_1 + 6;
    FUN_007a1d2c(puVar16,uVar20);
    if (extraout_x1 == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = extraout_x1 + -0x18;
    }
    FUN_007a2238(plVar24,lVar13);
    lVar13 = FUN_00e939c8(local_60);
    if (local_68 == 0) {
      lVar21 = 0;
      if (uVar2 != 0) {
        do {
          plVar19 = *(long **)(puVar16[lVar21] + -0x30);
          lVar26 = unaff_x19;
          if (*(char *)(unaff_x19 + 8) == '\x10') {
            lVar26 = **(long **)(unaff_x19 + 0x10);
          }
          if (lVar26 != *plVar19) {
            local_10 = 1;
            uStack_f = 1;
            plVar19 = (long *)FUN_007a4150(plVar24,plVar19,lVar26,local_b0);
          }
          uVar17 = FUN_00f04f3c(param_1[9]);
          lVar26 = lVar21 + 1;
          uVar17 = FUN_00e9566c(uVar17,lVar21,0);
          local_10 = 1;
          uStack_f = 1;
          lVar13 = FUN_003c1a00(plVar24,lVar13,plVar19,uVar17,local_b0);
          lVar21 = lVar26;
        } while (uVar2 != (uint)lVar26);
      }
    }
    else {
      uVar17 = *(undefined8 *)(local_68 + 0x20);
      iVar11 = (int)uVar17;
      if (uVar2 != 0) {
        local_70 = 0;
        local_a8 = 0;
        do {
          lVar21 = *(long *)((long)puVar16 + local_70);
          if ((int)uVar17 != 0) {
            lVar26 = 0;
            lVar22 = lVar13;
            do {
              lVar30 = *(long *)(lVar21 + -0x30);
              uVar18 = FUN_00f04f3c(param_1[9]);
              lVar13 = FUN_00e9566c(uVar18,lVar26,0);
              local_28 = 1;
              local_27 = 1;
              if ((*(byte *)(lVar30 + 0x10) < 0x11) && (*(byte *)(lVar13 + 0x10) < 0x11)) {
                plVar19 = (long *)FUN_00e9baa4(lVar30,lVar13,0);
                lVar13 = *plVar19;
                if (*(char *)(unaff_x19 + 8) == '\x10') goto LAB_007a5a3c;
LAB_007a57c0:
                lVar30 = unaff_x19;
                if (unaff_x19 != lVar13) {
LAB_007a57cc:
                  local_28 = 1;
                  local_27 = 1;
                  if (lVar30 != *plVar19) {
                    if (*(byte *)(plVar19 + 2) < 0x11) {
                      plVar19 = (long *)FUN_00e9acd4(0x30,plVar19,lVar30,0);
                    }
                    else {
                      local_10 = 1;
                      uStack_f = 1;
                      plVar19 = (long *)FUN_00ed54bc(0x30,plVar19,lVar30,local_b0,0);
                      plVar14 = (long *)param_1[8];
                      if (param_1[7] != 0) {
                        FUN_00e7cee0(param_1[7] + 0x28,plVar19);
                        if (plVar19 == (long *)0x0) {
                    /* WARNING: Does not return */
                          pcVar3 = (code *)SoftwareBreakpoint(1000,0x7a5b28);
                          _DAT_00000008 = plVar14;
                          (*pcVar3)();
                        }
                        lVar13 = *plVar14;
                        plVar19[4] = (long)plVar14;
                        plVar19[3] = lVar13;
                        *(long **)(lVar13 + 8) = plVar19 + 3;
                        *plVar14 = (long)(plVar19 + 3);
                      }
                      FUN_00f115ec(plVar19,auStack_38,1);
                      lVar13 = *plVar24;
                      if (lVar13 != 0) {
                        plVar14 = plVar19 + 6;
                        local_40 = lVar13;
                        FUN_00ef4498(&local_40,lVar13,2);
                        if (plVar14 == &local_40) {
                          if (local_40 != 0) {
                            FUN_00ef1b74(&local_40);
                          }
                        }
                        else {
                          if (plVar19[6] != 0) {
                            FUN_00ef1b74(plVar14);
                          }
                          *plVar14 = local_40;
                          if (local_40 != 0) {
                            FUN_00ef4ba0(&local_40,local_40,plVar14);
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                local_10 = 1;
                uStack_f = 1;
                plVar19 = (long *)FUN_00f0bbf8(0x38,2);
                FUN_00ed3584(plVar19,lVar30,lVar13,local_b0,0);
                plVar14 = (long *)param_1[8];
                if (param_1[7] != 0) {
                  FUN_00e7cee0(param_1[7] + 0x28,plVar19);
                  lVar13 = *plVar14;
                  plVar19[3] = lVar13;
                  plVar19[4] = (long)plVar14;
                  *(long **)(lVar13 + 8) = plVar19 + 3;
                  *plVar14 = (long)(plVar19 + 3);
                }
                FUN_00f115ec(plVar19,auStack_38,1);
                lVar13 = *plVar24;
                if (lVar13 != 0) {
                  plVar14 = plVar19 + 6;
                  local_40 = lVar13;
                  FUN_00ef4498(&local_40,lVar13,2);
                  if (plVar14 == &local_40) {
                    if (local_40 != 0) {
                      FUN_00ef1b74(&local_40);
                    }
                  }
                  else {
                    if (plVar19[6] != 0) {
                      FUN_00ef1b74(plVar14);
                    }
                    *plVar14 = local_40;
                    if (local_40 != 0) {
                      FUN_00ef4ba0(&local_40,local_40,plVar14);
                    }
                  }
                }
                lVar13 = *plVar19;
                if (*(char *)(unaff_x19 + 8) != '\x10') goto LAB_007a57c0;
LAB_007a5a3c:
                lVar30 = **(long **)(unaff_x19 + 0x10);
                if (lVar13 != lVar30) goto LAB_007a57cc;
              }
              uVar18 = FUN_00f04f3c(param_1[9]);
              lVar30 = FUN_00e9566c(uVar18,local_a8 + (int)lVar26,0);
              local_28 = 1;
              local_27 = 1;
              if (((*(byte *)(lVar22 + 0x10) < 0x11) && (*(byte *)(plVar19 + 2) < 0x11)) &&
                 (*(byte *)(lVar30 + 0x10) < 0x11)) {
                lVar13 = FUN_00e9bb60(lVar22,plVar19,lVar30,0);
              }
              else {
                local_10 = 1;
                uStack_f = 1;
                lVar13 = FUN_00f0bbf8(0x38,3);
                FUN_00ed3620(lVar13,lVar22,plVar19,lVar30,local_b0,0);
                plVar19 = (long *)param_1[8];
                if (param_1[7] != 0) {
                  FUN_00e7cee0(param_1[7] + 0x28,lVar13);
                  lVar22 = *plVar19;
                  *(long *)(lVar13 + 0x18) = lVar22;
                  *(long **)(lVar13 + 0x20) = plVar19;
                  *(long *)(lVar22 + 8) = lVar13 + 0x18;
                  *plVar19 = lVar13 + 0x18;
                }
                FUN_00f115ec(lVar13,auStack_38,1);
                lVar22 = *plVar24;
                if (lVar22 != 0) {
                  plVar19 = (long *)(lVar13 + 0x30);
                  local_40 = lVar22;
                  FUN_00ef4498(&local_40,lVar22,2);
                  if (plVar19 == &local_40) {
                    if (local_40 != 0) {
                      FUN_00ef1b74(&local_40);
                    }
                  }
                  else {
                    if (*(long *)(lVar13 + 0x30) != 0) {
                      FUN_00ef1b74(plVar19);
                    }
                    *(long *)(lVar13 + 0x30) = local_40;
                    if (local_40 != 0) {
                      FUN_00ef4ba0(&local_40,local_40,plVar19);
                    }
                  }
                }
              }
              lVar26 = lVar26 + 1;
              lVar22 = lVar13;
            } while ((int)uVar17 != (int)lVar26);
          }
          local_a8 = local_a8 + iVar11;
          local_70 = local_70 + 8;
          if (local_70 == ((ulong)(uVar2 - 1) + 1) * 8) break;
          uVar17 = *(undefined8 *)(local_68 + 0x20);
        } while( true );
      }
    }
    uVar18 = *(undefined8 *)(lVar29 + -0x18);
    uVar17 = thunk_FUN_00f09308(local_60,uVar1);
    local_28 = 1;
    local_27 = 1;
    uVar17 = FUN_003c55a0(plVar24,0x30,uVar18,uVar17,auStack_38);
    lVar29 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar29,lVar13,uVar17,0,0);
    local_10 = 1;
    uStack_f = 1;
    plVar24 = (long *)param_1[8];
    if (param_1[7] != 0) {
      FUN_00e7cee0(param_1[7] + 0x28,lVar29);
      lVar13 = *plVar24;
      *(long *)(lVar29 + 0x18) = lVar13;
      *(long **)(lVar29 + 0x20) = plVar24;
      *(long *)(lVar13 + 8) = lVar29 + 0x18;
      *plVar24 = lVar29 + 0x18;
    }
    FUN_00f115ec(lVar29,local_b0,1);
    lVar13 = param_1[6];
    if (lVar13 != 0) {
      plVar24 = (long *)(lVar29 + 0x30);
      local_40 = lVar13;
      FUN_00ef4498(&local_40,lVar13,2);
      if (plVar24 == &local_40) {
        if (local_40 != 0) {
          FUN_00ef1b74(plVar24);
        }
      }
      else {
        if (*(long *)(lVar29 + 0x30) != 0) {
          FUN_00ef1b74(plVar24);
        }
        *(long *)(lVar29 + 0x30) = local_40;
        if (local_40 != 0) {
          FUN_00ef4ba0(&local_40,local_40,plVar24);
        }
      }
    }
    FUN_00ed2c88(lVar29,local_84);
    FUN_007a1bc0(lVar29,puVar16,uVar20);
    FUN_007a1f98(puVar16,uVar20);
    FUN_007a21bc(&PTR_s_load_store_vectorizer_01280838_0x10_013ba520);
    if (uVar2 == 0) {
      return bVar4;
    }
    FUN_007a1b7c(uVar20 & 0xffffffff);
    return bVar4;
  }
LAB_007a5990:
  FUN_007a1abc(local_b0,puVar16,uVar20,uVar7);
  bVar4 = FUN_007a5178(param_1,CONCAT71(uStack_1f,local_20),uStack_18,param_4);
  bVar5 = FUN_007a5178(param_1,CONCAT62(uStack_e,CONCAT11(uStack_f,local_10)),uStack_8,param_4);
  return bVar5 | bVar4;
}

