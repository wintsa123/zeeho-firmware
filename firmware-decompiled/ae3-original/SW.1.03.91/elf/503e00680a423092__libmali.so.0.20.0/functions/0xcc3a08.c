// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_new 的调用。
// rea decompile_all
// name: FUN_00cc3a08
// address: 0xcc3a08
// body: available
// range: 0xcc3a08-0xcc53fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_00cc3a08(undefined1 (*param_1) [16],long param_2)

{
  void **ppvVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  undefined1 auVar24 [16];
  void *local_130;
  undefined8 local_128;
  undefined8 local_120;
  long *local_118;
  void *local_110;
  long local_108;
  long local_100;
  void *local_f8 [2];
  undefined1 local_e8;
  undefined1 local_e7;
  void *local_e0 [2];
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 auStack_a8 [32];
  undefined1 *local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_68 [32];
  void *local_48;
  void *local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar11 = *(long *)(param_2 + 8);
  if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
    puVar20 = (undefined8 *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
    plVar21 = (long *)*puVar20;
  }
  else {
    puVar20 = *(undefined8 **)(lVar11 + -8);
    plVar21 = (long *)*puVar20;
  }
  local_c8 = auStack_a8;
  plVar22 = (long *)puVar20[3];
  local_b4 = 0;
  local_b8 = 4;
  local_b0 = 0;
  local_c0 = local_c8;
  iVar8 = FUN_00cc3388(param_2,plVar21,&local_c8);
  if (iVar8 == 2) {
    param_1[1][0] = 0;
    goto LAB_00cc3e04;
  }
  local_88 = auStack_68;
  local_78 = 4;
  local_74 = 0;
  local_70 = 0;
  local_80 = local_88;
  iVar9 = FUN_00cc3388(param_2,plVar22,&local_88);
  if (iVar9 == 2) {
LAB_00cc3dec:
    param_1[1][0] = 0;
  }
  else {
    bVar4 = iVar8 == 0;
    bVar5 = iVar9 == 0;
    bVar6 = bVar5 && bVar4;
    if (bVar5 && bVar4) {
      lVar11 = *(long *)(param_2 + 8);
      local_30 = FUN_00f0e9b0(lVar11);
      local_48 = (void *)0x0;
      local_38 = (long *)(lVar11 + 0x18);
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_40 = *(void **)(lVar11 + 0x28);
      local_e0[0] = *(void **)(lVar11 + 0x30);
      if (local_e0[0] == (void *)0x0) {
        local_48 = (void *)0x0;
      }
      else {
        FUN_00ef4498(local_e0,local_e0[0],2);
        if (local_48 != (void *)0x0) {
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_e0[0];
        if (local_e0[0] != (void *)0x0) {
          FUN_00ef4ba0(local_e0,local_e0[0],&local_48);
        }
      }
      local_e8 = 1;
      local_e7 = 1;
      lVar11 = *(long *)(param_2 + 0x10);
      if (lVar11 != *plVar21) {
        if (*(byte *)(plVar21 + 2) < 0x11) {
          plVar21 = (long *)FUN_00e9acd4(0x25,plVar21,lVar11,0);
          lVar11 = *(long *)(param_2 + 0x10);
        }
        else {
          local_d0 = 1;
          local_cf = 1;
          plVar21 = (long *)FUN_00ed54bc(0x25,plVar21,lVar11,local_e0,0);
          plVar23 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,plVar21);
            if (plVar21 == (long *)0x0) {
              _DAT_00000008 = plVar23;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc527c);
              (*pcVar3)();
            }
            lVar11 = *plVar23;
            plVar21[4] = (long)plVar23;
            plVar21[3] = lVar11;
            *(long **)(lVar11 + 8) = plVar21 + 3;
            *plVar23 = (long)(plVar21 + 3);
          }
          FUN_00f115ec(plVar21,local_f8,1);
          if (local_48 != (void *)0x0) {
            local_110 = local_48;
            ppvVar1 = (void **)(plVar21 + 6);
            FUN_00ef4498(&local_110,local_48,2);
            if (ppvVar1 == &local_110) {
              if (local_110 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
                lVar11 = *(long *)(param_2 + 0x10);
                goto LAB_00cc3fac;
              }
            }
            else {
              if (plVar21[6] != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              plVar21[6] = (long)local_110;
              if (local_110 != (void *)0x0) {
                FUN_00ef4ba0(&local_110,local_110,ppvVar1);
              }
            }
          }
          lVar11 = *(long *)(param_2 + 0x10);
        }
      }
LAB_00cc3fac:
      local_e8 = 1;
      local_e7 = 1;
      if (*plVar22 != lVar11) {
        if (*(byte *)(plVar22 + 2) < 0x11) {
          plVar22 = (long *)FUN_00e9acd4(0x25,plVar22,lVar11,0);
        }
        else {
          local_d0 = 1;
          local_cf = 1;
          plVar22 = (long *)FUN_00ed54bc(0x25,plVar22,lVar11,local_e0,0);
          plVar23 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,plVar22);
            if (plVar22 == (long *)0x0) {
              _DAT_00000008 = plVar23;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc5284);
              (*pcVar3)();
            }
            lVar11 = *plVar23;
            plVar22[4] = (long)plVar23;
            plVar22[3] = lVar11;
            *(long **)(lVar11 + 8) = plVar22 + 3;
            *plVar23 = (long)(plVar22 + 3);
          }
          FUN_00f115ec(plVar22,local_f8,1);
          if (local_48 != (void *)0x0) {
            local_110 = local_48;
            ppvVar1 = (void **)(plVar22 + 6);
            FUN_00ef4498(&local_110,local_48,2);
            if (ppvVar1 == &local_110) {
              if (local_110 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
              }
            }
            else {
              if (plVar22[6] != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              plVar22[6] = (long)local_110;
              if (local_110 != (void *)0x0) {
                FUN_00ef4ba0(&local_110,local_110,ppvVar1);
              }
            }
          }
        }
      }
      local_e8 = 1;
      local_e7 = 1;
      if ((*(byte *)(plVar21 + 2) < 0x11) && (*(byte *)(plVar22 + 2) < 0x11)) {
        plVar14 = (long *)FUN_00e9b114(plVar21,plVar22,0);
      }
      else {
        local_d0 = 1;
        local_cf = 1;
        plVar14 = (long *)FUN_00ed403c(0x12,plVar21,plVar22,local_e0,0);
        plVar23 = local_38;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,plVar14);
          if (plVar14 == (long *)0x0) {
            _DAT_00000008 = plVar23;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc5234);
            (*pcVar3)();
          }
          lVar11 = *plVar23;
          plVar14[4] = (long)plVar23;
          plVar14[3] = lVar11;
          *(long **)(lVar11 + 8) = plVar14 + 3;
          *plVar23 = (long)(plVar14 + 3);
        }
        FUN_00f115ec(plVar14,local_f8,1);
        if (local_48 != (void *)0x0) {
          local_110 = local_48;
          ppvVar1 = (void **)(plVar14 + 6);
          FUN_00ef4498(&local_110,local_48,2);
          if (ppvVar1 == &local_110) {
            if (local_110 != (void *)0x0) {
              FUN_00ef1b74(ppvVar1);
            }
          }
          else {
            if (plVar14[6] != 0) {
              FUN_00ef1b74(ppvVar1);
            }
            plVar14[6] = (long)local_110;
            if (local_110 != (void *)0x0) {
              FUN_00ef4ba0(&local_110,local_110,ppvVar1);
            }
          }
        }
      }
      local_e8 = 1;
      local_e7 = 1;
      if (((0x10 < *(byte *)(plVar21 + 2)) || (0x10 < *(byte *)(plVar22 + 2))) ||
         (plVar23 = (long *)FUN_00e9b02c(0x15,plVar21,plVar22,0,0), plVar23 == (long *)0x0)) {
        local_d0 = 1;
        local_cf = 1;
        plVar23 = (long *)FUN_00ed403c(0x15,plVar21,plVar22,local_e0,0);
        plVar21 = local_38;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,plVar23);
          if (plVar23 == (long *)0x0) {
            _DAT_00000008 = plVar21;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc4ca0);
            (*pcVar3)();
          }
          lVar11 = *plVar21;
          plVar23[4] = (long)plVar21;
          plVar23[3] = lVar11;
          *(long **)(lVar11 + 8) = plVar23 + 3;
          *plVar21 = (long)(plVar23 + 3);
        }
        FUN_00f115ec(plVar23,local_f8,1);
        if (local_48 != (void *)0x0) {
          local_110 = local_48;
          ppvVar1 = (void **)(plVar23 + 6);
          FUN_00ef4498(&local_110,local_48,2);
          if (ppvVar1 == &local_110) {
            if (local_110 != (void *)0x0) {
              FUN_00ef1b74(ppvVar1);
            }
          }
          else {
            if (plVar23[6] != 0) {
              FUN_00ef1b74(ppvVar1);
            }
            plVar23[6] = (long)local_110;
            if (local_110 != (void *)0x0) {
              FUN_00ef4ba0(&local_110,local_110,ppvVar1);
            }
          }
        }
      }
      plVar21 = *(long **)(param_2 + 8);
      lVar11 = *plVar21;
      local_e8 = 1;
      local_e7 = 1;
      if (lVar11 != *plVar14) {
        if (*(byte *)(plVar14 + 2) < 0x11) {
          plVar14 = (long *)FUN_00e9acd4(0x26,plVar14,lVar11,0);
          plVar21 = *(long **)(param_2 + 8);
        }
        else {
          local_d0 = 1;
          local_cf = 1;
          plVar14 = (long *)FUN_00ed54bc(0x26,plVar14,lVar11,local_e0,0);
          plVar21 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,plVar14);
            if (plVar14 == (long *)0x0) {
              _DAT_00000008 = plVar21;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc5294);
              (*pcVar3)();
            }
            lVar11 = *plVar21;
            plVar14[4] = (long)plVar21;
            plVar14[3] = lVar11;
            *(long **)(lVar11 + 8) = plVar14 + 3;
            *plVar21 = (long)(plVar14 + 3);
          }
          FUN_00f115ec(plVar14,local_f8,1);
          if (local_48 != (void *)0x0) {
            local_110 = local_48;
            ppvVar1 = (void **)(plVar14 + 6);
            FUN_00ef4498(&local_110,local_48,2);
            if (ppvVar1 == &local_110) {
              if (local_110 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
                plVar21 = *(long **)(param_2 + 8);
                goto LAB_00cc4350;
              }
            }
            else {
              if (plVar14[6] != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              plVar14[6] = (long)local_110;
              if (local_110 != (void *)0x0) {
                FUN_00ef4ba0(&local_110,local_110,ppvVar1);
              }
            }
          }
          plVar21 = *(long **)(param_2 + 8);
        }
      }
