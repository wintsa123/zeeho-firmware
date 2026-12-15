// 功能：功能未能确认；可见将 2 写入 plVar13 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00cebdcc
// address: 0xcebdcc
// body: available
// range: 0xcebdcc-0xcedb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cebdcc(long param_1,long *param_2,long *param_3,undefined8 *param_4,uint param_5,
                 uint param_6,undefined1 param_7,undefined1 param_8,undefined8 param_9)

{
  long ***ppplVar1;
  ulong uVar2;
  uint uVar3;
  long **pplVar4;
  long **pplVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  void *pvVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long *plVar22;
  uint uVar23;
  long lVar24;
  ulong local_178;
  ulong local_170;
  long local_168;
  long **local_160;
  long ***local_150;
  long ***local_f8;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  long **local_c8;
  long **local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  long **local_90;
  ulong local_88;
  long *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long **local_48;
  void *local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar9 = *(uint *)(param_4 + 4);
  if (uVar9 < 0x41) {
    if (param_4[3] == 0) {
      return;
    }
  }
  else {
    uVar7 = FUN_00fd9f6c(param_4 + 3);
    if (uVar9 == uVar7) {
      return;
    }
  }
  lVar24 = *(long *)(param_1 + 0x28);
  uVar21 = *(undefined8 *)(lVar24 + 0x38);
  uVar10 = FUN_00e7ced4(lVar24);
  uVar20 = *param_4;
  lVar11 = FUN_00e3b6e8(param_9,uVar10,param_4,param_5,param_6);
  if (*(char *)(lVar11 + 8) == '\x10') {
    iVar8 = FUN_00f04b50(*(undefined8 *)(lVar11 + 0x18));
    local_178 = (ulong)((uint)(iVar8 * (int)*(undefined8 *)(lVar11 + 0x20)) >> 3);
  }
  else {
    uVar12 = FUN_00f04b50();
    local_178 = uVar12 >> 3 & 0x1fffffff;
  }
  uVar9 = *(uint *)(param_4 + 4);
  if (uVar9 < 0x41) {
    uVar12 = param_4[3];
  }
  else {
    uVar12 = *(ulong *)param_4[3];
  }
  local_170 = 0;
  if (local_178 != 0) {
    local_170 = uVar12 / local_178;
  }
  local_168 = 0;
  uVar7 = *(uint *)(*param_2 + 8) >> 8;
  uVar3 = *(uint *)(*param_3 + 8) >> 8;
  if (local_170 != 0) {
    local_48 = (long **)0x12a8268;
    local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
    local_38 = (long *)CONCAT71(local_38._1_7_,3);
    local_168 = FUN_00e7e470(lVar24,param_1 + 0x18,&local_48);
    local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
    local_38 = (long *)CONCAT71(local_38._1_7_,3);
    local_48 = (long **)0x12a8278;
    pvVar15 = operator_new(0x40);
    FUN_00e7e364(pvVar15,uVar10,&local_48,uVar21,local_168);
    uVar21 = FUN_00e7d0bc(lVar24);
    FUN_00ecf0e8(uVar21,0,pvVar15);
    lVar18 = FUN_00e7d0bc(lVar24);
    local_78 = FUN_00f0e9b0();
    local_90 = (long **)0x0;
    local_80 = (long *)(lVar18 + 0x18);
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_88 = *(long *)(lVar18 + 0x28);
    local_48 = *(long ***)(lVar18 + 0x30);
    if (local_48 == (long **)0x0) {
      local_90 = (long **)0x0;
    }
    else {
      FUN_00ef4498(&local_48,local_48,2);
      if (local_90 != (long **)0x0) {
        FUN_00ef1b74(&local_90);
      }
      local_90 = local_48;
      if (local_48 != (long **)0x0) {
        FUN_00ef4ba0(&local_48,local_48,&local_90);
      }
    }
    lVar18 = FUN_00f09308(lVar11,uVar7);
    lVar16 = FUN_00f09308(lVar11,uVar3);
    if (lVar18 != *param_2) {
      local_98 = 1;
      local_97 = 1;
      if (*(byte *)(param_2 + 2) < 0x11) {
        param_2 = (long *)FUN_00e9acd4(0x30,param_2,lVar18,0);
      }
      else {
        local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
        param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar18,&local_48,0);
        plVar22 = local_80;
        if (local_88 != 0) {
          FUN_00e7cee0(local_88 + 0x28,param_2);
          if (param_2 == (long *)0x0) {
            _DAT_00000008 = plVar22;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xceda28);
            (*pcVar6)();
          }
          lVar18 = *plVar22;
          param_2[4] = (long)plVar22;
          param_2[3] = lVar18;
          *(long **)(lVar18 + 8) = param_2 + 3;
          *plVar22 = (long)(param_2 + 3);
        }
        FUN_00f115ec(param_2,local_a8,1);
        if (local_90 != (long **)0x0) {
          ppplVar1 = (long ***)(param_2 + 6);
          local_c0[0] = local_90;
          FUN_00ef4498(local_c0,local_90,2);
          if (ppplVar1 == local_c0) {
            if (local_c0[0] != (long **)0x0) {
              FUN_00ef1b74(ppplVar1);
            }
          }
          else {
            if (param_2[6] != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            param_2[6] = (long)local_c0[0];
            if (local_c0[0] != (long **)0x0) {
              FUN_00ef4ba0(local_c0,local_c0[0],ppplVar1);
            }
          }
        }
      }
    }
    if (lVar16 != *param_3) {
      local_98 = 1;
      local_97 = 1;
      if (*(byte *)(param_3 + 2) < 0x11) {
        param_3 = (long *)FUN_00e9acd4(0x30,param_3,lVar16,0);
      }
      else {
        local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
        param_3 = (long *)FUN_00ed54bc(0x30,param_3,lVar16,&local_48,0);
        plVar22 = local_80;
        if (local_88 != 0) {
          FUN_00e7cee0(local_88 + 0x28,param_3);
          if (param_3 == (long *)0x0) {
            _DAT_00000008 = plVar22;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xceda30);
            (*pcVar6)();
          }
          lVar18 = *plVar22;
          param_3[4] = (long)plVar22;
          param_3[3] = lVar18;
          *(long **)(lVar18 + 8) = param_3 + 3;
          *plVar22 = (long)(param_3 + 3);
        }
        FUN_00f115ec(param_3,local_a8,1);
        if (local_90 != (long **)0x0) {
          ppplVar1 = (long ***)(param_3 + 6);
          local_c0[0] = local_90;
          FUN_00ef4498(local_c0,local_90,2);
          if (ppplVar1 == local_c0) {
            if (local_c0[0] != (long **)0x0) {
              FUN_00ef1b74(local_c0);
            }
          }
          else {
            if (param_3[6] != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            param_3[6] = (long)local_c0[0];
            if (local_c0[0] != (long **)0x0) {
              FUN_00ef4ba0(local_c0,local_c0[0],ppplVar1);
            }
          }
        }
      }
    }
    local_150 = local_c0;
    local_30 = FUN_00e7ced4(pvVar15);
    local_38 = (long *)((long)pvVar15 + 0x28);
    local_c0[0] = (long **)0x12a8288;
    local_af = 1;
    local_98 = 1;
    local_b0 = 3;
    local_97 = 1;
    local_48 = (long **)0x0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_40 = pvVar15;
    plVar13 = (long *)FUN_00f0bd04(0x40);
    FUN_00ecda34(plVar13,uVar20,0x36,0,0,0);
    *(undefined4 *)(plVar13 + 7) = 2;
    FUN_00f115ec(plVar13,local_a8,1);
    FUN_00f0b9ec(plVar13,(int)plVar13[7],1);
    plVar22 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,plVar13);
      lVar18 = *plVar22;
      plVar13[3] = lVar18;
      plVar13[4] = (long)plVar22;
      *(long **)(lVar18 + 8) = plVar13 + 3;
      *plVar22 = (long)(plVar13 + 3);
    }
    FUN_00f115ec(plVar13,local_150,1);
    if (local_48 != (long **)0x0) {
      ppplVar1 = (long ***)(plVar13 + 6);
      local_c8 = local_48;
      FUN_00ef4498(&local_c8,local_48,2);
      if (ppplVar1 == &local_c8) {
        if (local_c8 != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (plVar13[6] != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        plVar13[6] = (long)local_c8;
        if (local_c8 != (long **)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
        }
      }
    }
    lVar18 = FUN_00e985c8(uVar20,0,0);
    uVar9 = *(uint *)((long)plVar13 + 0x14) & 0xfffffff;
    if (uVar9 == *(uint *)(plVar13 + 7)) {
      FUN_00ed10c4(plVar13);
      uVar9 = *(uint *)((long)plVar13 + 0x14) & 0xfffffff;
    }
    uVar9 = uVar9 + 1 & 0xfffffff;
    *(uint *)((long)plVar13 + 0x14) = *(uint *)((long)plVar13 + 0x14) & 0xf0000000 | uVar9;
    if ((*(byte *)((long)plVar13 + 0x17) >> 6 & 1) == 0) {
      plVar22 = plVar13 + (ulong)uVar9 * -3;
    }
    else {
      plVar22 = (long *)plVar13[-1];
    }
    plVar14 = plVar22 + (ulong)(uVar9 - 1) * 3;
    if (plVar22[(ulong)(uVar9 - 1) * 3] != 0) {
      uVar12 = plVar14[2];
      *(long *)(uVar12 & 0xfffffffffffffffc) = plVar14[1];
      lVar16 = plVar14[1];
      if (lVar16 != 0) {
        *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
      }
    }
    *plVar14 = lVar18;
    if (lVar18 != 0) {
      lVar16 = *(long *)(lVar18 + 8);
      plVar14[1] = lVar16;
      if (lVar16 != 0) {
        *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | (ulong)(plVar14 + 1);
      }
      plVar14[2] = lVar18 + 8U | plVar14[2] & 3U;
      *(long **)(lVar18 + 8) = plVar14;
    }
    uVar12 = (ulong)*(uint *)((long)plVar13 + 0x14) & 0xfffffff;
    if ((*(byte *)((long)plVar13 + 0x17) >> 6 & 1) == 0) {
      plVar22 = plVar13 + uVar12 * -3;
    }
    else {
      plVar22 = (long *)plVar13[-1];
    }
    plVar22[(ulong)((int)uVar12 - 1) + (ulong)*(uint *)(plVar13 + 7) * 3 + 1] = lVar24;
    local_b0 = 1;
    local_af = 1;
    local_e8 = plVar13;
    if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(plVar13 + 2) < 0x11)) {
      local_c8._0_5_ = (uint5)(uint)local_c8;
      local_a8[0] = plVar13;
      plVar22 = (long *)FUN_00e9b3a8(lVar11,param_2,local_a8,1,1,&local_c8,0);
    }
    else {
      local_98 = 1;
      local_97 = 1;
      plVar22 = (long *)FUN_00f0bbf8(0x48,2);
      uVar21 = FUN_00ed321c(lVar11,&local_e8,1);
      lVar24 = *param_2;
      if (*(char *)(lVar24 + 8) == '\x10') {
        lVar24 = **(long **)(lVar24 + 0x10);
      }
      uVar21 = FUN_00f09308(uVar21,*(uint *)(lVar24 + 8) >> 8);
      lVar24 = *param_2;
      if ((*(char *)(lVar24 + 8) == '\x10') || (lVar24 = *local_e8, *(char *)(lVar24 + 8) == '\x10')
         ) {
        uVar21 = FUN_00f08c08(uVar21,*(undefined4 *)(lVar24 + 0x20));
      }
      FUN_00ecda34(plVar22,uVar21,0x21,plVar22 + -6,2,0);
      plVar22[7] = lVar11;
      lVar24 = FUN_00ed321c(lVar11,&local_e8,1);
      plVar22[8] = lVar24;
      FUN_00ed2fec(plVar22,param_2,&local_e8,1,local_a8);
      FUN_00ed3554(plVar22,1);
      plVar14 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,plVar22);
        lVar24 = *plVar14;
        plVar22[3] = lVar24;
        plVar22[4] = (long)plVar14;
        *(long **)(lVar24 + 8) = plVar22 + 3;
        *plVar14 = (long)(plVar22 + 3);
      }
      FUN_00f115ec(plVar22,local_150,1);
      if (local_48 != (long **)0x0) {
        ppplVar1 = (long ***)(plVar22 + 6);
        local_c8 = local_48;
        FUN_00ef4498(&local_c8,local_48,2);
        if (ppplVar1 == &local_c8) {
          if (local_c8 != (long **)0x0) {
            FUN_00ef1b74(ppplVar1);
          }
        }
        else {
          if (plVar22[6] != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          plVar22[6] = (long)local_c8;
          if (local_c8 != (long **)0x0) {
            FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
          }
        }
      }
    }
    local_b0 = 1;
    local_af = 1;
    uVar21 = **(undefined8 **)(*plVar22 + 0x10);
    local_98 = 1;
    local_97 = 1;
    lVar24 = FUN_00f0bbf8(0x40,1);
    FUN_00ed2af8(lVar24,uVar21,plVar22,local_a8,param_7,0);
    plVar22 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,lVar24);
      lVar18 = *plVar22;
      *(long *)(lVar24 + 0x18) = lVar18;
      *(long **)(lVar24 + 0x20) = plVar22;
      *(long *)(lVar18 + 8) = lVar24 + 0x18;
      *plVar22 = lVar24 + 0x18;
    }
    FUN_00f115ec(lVar24,local_150,1);
    if (local_48 != (long **)0x0) {
      ppplVar1 = (long ***)(lVar24 + 0x30);
      local_c8 = local_48;
      FUN_00ef4498(&local_c8,local_48,2);
      if (ppplVar1 == &local_c8) {
        if (local_c8 != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar24 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar24 + 0x30) = local_c8;
        if (local_c8 != (long **)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
        }
      }
    }
    FUN_00ed2b20(lVar24,param_5);
    local_b0 = 1;
    local_af = 1;
    local_e0 = plVar13;
    if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(plVar13 + 2) < 0x11)) {
      local_c8._0_5_ = (uint5)(uint)local_c8;
      local_a8[0] = plVar13;
      lVar18 = FUN_00e9b3a8(lVar11,param_3,local_a8,1,1,&local_c8,0);
    }
    else {
      local_98 = 1;
      local_97 = 1;
      lVar18 = FUN_00f0bbf8(0x48,2);
      uVar21 = FUN_00ed321c(lVar11,&local_e0,1);
      lVar16 = *param_3;
      if (*(char *)(lVar16 + 8) == '\x10') {
        lVar16 = **(long **)(lVar16 + 0x10);
      }
      uVar21 = FUN_00f09308(uVar21,*(uint *)(lVar16 + 8) >> 8);
      lVar16 = *param_3;
      if ((*(char *)(lVar16 + 8) == '\x10') || (lVar16 = *local_e0, *(char *)(lVar16 + 8) == '\x10')
         ) {
        uVar21 = FUN_00f08c08(uVar21,*(undefined4 *)(lVar16 + 0x20));
      }
      FUN_00ecda34(lVar18,uVar21,0x21,lVar18 + -0x30,2,0);
      *(long *)(lVar18 + 0x38) = lVar11;
      uVar21 = FUN_00ed321c(lVar11,&local_e0,1);
      *(undefined8 *)(lVar18 + 0x40) = uVar21;
      FUN_00ed2fec(lVar18,param_3,&local_e0,1,local_a8);
      FUN_00ed3554(lVar18,1);
      plVar22 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,lVar18);
        lVar11 = *plVar22;
        *(long *)(lVar18 + 0x18) = lVar11;
        *(long **)(lVar18 + 0x20) = plVar22;
        *(long *)(lVar11 + 8) = lVar18 + 0x18;
        *plVar22 = lVar18 + 0x18;
      }
      FUN_00f115ec(lVar18,local_150,1);
      if (local_48 != (long **)0x0) {
        ppplVar1 = (long ***)(lVar18 + 0x30);
        local_c8 = local_48;
        FUN_00ef4498(&local_c8,local_48,2);
        if (ppplVar1 == &local_c8) {
          if (local_c8 != (long **)0x0) {
            FUN_00ef1b74(ppplVar1);
          }
        }
        else {
          if (*(long *)(lVar18 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *(long ***)(lVar18 + 0x30) = local_c8;
          if (local_c8 != (long **)0x0) {
            FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
          }
        }
      }
    }
    lVar11 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar11,lVar24,lVar18,param_8,0);
    plVar22 = local_38;
    local_98 = 1;
    local_97 = 1;
    if (local_40 == (void *)0x0) {
      FUN_00f115ec(lVar11,local_a8,1);
      pplVar4 = local_c0[0];
      local_c0[0] = local_48;
    }
    else {
      FUN_00e7cee0((long)local_40 + 0x28,lVar11);
      lVar24 = *plVar22;
      *(long *)(lVar11 + 0x18) = lVar24;
      *(long **)(lVar11 + 0x20) = plVar22;
      *(long *)(lVar24 + 8) = lVar11 + 0x18;
      *plVar22 = lVar11 + 0x18;
      FUN_00f115ec(lVar11,local_a8,1);
      pplVar4 = local_c0[0];
      local_c0[0] = local_48;
    }
    local_48 = local_c0[0];
    if (local_c0[0] != (long **)0x0) {
      ppplVar1 = (long ***)(lVar11 + 0x30);
      FUN_00ef4498(local_150,local_c0[0],2);
      if (ppplVar1 == local_150) {
        pplVar4 = local_c0[0];
        if (local_c0[0] != (long **)0x0) {
          FUN_00ef1b74(local_150);
          pplVar4 = local_c0[0];
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar11 + 0x30) = local_c0[0];
        pplVar4 = local_c0[0];
        if (local_c0[0] != (long **)0x0) {
          FUN_00ef4ba0(local_150,local_c0[0],ppplVar1);
          pplVar4 = local_c0[0];
        }
      }
    }
    local_c0[0] = pplVar4;
    FUN_00ed2c88(lVar11,param_6);
    lVar11 = FUN_00e985c8(uVar20,1,0);
    local_b0 = 1;
    local_af = 1;
    if ((*(byte *)(plVar13 + 2) < 0x11) && (*(byte *)(lVar11 + 0x10) < 0x11)) {
      puVar17 = (undefined8 *)FUN_00e9b090(plVar13,lVar11,0,0);
    }
    else {
      local_98 = 1;
      local_97 = 1;
      puVar17 = (undefined8 *)FUN_00ed403c(0xc,plVar13,lVar11,local_a8,0);
      plVar22 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,puVar17);
        if (puVar17 == (undefined8 *)0x0) {
          _DAT_00000008 = plVar22;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xceda00);
          (*pcVar6)();
        }
        lVar11 = *plVar22;
        puVar17[4] = plVar22;
        puVar17[3] = lVar11;
        *(undefined8 **)(lVar11 + 8) = puVar17 + 3;
        *plVar22 = (long)(puVar17 + 3);
      }
      FUN_00f115ec(puVar17,local_150,1);
      if (local_48 != (long **)0x0) {
        ppplVar1 = (long ***)(puVar17 + 6);
        local_c8 = local_48;
        FUN_00ef4498(&local_c8,local_48,2);
        if (ppplVar1 == &local_c8) {
          if (local_c8 != (long **)0x0) {
            FUN_00ef1b74(ppplVar1);
          }
        }
        else {
          if (puVar17[6] != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          puVar17[6] = local_c8;
          if (local_c8 != (long **)0x0) {
            FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
          }
        }
      }
    }
    uVar9 = *(uint *)((long)plVar13 + 0x14) & 0xfffffff;
    if (uVar9 == *(uint *)(plVar13 + 7)) {
      FUN_00ed10c4(plVar13);
      uVar9 = *(uint *)((long)plVar13 + 0x14) & 0xfffffff;
    }
    uVar9 = uVar9 + 1 & 0xfffffff;
    *(uint *)((long)plVar13 + 0x14) = *(uint *)((long)plVar13 + 0x14) & 0xf0000000 | uVar9;
    if ((*(byte *)((long)plVar13 + 0x17) >> 6 & 1) == 0) {
      plVar22 = plVar13 + (ulong)uVar9 * -3;
    }
    else {
      plVar22 = (long *)plVar13[-1];
    }
    plVar14 = plVar22 + (ulong)(uVar9 - 1) * 3;
    if (plVar22[(ulong)(uVar9 - 1) * 3] != 0) {
      uVar12 = plVar14[2];
      *(long *)(uVar12 & 0xfffffffffffffffc) = plVar14[1];
      lVar11 = plVar14[1];
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
      }
    }
    *plVar14 = (long)puVar17;
    if (puVar17 != (undefined8 *)0x0) {
      lVar11 = puVar17[1];
      plVar14[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar14 + 1);
      }
      plVar14[2] = (ulong)(puVar17 + 1) | plVar14[2] & 3U;
      puVar17[1] = plVar14;
    }
    uVar12 = (ulong)*(uint *)((long)plVar13 + 0x14) & 0xfffffff;
    if ((*(byte *)((long)plVar13 + 0x17) >> 6 & 1) == 0) {
      plVar22 = plVar13 + uVar12 * -3;
    }
    else {
      plVar22 = (long *)plVar13[-1];
    }
    plVar22[(ulong)((int)uVar12 - 1) + (ulong)*(uint *)(plVar13 + 7) * 3 + 1] = (long)pvVar15;
    lVar11 = FUN_00e985c8(uVar20,local_170,0);
    local_b0 = 1;
    local_af = 1;
    if ((*(byte *)(puVar17 + 2) < 0x11) && (*(byte *)(lVar11 + 0x10) < 0x11)) {
      lVar24 = FUN_00e9ba8c(0x24,puVar17,lVar11,0);
      pplVar4 = local_c8;
    }
    else {
      local_98 = 1;
      local_97 = 1;
      lVar24 = FUN_00f0bbf8(0x38,2);
      puVar19 = (undefined8 *)*puVar17;
      if (*(char *)(puVar19 + 1) == '\x10') {
        uVar21 = FUN_00f04f18(*puVar19);
        uVar21 = FUN_00f08c08(uVar21,*(undefined4 *)(puVar19 + 4));
      }
      else {
        uVar21 = FUN_00f04f18(*puVar19);
      }
      FUN_00ed5bb0(lVar24,uVar21,0x34,0x24,puVar17,lVar11,local_a8,0,0);
      plVar22 = local_38;
      if (local_40 == (void *)0x0) {
        FUN_00f115ec(lVar24,local_150,1);
        pplVar4 = local_c8;
        local_c8 = local_48;
      }
      else {
        FUN_00e7cee0((long)local_40 + 0x28,lVar24);
        lVar11 = *plVar22;
        *(long *)(lVar24 + 0x18) = lVar11;
        *(long **)(lVar24 + 0x20) = plVar22;
        *(long *)(lVar11 + 8) = lVar24 + 0x18;
        *plVar22 = lVar24 + 0x18;
        FUN_00f115ec(lVar24,local_150,1);
        pplVar4 = local_c8;
        local_c8 = local_48;
      }
      local_48 = local_c8;
      if (local_c8 != (long **)0x0) {
        ppplVar1 = (long ***)(lVar24 + 0x30);
        FUN_00ef4498(&local_c8,local_c8,2);
        if (ppplVar1 == &local_c8) {
          pplVar4 = local_c8;
          if (local_c8 != (long **)0x0) {
            FUN_00ef1b74(ppplVar1);
            pplVar4 = local_c8;
          }
        }
        else {
          if (*(long *)(lVar24 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *(long ***)(lVar24 + 0x30) = local_c8;
          pplVar4 = local_c8;
          if (local_c8 != (long **)0x0) {
            FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
            pplVar4 = local_c8;
          }
        }
      }
    }
    local_c8 = pplVar4;
    lVar11 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar11,pvVar15,local_168,lVar24,0);
    plVar22 = local_38;
    local_98 = 1;
    local_97 = 1;
    if (local_40 == (void *)0x0) {
      FUN_00f115ec(lVar11,local_a8,1);
      pplVar4 = local_c8;
      local_c8 = local_48;
    }
    else {
      FUN_00e7cee0((long)local_40 + 0x28,lVar11);
      lVar24 = *plVar22;
      *(long *)(lVar11 + 0x18) = lVar24;
      *(long **)(lVar11 + 0x20) = plVar22;
      *(long *)(lVar24 + 8) = lVar11 + 0x18;
      *plVar22 = lVar11 + 0x18;
      FUN_00f115ec(lVar11,local_a8,1);
      pplVar4 = local_c8;
      local_c8 = local_48;
    }
    local_48 = local_c8;
    if (local_c8 != (long **)0x0) {
      ppplVar1 = (long ***)(lVar11 + 0x30);
      FUN_00ef4498(&local_c8,local_c8,2);
      if (ppplVar1 == &local_c8) {
        if (local_c8 != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar11 + 0x30) = local_c8;
        if (local_c8 != (long **)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
        }
      }
      pplVar4 = local_c8;
      if (local_48 != (long **)0x0) {
        FUN_00ef1b74(&local_48);
        pplVar4 = local_c8;
      }
    }
    local_c8 = pplVar4;
    if (local_90 != (long **)0x0) {
      FUN_00ef1b74(&local_90);
    }
    uVar9 = *(uint *)(param_4 + 4);
  }
  local_170 = local_170 * local_178;
  if (uVar9 < 0x41) {
    lVar11 = param_4[3];
  }
  else {
    lVar11 = *(long *)param_4[3];
  }
  if (lVar11 - local_170 != 0) {
    if (local_168 != 0) {
      param_1 = FUN_00e7d184();
    }
    local_30 = FUN_00f0e9b0(param_1);
    local_48 = (long **)0x0;
    local_38 = (long *)(param_1 + 0x18);
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_40 = *(void **)(param_1 + 0x28);
    local_90 = *(long ***)(param_1 + 0x30);
    if (local_90 == (long **)0x0) {
      local_48 = (long **)0x0;
    }
    else {
      FUN_00ef4498(&local_90,local_90,2);
      if (local_48 != (long **)0x0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_90;
      if (local_90 != (long **)0x0) {
        FUN_00ef4ba0(&local_90,local_90,&local_48);
      }
    }
    local_f8 = &local_90;
    uVar9 = (uint)local_178;
    if (param_5 < (uint)local_178) {
      uVar9 = param_5;
    }
    if (param_6 < (uint)local_178) {
      local_178._0_4_ = param_6;
    }
    local_90 = &local_80;
    local_88 = 0x500000000;
    FUN_00e3b714(param_9,local_f8,uVar10,lVar11 - local_170 & 0xffffffff,uVar9,(uint)local_178);
    pplVar4 = local_90 + (local_88 & 0xffffffff);
    if (local_90 != pplVar4) {
      local_160 = local_90;
      do {
        plVar22 = *local_160;
        if ((char)plVar22[1] == '\x10') {
          iVar8 = FUN_00f04b50(plVar22[3]);
          uVar12 = (ulong)((uint)(iVar8 * (int)plVar22[4]) >> 3);
        }
        else {
          uVar12 = FUN_00f04b50(plVar22);
          uVar12 = uVar12 >> 3 & 0x1fffffff;
        }
        lVar11 = FUN_00f09308(plVar22,uVar7);
        uVar2 = 0;
        if (uVar12 != 0) {
          uVar2 = local_170 / uVar12;
        }
        if (lVar11 == *param_2) {
LAB_00cec6f4:
          plVar13 = param_2;
        }
        else {
          local_b0 = 1;
          local_af = 1;
          if (lVar11 == *param_2) goto LAB_00cec6f4;
          if (*(byte *)(param_2 + 2) < 0x11) {
            plVar13 = (long *)FUN_00e9acd4(0x30,param_2,lVar11,0);
          }
          else {
            local_98 = 1;
            local_97 = 1;
            plVar13 = (long *)FUN_00ed54bc(0x30,param_2,lVar11,local_a8,0);
            plVar14 = local_38;
            if (local_40 != (void *)0x0) {
              FUN_00e7cee0((long)local_40 + 0x28,plVar13);
              if (plVar13 == (long *)0x0) {
                _DAT_00000008 = plVar14;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xced928);
                (*pcVar6)();
              }
              lVar11 = *plVar14;
              plVar13[4] = (long)plVar14;
              plVar13[3] = lVar11;
              *(long **)(lVar11 + 8) = plVar13 + 3;
              *plVar14 = (long)(plVar13 + 3);
            }
            FUN_00f115ec(plVar13,local_c0,1);
            if (local_48 != (long **)0x0) {
              local_c8 = local_48;
              ppplVar1 = (long ***)(plVar13 + 6);
              FUN_00ef4498(&local_c8,local_48,2);
              if (ppplVar1 == &local_c8) {
                if (local_c8 != (long **)0x0) {
                  FUN_00ef1b74(&local_c8);
                }
              }
              else {
                if (plVar13[6] != 0) {
                  FUN_00ef1b74(ppplVar1);
                }
                *ppplVar1 = local_c8;
                if (local_c8 != (long **)0x0) {
                  FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
                }
              }
            }
          }
        }
        local_d8 = (long *)FUN_00e985c8(uVar20,uVar2,0);
        local_b0 = 1;
        local_af = 1;
        if ((*(byte *)(plVar13 + 2) < 0x11) && (*(byte *)(local_d8 + 2) < 0x11)) {
          local_c8._0_5_ = (uint5)(uint)local_c8;
          local_a8[0] = local_d8;
          plVar14 = (long *)FUN_00e9b3a8(plVar22,plVar13,local_a8,1,1,&local_c8,0);
        }
        else {
          local_98 = 1;
          local_97 = 1;
          plVar14 = (long *)FUN_00f0bbf8(0x48,2);
          uVar10 = FUN_00ed321c(plVar22,&local_d8,1);
          lVar11 = *plVar13;
          if (*(char *)(lVar11 + 8) == '\x10') {
            lVar11 = **(long **)(lVar11 + 0x10);
          }
          uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar11 + 8) >> 8);
          lVar11 = *plVar13;
          if ((*(char *)(lVar11 + 8) == '\x10') ||
             (lVar11 = *local_d8, *(char *)(lVar11 + 8) == '\x10')) {
            uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar11 + 0x20));
          }
          FUN_00ecda34(plVar14,uVar10,0x21,plVar14 + -6,2,0);
          plVar14[7] = (long)plVar22;
          lVar11 = FUN_00ed321c(plVar22,&local_d8,1);
          plVar14[8] = lVar11;
          FUN_00ed2fec(plVar14,plVar13,&local_d8,1,local_a8);
          FUN_00ed3554(plVar14,1);
          plVar13 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,plVar14);
            lVar11 = *plVar13;
            plVar14[3] = lVar11;
            plVar14[4] = (long)plVar13;
            *(long **)(lVar11 + 8) = plVar14 + 3;
            *plVar13 = (long)(plVar14 + 3);
          }
          FUN_00f115ec(plVar14,local_c0,1);
          if (local_48 != (long **)0x0) {
            local_c8 = local_48;
            ppplVar1 = (long ***)(plVar14 + 6);
            FUN_00ef4498(&local_c8,local_48,2);
            if (ppplVar1 == &local_c8) {
              if (local_c8 != (long **)0x0) {
                FUN_00ef1b74(&local_c8);
              }
            }
            else {
              if (plVar14[6] != 0) {
                FUN_00ef1b74(ppplVar1);
              }
              plVar14[6] = (long)local_c8;
              if (local_c8 != (long **)0x0) {
                FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
              }
            }
          }
        }
        local_b0 = 1;
        local_af = 1;
        uVar10 = **(undefined8 **)(*plVar14 + 0x10);
        local_98 = 1;
        local_97 = 1;
        lVar11 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2af8(lVar11,uVar10,plVar14,local_a8,param_7,0);
        plVar13 = local_38;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,lVar11);
          lVar24 = *plVar13;
          *(long *)(lVar11 + 0x18) = lVar24;
          *(long **)(lVar11 + 0x20) = plVar13;
          *(long *)(lVar24 + 8) = lVar11 + 0x18;
          *plVar13 = lVar11 + 0x18;
        }
        FUN_00f115ec(lVar11,local_c0,1);
        if (local_48 != (long **)0x0) {
          local_c8 = local_48;
          ppplVar1 = (long ***)(lVar11 + 0x30);
          FUN_00ef4498(&local_c8,local_48,2);
          if (ppplVar1 == &local_c8) {
            if (local_c8 != (long **)0x0) {
              FUN_00ef1b74(&local_c8);
            }
          }
          else {
            if (*(long *)(lVar11 + 0x30) != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            *(long ***)(lVar11 + 0x30) = local_c8;
            if (local_c8 != (long **)0x0) {
              FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
            }
          }
        }
        FUN_00ed2b20(lVar11,uVar9);
        lVar24 = FUN_00f09308(plVar22,uVar3);
        if (lVar24 == *param_3) {
LAB_00cec700:
          plVar13 = param_3;
        }
        else {
          local_b0 = 1;
          local_af = 1;
          if (lVar24 == *param_3) goto LAB_00cec700;
          if (*(byte *)(param_3 + 2) < 0x11) {
            plVar13 = (long *)FUN_00e9acd4(0x30,param_3,lVar24,0);
          }
          else {
            local_98 = 1;
            local_97 = 1;
            plVar13 = (long *)FUN_00ed54bc(0x30,param_3,lVar24,local_a8,0);
            plVar14 = local_38;
            if (local_40 != (void *)0x0) {
              FUN_00e7cee0((long)local_40 + 0x28,plVar13);
              if (plVar13 == (long *)0x0) {
                _DAT_00000008 = plVar14;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xced930);
                (*pcVar6)();
              }
              lVar24 = *plVar14;
              plVar13[4] = (long)plVar14;
              plVar13[3] = lVar24;
              *(long **)(lVar24 + 8) = plVar13 + 3;
              *plVar14 = (long)(plVar13 + 3);
            }
            FUN_00f115ec(plVar13,local_c0,1);
            if (local_48 != (long **)0x0) {
              local_c8 = local_48;
              ppplVar1 = (long ***)(plVar13 + 6);
              FUN_00ef4498(&local_c8,local_48,2);
              if (ppplVar1 == &local_c8) {
                if (local_c8 != (long **)0x0) {
                  FUN_00ef1b74(&local_c8);
                }
              }
              else {
                if (plVar13[6] != 0) {
                  FUN_00ef1b74(ppplVar1);
                }
                *ppplVar1 = local_c8;
                if (local_c8 != (long **)0x0) {
                  FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
                }
              }
            }
          }
        }
        local_d0 = (long *)FUN_00e985c8(uVar20,uVar2,0);
        local_b0 = 1;
        local_af = 1;
        if ((*(byte *)(plVar13 + 2) < 0x11) && (*(byte *)(local_d0 + 2) < 0x11)) {
          local_c8._0_5_ = (uint5)(uint)local_c8;
          local_a8[0] = local_d0;
          lVar24 = FUN_00e9b3a8(plVar22,plVar13,local_a8,1,1,&local_c8,0);
        }
        else {
          local_98 = 1;
          local_97 = 1;
          lVar24 = FUN_00f0bbf8(0x48,2);
          uVar10 = FUN_00ed321c(plVar22,&local_d0,1);
          lVar18 = *plVar13;
          if (*(char *)(lVar18 + 8) == '\x10') {
            lVar18 = **(long **)(lVar18 + 0x10);
          }
          uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar18 + 8) >> 8);
          lVar18 = *plVar13;
          if ((*(char *)(lVar18 + 8) == '\x10') ||
             (lVar18 = *local_d0, *(char *)(lVar18 + 8) == '\x10')) {
            uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar18 + 0x20));
          }
          FUN_00ecda34(lVar24,uVar10,0x21,lVar24 + -0x30,2,0);
          *(long **)(lVar24 + 0x38) = plVar22;
          uVar10 = FUN_00ed321c(plVar22,&local_d0,1);
          *(undefined8 *)(lVar24 + 0x40) = uVar10;
          FUN_00ed2fec(lVar24,plVar13,&local_d0,1,local_a8);
          FUN_00ed3554(lVar24,1);
          plVar22 = local_38;
          if (local_40 != (void *)0x0) {
            FUN_00e7cee0((long)local_40 + 0x28,lVar24);
            lVar18 = *plVar22;
            *(long *)(lVar24 + 0x18) = lVar18;
            *(long **)(lVar24 + 0x20) = plVar22;
            *(long *)(lVar18 + 8) = lVar24 + 0x18;
            *plVar22 = lVar24 + 0x18;
          }
          FUN_00f115ec(lVar24,local_c0,1);
          if (local_48 != (long **)0x0) {
            local_c8 = local_48;
            ppplVar1 = (long ***)(lVar24 + 0x30);
            FUN_00ef4498(&local_c8,local_48,2);
            if (ppplVar1 == &local_c8) {
              if (local_c8 != (long **)0x0) {
                FUN_00ef1b74(&local_c8);
              }
            }
            else {
              if (*(long *)(lVar24 + 0x30) != 0) {
                FUN_00ef1b74(ppplVar1);
              }
              *(long ***)(lVar24 + 0x30) = local_c8;
              if (local_c8 != (long **)0x0) {
                FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
              }
            }
          }
        }
        lVar18 = FUN_00f0bbf8(0x40,2);
        FUN_00ed2c5c(lVar18,lVar11,lVar24,param_8,0);
        plVar22 = local_38;
        local_98 = 1;
        local_97 = 1;
        if (local_40 == (void *)0x0) {
          FUN_00f115ec(lVar18,local_a8,1);
          pplVar5 = local_c0[0];
          local_c0[0] = local_48;
        }
        else {
          FUN_00e7cee0((long)local_40 + 0x28,lVar18);
          lVar11 = *plVar22;
          *(long *)(lVar18 + 0x18) = lVar11;
          *(long **)(lVar18 + 0x20) = plVar22;
          *(long *)(lVar11 + 8) = lVar18 + 0x18;
          *plVar22 = lVar18 + 0x18;
          FUN_00f115ec(lVar18,local_a8,1);
          pplVar5 = local_c0[0];
          local_c0[0] = local_48;
        }
        local_48 = local_c0[0];
        if (local_c0[0] != (long **)0x0) {
          ppplVar1 = (long ***)(lVar18 + 0x30);
          FUN_00ef4498(local_c0,local_c0[0],2);
          if (ppplVar1 == local_c0) {
            pplVar5 = local_c0[0];
            if (local_c0[0] != (long **)0x0) {
              FUN_00ef1b74(local_c0);
              pplVar5 = local_c0[0];
            }
          }
          else {
            if (*(long *)(lVar18 + 0x30) != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            *(long ***)(lVar18 + 0x30) = local_c0[0];
            pplVar5 = local_c0[0];
            if (local_c0[0] != (long **)0x0) {
              FUN_00ef4ba0(local_c0,local_c0[0],ppplVar1);
              pplVar5 = local_c0[0];
            }
          }
        }
        local_c0[0] = pplVar5;
        local_160 = local_160 + 1;
        local_170 = local_170 + uVar12;
        FUN_00ed2c88(lVar18,(uint)local_178);
        uVar23 = (uint)uVar12;
        if (uVar23 < uVar9) {
          uVar9 = uVar23;
        }
        if (uVar23 < (uint)local_178) {
          local_178._0_4_ = uVar23;
        }
      } while (pplVar4 != local_160);
    }
    if (local_90 != &local_80) {
      free(local_90);
    }
    if (local_48 != (long **)0x0) {
      FUN_00ef1b74(&local_48);
      return;
    }
  }
  return;
}