LAB_00cc4350:
      lVar11 = *plVar21;
      local_e8 = 1;
      local_e7 = 1;
      if (lVar11 == *plVar23) {
        param_1[1][0] = 1;
      }
      else {
        if (*(byte *)(plVar23 + 2) < 0x11) {
          plVar23 = (long *)FUN_00e9acd4(0x26,plVar23,lVar11,0);
        }
        else {
          local_d0 = 1;
          local_cf = 1;
          plVar23 = (long *)FUN_00ed54bc(0x26,plVar23,lVar11,local_e0,0);
          plVar21 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,plVar23);
            if (plVar23 == (long *)0x0) {
              _DAT_00000008 = plVar21;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc528c);
              (*pcVar3)();
            }
            lVar11 = *plVar21;
            plVar23[4] = (long)plVar21;
            plVar23[3] = lVar11;
            *(long **)(lVar11 + 8) = plVar23 + 3;
            *plVar21 = (long)(plVar23 + 3);
          }
          FUN_00f115ec(plVar23,local_f8,1);
          if (local_48 != (void *)0x0) {
            local_110 = local_48;
            ppvVar1 = (void **)(plVar23 + 6);
            FUN_00ef4498(&local_110,local_48,2);
            if (ppvVar1 == &local_110) {
              if (local_110 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
              }
            }
            else {
              if (plVar23[6] != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              plVar23[6] = (long)local_110;
              if (local_110 != (void *)0x0) {
                FUN_00ef4ba0(&local_110,local_110,ppvVar1);
              }
            }
          }
        }
        param_1[1][0] = 1;
      }
      *(long **)*param_1 = plVar14;
      *(long **)(*param_1 + 8) = plVar23;
      if (local_48 != (void *)0x0) {
        FUN_00ef1b74(&local_48,local_48);
      }
    }
    else {
      if (((char)plVar22[2] == '\r') ||
         (((lVar11 = *(long *)(param_2 + 8), (char)plVar22[2] == 'H' &&
           (plVar22[5] == *(long *)(lVar11 + 0x28))) && (*(char *)(plVar22[-3] + 0x10) == '\r'))))
      goto LAB_00cc3dec;
      if (((!bVar4) || (*(char *)(lVar11 + 0x10) == '+')) || (*(char *)(lVar11 + 0x10) == '.')) {
        local_38._0_2_ = 0x101;
        uVar12 = FUN_00e7e470(*(undefined8 *)(param_2 + 0x18),lVar11 + 0x18,&local_48);
        lVar11 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
        if (lVar11 == 0) {
          lVar11 = 0;
        }
        else {
          lVar11 = lVar11 + -0x18;
        }
        FUN_00ecdbac(lVar11);
        FUN_00cc2a7c(&local_128,param_2,uVar12);
        local_110 = (void *)0x0;
        local_108 = 0;
        local_100 = 0;
        uVar13 = FUN_00ec4f80(*(undefined8 *)(*(long *)(param_2 + 0x18) + 0x38));
        local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
        uVar19 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x38);
        pvVar15 = operator_new(0x40);
        FUN_00e7e364(pvVar15,uVar13,&local_48,uVar19,uVar12);
        plVar23 = *(long **)((long)pvVar15 + 0x30);
        local_110 = pvVar15;
        local_30 = FUN_00e7ced4(pvVar15);
        local_48 = (void *)0x0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_40 = pvVar15;
        local_38 = plVar23;
        if (plVar23 == (long *)((long)pvVar15 + 0x28)) {
LAB_00cc4ea8:
          local_48 = (void *)0x0;
        }
        else {
          if (plVar23 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc4cc8);
            (*pcVar3)();
          }
          local_e0[0] = (void *)plVar23[3];
          if (local_e0[0] == (void *)0x0) goto LAB_00cc4ea8;
          FUN_00ef4498(local_e0,local_e0[0],2);
          if (local_48 != (void *)0x0) {
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_e0[0];
          if (local_e0[0] != (void *)0x0) {
            FUN_00ef4ba0(local_e0,local_e0[0],&local_48);
          }
        }
        lVar11 = *(long *)(param_2 + 8);
        if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
          plVar23 = (long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
          lVar17 = *plVar23;
        }
        else {
          plVar23 = *(long **)(lVar11 + -8);
          lVar17 = *plVar23;
        }
        lVar16 = plVar23[3];
        if ((*(char *)(lVar11 + 0x10) == '+') || (*(char *)(lVar11 + 0x10) == '.')) {
          local_e8 = 1;
          local_e7 = 1;
          if ((*(byte *)(lVar17 + 0x10) < 0x11) && (*(byte *)(lVar16 + 0x10) < 0x11)) {
            lVar11 = FUN_00e9b12c(lVar17,lVar16,0);
          }
          else {
            local_d0 = 1;
            local_cf = 1;
            lVar11 = FUN_00ed403c(0x13,lVar17,lVar16,local_e0,0);
            plVar23 = local_38;
            if (local_40 != (void *)0x0) {
              FUN_00e7cee0((long)local_40 + 0x28,lVar11);
              if (lVar11 == 0) goto LAB_00cc5264;
              lVar18 = *plVar23;
              *(long **)(lVar11 + 0x20) = plVar23;
              *(long *)(lVar11 + 0x18) = lVar18;
              *(long *)(lVar18 + 8) = lVar11 + 0x18;
              *plVar23 = lVar11 + 0x18;
            }
            FUN_00f115ec(lVar11,local_f8,1);
            if (local_48 != (void *)0x0) {
              local_130 = local_48;
              ppvVar1 = (void **)(lVar11 + 0x30);
              FUN_00ef4498(&local_130,local_48,2);
              if (ppvVar1 == &local_130) {
                if (local_130 != (void *)0x0) {
                  FUN_00ef1b74(ppvVar1);
                }
              }
              else {
                if (*(long *)(lVar11 + 0x30) != 0) {
                  FUN_00ef1b74(ppvVar1);
                }
                *(void **)(lVar11 + 0x30) = local_130;
                if (local_130 != (void *)0x0) {
                  FUN_00ef4ba0(&local_130,local_130,ppvVar1);
                }
              }
            }
          }
          local_e8 = 1;
          local_e7 = 1;
          local_108 = lVar11;
          if (((0x10 < *(byte *)(lVar17 + 0x10)) || (0x10 < *(byte *)(lVar16 + 0x10))) ||
             (lVar11 = FUN_00e9b02c(0x16,lVar17,lVar16,0,0), lVar11 == 0)) {
            uVar13 = 0x16;
            goto LAB_00cc4608;
          }
        }
        else {
          local_e8 = 1;
          local_e7 = 1;
          if ((*(byte *)(lVar17 + 0x10) < 0x11) && (*(byte *)(lVar16 + 0x10) < 0x11)) {
            lVar11 = FUN_00e9b114(lVar17,lVar16,0);
          }
          else {
            local_d0 = 1;
            local_cf = 1;
            lVar11 = FUN_00ed403c(0x12,lVar17,lVar16,local_e0,0);
            plVar23 = local_38;
            if (local_40 != (void *)0x0) {
              FUN_00e7cee0((long)local_40 + 0x28,lVar11);
              if (lVar11 == 0) {
LAB_00cc5264:
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc526c);
                _DAT_00000008 = plVar23;
                (*pcVar3)();
              }
              lVar18 = *plVar23;
              *(long **)(lVar11 + 0x20) = plVar23;
              *(long *)(lVar11 + 0x18) = lVar18;
              *(long *)(lVar18 + 8) = lVar11 + 0x18;
              *plVar23 = lVar11 + 0x18;
            }
            FUN_00f115ec(lVar11,local_f8,1);
            if (local_48 != (void *)0x0) {
              local_130 = local_48;
              ppvVar1 = (void **)(lVar11 + 0x30);
              FUN_00ef4498(&local_130,local_48,2);
              if (ppvVar1 == &local_130) {
                if (local_130 != (void *)0x0) {
                  FUN_00ef1b74(ppvVar1);
                }
              }
              else {
                if (*(long *)(lVar11 + 0x30) != 0) {
                  FUN_00ef1b74(ppvVar1);
                }
                *(void **)(lVar11 + 0x30) = local_130;
                if (local_130 != (void *)0x0) {
                  FUN_00ef4ba0(&local_130,local_130,ppvVar1);
                }
              }
            }
          }
          local_e8 = 1;
          local_e7 = 1;
          local_108 = lVar11;
          if (((0x10 < *(byte *)(lVar17 + 0x10)) || (0x10 < *(byte *)(lVar16 + 0x10))) ||
             (lVar11 = FUN_00e9b02c(0x15,lVar17,lVar16,0,0), lVar11 == 0)) {
            uVar13 = 0x15;
LAB_00cc4608:
            local_d0 = 1;
            local_cf = 1;
            lVar11 = FUN_00ed403c(uVar13,lVar17,lVar16,local_e0,0);
            plVar23 = local_38;
            if (local_40 != (void *)0x0) {
              FUN_00e7cee0((long)local_40 + 0x28,lVar11);
              if (lVar11 == 0) {
                _DAT_00000008 = plVar23;
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc52f0);
                (*pcVar3)();
              }
              lVar17 = *plVar23;
              *(long **)(lVar11 + 0x20) = plVar23;
              *(long *)(lVar11 + 0x18) = lVar17;
              *(long *)(lVar17 + 8) = lVar11 + 0x18;
              *plVar23 = lVar11 + 0x18;
            }
            FUN_00f115ec(lVar11,local_f8,1);
            if (local_48 != (void *)0x0) {
              local_130 = local_48;
              ppvVar1 = (void **)(lVar11 + 0x30);
              FUN_00ef4498(&local_130,local_48,2);
              if (ppvVar1 != &local_130) {
                if (*(long *)(lVar11 + 0x30) != 0) {
                  FUN_00ef1b74(ppvVar1);
                }
                *(void **)(lVar11 + 0x30) = local_130;
                if (local_130 != (void *)0x0) {
                  FUN_00ef4ba0(&local_130,local_130,ppvVar1);
                  goto LAB_00cc46e0;
                }
              }
              if (local_130 != (void *)0x0) {
                FUN_00ef1b74(&local_130);
              }
            }
          }
        }
LAB_00cc46e0:
        local_100 = lVar11;
        lVar11 = FUN_00f0bbf8(0x38,1);
        FUN_00ed25c8(lVar11,uVar12,0);
        plVar23 = local_38;
        local_d0 = 1;
        local_cf = 1;
        if (local_40 == (void *)0x0) {
          FUN_00f115ec(lVar11,local_e0,1);
          pvVar15 = local_f8[0];
          local_f8[0] = local_48;
        }
        else {
          FUN_00e7cee0((long)local_40 + 0x28,lVar11);
          lVar17 = *plVar23;
          *(long *)(lVar11 + 0x18) = lVar17;
          *(long **)(lVar11 + 0x20) = plVar23;
          *(long *)(lVar17 + 8) = lVar11 + 0x18;
          *plVar23 = lVar11 + 0x18;
          FUN_00f115ec(lVar11,local_e0,1);
          pvVar15 = local_f8[0];
          local_f8[0] = local_48;
        }
        local_48 = local_f8[0];
        if (local_f8[0] != (void *)0x0) {
          ppvVar1 = (void **)(lVar11 + 0x30);
          FUN_00ef4498(local_f8,local_f8[0],2);
          if (ppvVar1 == local_f8) {
            if (local_f8[0] != (void *)0x0) {
              FUN_00ef1b74(ppvVar1);
            }
          }
          else {
            if (*(long *)(lVar11 + 0x30) != 0) {
              FUN_00ef1b74(ppvVar1);
            }
            *(void **)(lVar11 + 0x30) = local_f8[0];
            if (local_f8[0] != (void *)0x0) {
              FUN_00ef4ba0(local_f8,local_f8[0],ppvVar1);
            }
          }
          pvVar15 = local_f8[0];
          if (local_48 != (void *)0x0) {
            FUN_00ef1b74(&local_48);
            pvVar15 = local_f8[0];
          }
        }
        local_f8[0] = pvVar15;
        auVar24 = FUN_00cc22ec(param_2,&local_128,&local_110,uVar12);
        if (bVar4) {
          plVar21 = (long *)0x0;
        }
        else {
          bVar6 = plVar21 != (long *)0x0;
        }
        lVar11 = *(long *)(param_2 + 0x18);
        if (bVar5) {
          local_30 = FUN_00e7ced4(lVar11);
          local_48 = (void *)0x0;
          local_38 = (long *)(lVar11 + 0x28);
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          plVar22 = (long *)0x0;
          local_40 = (void *)lVar11;
          if (bVar6) goto LAB_00cc4870;
LAB_00cc4d60:
          plVar21 = plVar22;
          local_10 = 0;
          local_18 = 0;
          local_20 = 0;
          local_28 = 0;
          local_38 = (long *)(lVar11 + 0x28);
          local_48 = (void *)0x0;
          local_40 = (void *)lVar11;
        }
        else {
          local_30 = FUN_00e7ced4(lVar11);
          local_48 = (void *)0x0;
          local_38 = (long *)(lVar11 + 0x28);
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          if (!bVar6) goto LAB_00cc4d60;
          local_e8 = 1;
          local_e7 = 1;
          local_40 = (void *)lVar11;
          if (*(byte *)(plVar22 + 2) < 0x11) {
            cVar7 = FUN_00e8e9b0(plVar22);
            if (cVar7 == '\0') {
              if (0x10 < *(byte *)(plVar21 + 2)) goto LAB_00cc5104;
              plVar21 = (long *)FUN_00e9b2cc(plVar21,plVar22);
            }
          }
          else {
LAB_00cc5104:
            local_d0 = 1;
            local_cf = 1;
            plVar21 = (long *)FUN_00ed403c(0x1c,plVar21,plVar22,local_e0,0);
            plVar22 = local_38;
            if (local_40 != (void *)0x0) {
              FUN_00e7cee0((long)local_40 + 0x28,plVar21);
              if (plVar21 == (long *)0x0) goto LAB_00cc526c;
              lVar11 = *plVar22;
              plVar21[4] = (long)plVar22;
              plVar21[3] = lVar11;
              *(long **)(lVar11 + 8) = plVar21 + 3;
              *plVar22 = (long)(plVar21 + 3);
            }
            FUN_00f115ec(plVar21,local_f8,1);
            if (local_48 != (void *)0x0) {
              ppvVar1 = (void **)(plVar21 + 6);
              local_130 = local_48;
              FUN_00ef4498(&local_130,local_48,2);
              if (ppvVar1 != &local_130) {
                if (plVar21[6] != 0) {
                  FUN_00ef1b74(ppvVar1);
                }
                plVar21[6] = (long)local_130;
                if (local_130 != (void *)0x0) {
                  FUN_00ef4ba0(&local_130,local_130,ppvVar1);
                  goto LAB_00cc4870;
                }
              }
              if (local_130 != (void *)0x0) {
                FUN_00ef1b74(&local_130);
              }
            }
          }
        }
LAB_00cc4870:
        local_e8 = 1;
        local_e7 = 1;
        lVar11 = FUN_00e985c8(*plVar21,~(0xffffffffffffffffU >>
                                        ((ulong)(0x40 - (*(uint *)(*(long *)(param_2 + 0x10) + 8) >>
                                                        8)) & 0x3f)),0);
        if (*(byte *)(lVar11 + 0x10) < 0x11) {
          if (*(byte *)(lVar11 + 0x10) == 0xd) {
            uVar2 = *(uint *)(lVar11 + 0x20);
            if (uVar2 < 0x41) {
              if (*(ulong *)(lVar11 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f)
                 ) goto LAB_00cc4d9c;
            }
            else {
              uVar10 = FUN_00fda17c(lVar11 + 0x18);
              if (uVar2 != uVar10) goto LAB_00cc4d9c;
            }
          }
          else {
LAB_00cc4d9c:
            if (0x10 < *(byte *)(plVar21 + 2)) goto LAB_00cc48b8;
            plVar21 = (long *)FUN_00e9b2bc(plVar21,lVar11);
          }
        }
        else {
LAB_00cc48b8:
          local_d0 = 1;
          local_cf = 1;
          plVar21 = (long *)FUN_00ed403c(0x1b,plVar21,lVar11,local_e0,0);
          plVar22 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,plVar21);
            if (plVar21 == (long *)0x0) {
LAB_00cc526c:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xcc5274);
              _DAT_00000008 = plVar22;
              (*pcVar3)();
            }
            lVar11 = *plVar22;
            plVar21[4] = (long)plVar22;
            plVar21[3] = lVar11;
            *(long **)(lVar11 + 8) = plVar21 + 3;
            *plVar22 = (long)(plVar21 + 3);
          }
          FUN_00f115ec(plVar21,local_f8,1);
          if (local_48 != (void *)0x0) {
            ppvVar1 = (void **)(plVar21 + 6);
            local_130 = local_48;
            FUN_00ef4498(&local_130,local_48,2);
            if (ppvVar1 == &local_130) {
              if (local_130 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
              }
            }
            else {
              if (plVar21[6] != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              plVar21[6] = (long)local_130;
              if (local_130 != (void *)0x0) {
                FUN_00ef4ba0(&local_130,local_130,ppvVar1);
              }
            }
          }
        }
        lVar11 = FUN_00e987dc(**(undefined8 **)(param_2 + 8),0);
        local_e8 = 1;
        local_e7 = 1;
        if ((*(byte *)(plVar21 + 2) < 0x11) && (*(byte *)(lVar11 + 0x10) < 0x11)) {
          lVar17 = FUN_00e9ba8c(0x20,plVar21,lVar11,0);
          pvVar15 = local_130;
        }
        else {
          local_d0 = 1;
          local_cf = 1;
          lVar17 = FUN_00f0bbf8(0x38,2);
          puVar20 = (undefined8 *)*plVar21;
          if (*(char *)(puVar20 + 1) == '\x10') {
            uVar12 = FUN_00f04f18(*puVar20);
            uVar12 = FUN_00f08c08(uVar12,*(undefined4 *)(puVar20 + 4));
          }
          else {
            uVar12 = FUN_00f04f18(*puVar20);
          }
          FUN_00ed5bb0(lVar17,uVar12,0x34,0x20,plVar21,lVar11,local_e0,0,0);
          plVar21 = local_38;
          if (local_40 == (void *)0x0) {
            FUN_00f115ec(lVar17,local_f8,1);
            pvVar15 = local_130;
            local_130 = local_48;
          }
          else {
            FUN_00e7cee0((long)local_40 + 0x28,lVar17);
            lVar11 = *plVar21;
            *(long *)(lVar17 + 0x18) = lVar11;
            *(long **)(lVar17 + 0x20) = plVar21;
            *(long *)(lVar11 + 8) = lVar17 + 0x18;
            *plVar21 = lVar17 + 0x18;
            FUN_00f115ec(lVar17,local_f8,1);
            pvVar15 = local_130;
            local_130 = local_48;
          }
          local_48 = local_130;
          if (local_130 != (void *)0x0) {
            ppvVar1 = (void **)(lVar17 + 0x30);
            FUN_00ef4498(&local_130,local_130,2);
            if (ppvVar1 == &local_130) {
              if (local_130 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
                pvVar15 = local_130;
                goto LAB_00cc4ab4;
              }
            }
            else {
              if (*(long *)(lVar17 + 0x30) != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              *(void **)(lVar17 + 0x30) = local_130;
              if (local_130 != (void *)0x0) {
                FUN_00ef4ba0(&local_130,local_130,ppvVar1);
              }
            }
            pvVar15 = local_130;
          }
        }
LAB_00cc4ab4:
        local_130 = pvVar15;
        if (local_48 != (void *)0x0) {
          FUN_00ef1b74(&local_48);
        }
        lVar11 = *(long *)(param_2 + 0x18);
        local_30 = FUN_00e7ced4(lVar11);
        pvVar15 = local_110;
        uVar12 = local_128;
        local_38 = (long *)(lVar11 + 0x28);
        local_48 = (void *)0x0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_40 = (void *)lVar11;
        lVar11 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(lVar11,uVar12,pvVar15,lVar17,0);
        plVar21 = local_38;
        local_d0 = 1;
        local_cf = 1;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,lVar11);
          lVar17 = *plVar21;
          *(long *)(lVar11 + 0x18) = lVar17;
          *(long **)(lVar11 + 0x20) = plVar21;
          *(long *)(lVar17 + 8) = lVar11 + 0x18;
          *plVar21 = lVar11 + 0x18;
        }
        FUN_00f115ec(lVar11,local_e0,1);
        if (local_48 == (void *)0x0) {
          param_1[1][0] = 1;
          *param_1 = auVar24;
          goto LAB_00cc3df0;
        }
        ppvVar1 = (void **)(lVar11 + 0x30);
        local_f8[0] = local_48;
        FUN_00ef4498(local_f8,local_48,2);
        if (ppvVar1 == local_f8) {
          if (local_f8[0] != (void *)0x0) {
            FUN_00ef1b74(ppvVar1);
          }
        }
        else {
          if (*(long *)(lVar11 + 0x30) != 0) {
            FUN_00ef1b74(ppvVar1);
          }
          *(void **)(lVar11 + 0x30) = local_f8[0];
          if (local_f8[0] != (void *)0x0) {
            FUN_00ef4ba0(local_f8,local_f8[0],ppvVar1);
          }
        }
        *param_1 = auVar24;
        param_1[1][0] = 1;
      }
      else {
        local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
        uVar12 = FUN_00e7e470(*(undefined8 *)(param_2 + 0x18),lVar11 + 0x18,&local_48);
        lVar11 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
        if (lVar11 == 0) {
          lVar11 = 0;
        }
        else {
          lVar11 = lVar11 + -0x18;
        }
        FUN_00ecdbac(lVar11);
        local_120 = 0;
        local_128 = *(undefined8 *)(param_2 + 0x18);
        local_118 = (long *)0x0;
        local_120 = FUN_00e985c8(**(undefined8 **)(param_2 + 8),0,0);
        local_118 = plVar21;
        FUN_00cc2a7c(&local_110,param_2,uVar12);
        auVar24 = FUN_00cc22ec(param_2,&local_110,&local_128,uVar12);
        lVar11 = *(long *)(param_2 + 0x18);
        local_30 = FUN_00e7ced4(lVar11);
        local_48 = (void *)0x0;
        local_38 = (long *)(lVar11 + 0x28);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_e8 = 1;
        local_e7 = 1;
        local_40 = (void *)lVar11;
        if ((*(byte *)(plVar21 + 2) < 0x11) && (*(byte *)(plVar22 + 2) < 0x11)) {
          lVar11 = FUN_00e9ba8c(0x23,plVar21,plVar22,0);
          pvVar15 = local_130;
        }
        else {
          local_d0 = 1;
          local_cf = 1;
          lVar11 = FUN_00f0bbf8(0x38,2);
          puVar20 = (undefined8 *)*plVar21;
          if (*(char *)(puVar20 + 1) == '\x10') {
            uVar13 = FUN_00f04f18(*puVar20);
            uVar13 = FUN_00f08c08(uVar13,*(undefined4 *)(puVar20 + 4));
          }
          else {
            uVar13 = FUN_00f04f18(*puVar20);
          }
          FUN_00ed5bb0(lVar11,uVar13,0x34,0x23,plVar21,plVar22,local_e0,0,0);
          plVar21 = local_38;
          if (local_40 == (void *)0x0) {
            FUN_00f115ec(lVar11,local_f8,1);
            pvVar15 = local_130;
            local_130 = local_48;
          }
          else {
            FUN_00e7cee0((long)local_40 + 0x28,lVar11);
            lVar17 = *plVar21;
            *(long *)(lVar11 + 0x18) = lVar17;
            *(long **)(lVar11 + 0x20) = plVar21;
            *(long *)(lVar17 + 8) = lVar11 + 0x18;
            *plVar21 = lVar11 + 0x18;
            FUN_00f115ec(lVar11,local_f8,1);
            pvVar15 = local_130;
            local_130 = local_48;
          }
          local_48 = local_130;
          if (local_130 != (void *)0x0) {
            ppvVar1 = (void **)(lVar11 + 0x30);
            FUN_00ef4498(&local_130,local_130,2);
            if (ppvVar1 == &local_130) {
              pvVar15 = local_130;
              if (local_130 != (void *)0x0) {
                FUN_00ef1b74(ppvVar1);
                pvVar15 = local_130;
              }
            }
            else {
              if (*(long *)(lVar11 + 0x30) != 0) {
                FUN_00ef1b74(ppvVar1);
              }
              *(void **)(lVar11 + 0x30) = local_130;
              pvVar15 = local_130;
              if (local_130 != (void *)0x0) {
                FUN_00ef4ba0(&local_130,local_130,ppvVar1);
                pvVar15 = local_130;
              }
            }
          }
        }
        local_130 = pvVar15;
        pvVar15 = local_110;
        lVar17 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(lVar17,pvVar15,uVar12,lVar11,0);
        plVar21 = local_38;
        local_d0 = 1;
        local_cf = 1;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,lVar17);
          lVar11 = *plVar21;
          *(long *)(lVar17 + 0x18) = lVar11;
          *(long **)(lVar17 + 0x20) = plVar21;
          *(long *)(lVar11 + 8) = lVar17 + 0x18;
          *plVar21 = lVar17 + 0x18;
        }
        FUN_00f115ec(lVar17,local_e0,1);
        if (local_48 == (void *)0x0) {
          param_1[1][0] = 1;
          *param_1 = auVar24;
          goto LAB_00cc3df0;
        }
        ppvVar1 = (void **)(lVar17 + 0x30);
        local_f8[0] = local_48;
        FUN_00ef4498(local_f8,local_48,2);
        if (ppvVar1 == local_f8) {
          if (local_f8[0] != (void *)0x0) {
            FUN_00ef1b74(ppvVar1);
          }
        }
        else {
          if (*(long *)(lVar17 + 0x30) != 0) {
            FUN_00ef1b74(ppvVar1);
          }
          *(void **)(lVar17 + 0x30) = local_f8[0];
          if (local_f8[0] != (void *)0x0) {
            FUN_00ef4ba0(local_f8,local_f8[0],ppvVar1);
          }
        }
        *param_1 = auVar24;
        param_1[1][0] = 1;
      }
      if (local_48 != (void *)0x0) {
        FUN_00ef1b74(&local_48);
      }
    }
  }
LAB_00cc3df0:
  if (local_88 != local_80) {
    free(local_80);
  }
LAB_00cc3e04:
  if (local_c8 != local_c0) {
    free(local_c0);
  }
  return param_1;
}

