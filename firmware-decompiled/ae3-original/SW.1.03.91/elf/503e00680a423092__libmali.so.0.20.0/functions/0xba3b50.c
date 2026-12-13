// 功能：功能未能确认；可见将 0 写入 puVar16 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00ba3b50
// address: 0xba3b50
// body: available
// range: 0xba3b50-0xba587b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00ba3b50(long param_1,long param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long ***ppplVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long **pplVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  long *local_170;
  undefined4 *local_158;
  long ***local_150;
  long ***local_138;
  undefined4 local_11c;
  long **local_118;
  long **local_110 [2];
  undefined1 local_100;
  undefined1 local_ff;
  long **local_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  undefined1 local_e7;
  long **local_e0;
  long local_d8;
  long *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long **local_98;
  long local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long **local_50;
  ulong local_48;
  long *local_40;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  long local_18;
  
  lVar22 = *(long *)(param_2 + 0x50);
  if (lVar22 == 0) {
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
    FUN_00ea1aec(uVar10,*(undefined8 *)(param_1 + 0x38));
    local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
    local_50 = (long **)0x12a3ae0;
    local_40 = (long *)CONCAT71(local_40._1_7_,3);
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xba4ffc);
    (*pcVar6)();
  }
  lVar9 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  uVar7 = FUN_00ea1aec(lVar9,*(undefined8 *)(param_1 + 0x38));
  uVar3 = *(undefined4 *)(lVar9 + 4);
  local_50 = (long **)0x12a3ae0;
  local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
  local_40 = (long *)CONCAT71(local_40._1_7_,3);
  if (*(long *)(lVar22 + 0x18) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)(lVar22 + 0x18) + -0x18;
  }
  puVar2 = param_3 + param_4;
  uVar10 = FUN_00f0bbf8(0x40,1);
  FUN_00ed27d4(uVar10,*(undefined8 *)(param_1 + 0x38),uVar3,0,uVar7,&local_50,lVar9);
  *(undefined8 *)(param_1 + 0x88) = uVar10;
  if (param_3 != puVar2) {
    do {
      puVar24 = (undefined8 *)*param_3;
      lVar9 = puVar24[5];
      plVar11 = (long *)FUN_00e7d2d4(lVar9);
      local_c8 = FUN_00e7ced4(lVar9);
      local_e0 = (long **)0x0;
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      local_d8 = lVar9;
      local_d0 = plVar11;
      if (plVar11 != (long *)(lVar9 + 0x28)) {
        if (plVar11 == (long *)0x0) goto LAB_00ba498c;
        local_50 = (long **)plVar11[3];
        if (local_50 == (long **)0x0) {
          local_e0 = (long **)0x0;
        }
        else {
          FUN_00ef4498(&local_50,local_50,2);
          if (local_e0 != (long **)0x0) {
            FUN_00ef1b74(&local_e0);
          }
          local_e0 = local_50;
          if (local_50 != (long **)0x0) {
            FUN_00ef4ba0(&local_50,local_50,&local_e0);
          }
        }
      }
      local_98 = (long **)0x12a3af0;
      plVar11 = *(long **)(param_1 + 0x88);
      lVar9 = *(long *)(param_1 + 0x38);
      local_88 = (long *)CONCAT62(local_88._2_6_,0x103);
      uVar10 = FUN_00f04f3c(local_c8);
      local_f8 = (long **)FUN_00e9566c(uVar10,0,0);
      uVar10 = FUN_00f04f3c(local_c8);
      local_f0 = FUN_00e9566c(uVar10,2,0);
      if (*(byte *)(plVar11 + 2) < 0x11) {
        local_50._0_5_ = (uint5)(uint)local_50;
        plVar12 = (long *)FUN_00e9b3a8(lVar9,plVar11,&local_f8,2,0,&local_50,0);
      }
      else {
        local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
        if (lVar9 == 0) {
          lVar9 = *plVar11;
          if (*(char *)(lVar9 + 8) == '\x10') {
            lVar9 = *(long *)(**(long **)(lVar9 + 0x10) + 0x18);
          }
          else {
            lVar9 = *(long *)(lVar9 + 0x18);
          }
        }
        plVar12 = (long *)FUN_00f0bbf8(0x48,3);
        uVar10 = FUN_00ed321c(lVar9,&local_f8,2);
        lVar20 = *plVar11;
        if (*(char *)(lVar20 + 8) == '\x10') {
          uVar10 = FUN_00f09308(uVar10,*(uint *)(**(long **)(lVar20 + 0x10) + 8) >> 8);
          lVar20 = *plVar11;
          if (*(char *)(lVar20 + 8) == '\x10') goto LAB_00ba506c;
LAB_00ba4d1c:
          plVar17 = *local_f8;
          cVar5 = (char)plVar17[1];
          puVar15 = &local_f0;
          while (cVar5 != '\x10') {
            if (puVar15 == (undefined8 *)&local_e8) goto LAB_00ba4d5c;
            plVar17 = *(long **)*puVar15;
            puVar15 = puVar15 + 1;
            cVar5 = (char)plVar17[1];
          }
          uVar10 = FUN_00f08c08(uVar10,(int)plVar17[4]);
        }
        else {
          uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar20 + 8) >> 8);
          lVar20 = *plVar11;
          if (*(char *)(lVar20 + 8) != '\x10') goto LAB_00ba4d1c;
LAB_00ba506c:
          uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar20 + 0x20));
        }
LAB_00ba4d5c:
        FUN_00ecda34(plVar12,uVar10,0x21,plVar12 + -9,3,0);
        plVar12[7] = lVar9;
        lVar9 = FUN_00ed321c(lVar9,&local_f8,2);
        plVar12[8] = lVar9;
        FUN_00ed2fec(plVar12,plVar11,&local_f8,2,&local_50);
        plVar11 = local_d0;
        if (local_d8 != 0) {
          FUN_00e7cee0(local_d8 + 0x28,plVar12);
          lVar9 = *plVar11;
          plVar12[3] = lVar9;
          plVar12[4] = (long)plVar11;
          *(long **)(lVar9 + 8) = plVar12 + 3;
          *plVar11 = (long)(plVar12 + 3);
        }
        FUN_00f115ec(plVar12,&local_98,1);
        if (local_e0 != (long **)0x0) {
          local_110[0] = local_e0;
          ppplVar18 = (long ***)(plVar12 + 6);
          FUN_00ef4498(local_110,local_e0,2);
          if (ppplVar18 == local_110) {
            if (local_110[0] != (long **)0x0) {
              FUN_00ef1b74(ppplVar18);
            }
          }
          else {
            if (plVar12[6] != 0) {
              FUN_00ef1b74(ppplVar18);
            }
            plVar12[6] = (long)local_110[0];
            if (local_110[0] != (long **)0x0) {
              FUN_00ef4ba0(local_110,local_110[0],ppplVar18);
            }
          }
        }
      }
      local_98 = (long **)0x12a3af8;
      lVar9 = *(long *)(param_1 + 0x28);
      local_88 = (long *)CONCAT62(local_88._2_6_,0x103);
      uVar10 = FUN_00f04f3c(local_c8);
      local_f8 = (long **)FUN_00e9566c(uVar10,0,0);
      uVar10 = FUN_00f04f3c(local_c8);
      local_f0 = FUN_00e9566c(uVar10,0,0);
      if (*(byte *)(plVar12 + 2) < 0x11) {
        local_50._0_5_ = (uint5)(uint)local_50;
        plVar11 = (long *)FUN_00e9b3a8(lVar9,plVar12,&local_f8,2,0,&local_50,0);
      }
      else {
        local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
        if (lVar9 == 0) {
          lVar9 = *plVar12;
          if (*(char *)(lVar9 + 8) == '\x10') {
            lVar9 = *(long *)(**(long **)(lVar9 + 0x10) + 0x18);
          }
          else {
            lVar9 = *(long *)(lVar9 + 0x18);
          }
        }
        plVar11 = (long *)FUN_00f0bbf8(0x48,3);
        uVar10 = FUN_00ed321c(lVar9,&local_f8,2);
        lVar20 = *plVar12;
        if (*(char *)(lVar20 + 8) == '\x10') {
          uVar10 = FUN_00f09308(uVar10,*(uint *)(**(long **)(lVar20 + 0x10) + 8) >> 8);
          lVar20 = *plVar12;
          if (*(char *)(lVar20 + 8) == '\x10') goto LAB_00ba50a4;
LAB_00ba4b98:
          plVar17 = *local_f8;
          cVar5 = (char)plVar17[1];
          puVar15 = &local_f0;
          while (cVar5 != '\x10') {
            if (puVar15 == (undefined8 *)&local_e8) goto LAB_00ba4bd8;
            plVar17 = *(long **)*puVar15;
            puVar15 = puVar15 + 1;
            cVar5 = (char)plVar17[1];
          }
          uVar10 = FUN_00f08c08(uVar10,(int)plVar17[4]);
        }
        else {
          uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar20 + 8) >> 8);
          lVar20 = *plVar12;
          if (*(char *)(lVar20 + 8) != '\x10') goto LAB_00ba4b98;
LAB_00ba50a4:
          uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar20 + 0x20));
        }
LAB_00ba4bd8:
        FUN_00ecda34(plVar11,uVar10,0x21,plVar11 + -9,3,0);
        plVar11[7] = lVar9;
        lVar9 = FUN_00ed321c(lVar9,&local_f8,2);
        plVar11[8] = lVar9;
        FUN_00ed2fec(plVar11,plVar12,&local_f8,2,&local_50);
        plVar17 = local_d0;
        if (local_d8 != 0) {
          FUN_00e7cee0(local_d8 + 0x28,plVar11);
          lVar9 = *plVar17;
          plVar11[3] = lVar9;
          plVar11[4] = (long)plVar17;
          *(long **)(lVar9 + 8) = plVar11 + 3;
          *plVar17 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,&local_98,1);
        if (local_e0 != (long **)0x0) {
          local_110[0] = local_e0;
          ppplVar18 = (long ***)(plVar11 + 6);
          FUN_00ef4498(local_110,local_e0,2);
          if (ppplVar18 == local_110) {
            if (local_110[0] != (long **)0x0) {
              FUN_00ef1b74(ppplVar18);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(ppplVar18);
            }
            plVar11[6] = (long)local_110[0];
            if (local_110[0] != (long **)0x0) {
              FUN_00ef4ba0(local_110,local_110[0],ppplVar18);
            }
          }
        }
      }
      local_88 = (long *)CONCAT62(local_88._2_6_,0x100);
      local_98 = (long **)0x12a3b08;
      local_88 = (long *)CONCAT71(local_88._1_7_,3);
      uVar10 = **(undefined8 **)(*plVar11 + 0x10);
      local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
      local_170 = (long *)FUN_00f0bbf8(0x40,1);
      FUN_00ed2af8(local_170,uVar10,plVar11,&local_50,1,0);
      plVar11 = local_d0;
      if (local_d8 != 0) {
        FUN_00e7cee0(local_d8 + 0x28,local_170);
        lVar9 = *plVar11;
        local_170[3] = lVar9;
        local_170[4] = (long)plVar11;
        *(long **)(lVar9 + 8) = local_170 + 3;
        *plVar11 = (long)(local_170 + 3);
      }
      FUN_00f115ec(local_170,&local_98,1);
      if (local_e0 != (long **)0x0) {
        local_f8 = local_e0;
        ppplVar18 = (long ***)(local_170 + 6);
        FUN_00ef4498(&local_f8,local_e0,2);
        if (ppplVar18 == &local_f8) {
          if (local_f8 != (long **)0x0) {
            FUN_00ef1b74(&local_f8);
          }
        }
        else {
          if (local_170[6] != 0) {
            FUN_00ef1b74(ppplVar18);
          }
          local_170[6] = (long)local_f8;
          if (local_f8 != (long **)0x0) {
            FUN_00ef4ba0(&local_f8,local_f8,ppplVar18);
          }
        }
      }
      lVar9 = FUN_00f09ad4(local_c8,0);
      local_88._0_2_ = 0x101;
      if (lVar9 != *local_170) {
        if (*(byte *)(local_170 + 2) < 0x11) {
          local_170 = (long *)FUN_00e9acd4(0x2f,local_170,lVar9,0);
        }
        else {
          local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
          local_170 = (long *)FUN_00ed54bc(0x2f,local_170,lVar9,&local_50,0);
          plVar11 = local_d0;
          if (local_d8 != 0) {
            FUN_00e7cee0(local_d8 + 0x28,local_170);
            if (local_170 == (long *)0x0) {
              _DAT_00000008 = plVar11;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xba55e8);
              (*pcVar6)();
            }
            lVar9 = *plVar11;
            local_170[4] = (long)plVar11;
            local_170[3] = lVar9;
            *(long **)(lVar9 + 8) = local_170 + 3;
            *plVar11 = (long)(local_170 + 3);
          }
          FUN_00f115ec(local_170,&local_98,1);
          if (local_e0 != (long **)0x0) {
            local_f8 = local_e0;
            ppplVar18 = (long ***)(local_170 + 6);
            FUN_00ef4498(&local_f8,local_e0,2);
            if (ppplVar18 == &local_f8) {
              if (local_f8 != (long **)0x0) {
                FUN_00ef1b74(&local_f8);
              }
            }
            else {
              if (local_170[6] != 0) {
                FUN_00ef1b74(ppplVar18);
              }
              local_170[6] = (long)local_f8;
              if (local_f8 != (long **)0x0) {
                FUN_00ef4ba0(&local_f8,local_f8,ppplVar18);
              }
            }
          }
        }
      }
      local_98 = (long **)0x12a3b10;
      lVar9 = *(long *)(param_1 + 0x28);
      local_88 = (long *)CONCAT62(local_88._2_6_,0x103);
      uVar10 = FUN_00f04f3c(local_c8);
      local_f8 = (long **)FUN_00e9566c(uVar10,0,0);
      uVar10 = FUN_00f04f3c(local_c8);
      local_f0 = FUN_00e9566c(uVar10,1,0);
      if (*(byte *)(plVar12 + 2) < 0x11) {
        local_50._0_5_ = (uint5)(uint)local_50;
        plVar11 = (long *)FUN_00e9b3a8(lVar9,plVar12,&local_f8,2,0,&local_50,0);
      }
      else {
        local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
        if (lVar9 == 0) {
          lVar9 = *plVar12;
          if (*(char *)(lVar9 + 8) == '\x10') {
            lVar9 = *(long *)(**(long **)(lVar9 + 0x10) + 0x18);
          }
          else {
            lVar9 = *(long *)(lVar9 + 0x18);
          }
        }
        plVar11 = (long *)FUN_00f0bbf8(0x48,3);
        uVar10 = FUN_00ed321c(lVar9,&local_f8,2);
        lVar20 = *plVar12;
        if (*(char *)(lVar20 + 8) == '\x10') {
          uVar10 = FUN_00f09308(uVar10,*(uint *)(**(long **)(lVar20 + 0x10) + 8) >> 8);
          lVar20 = *plVar12;
          if (*(char *)(lVar20 + 8) == '\x10') goto LAB_00ba50dc;
LAB_00ba4a18:
          plVar17 = *local_f8;
          cVar5 = (char)plVar17[1];
          puVar15 = &local_f0;
          while (cVar5 != '\x10') {
            if (puVar15 == (undefined8 *)&local_e8) goto LAB_00ba4a58;
            plVar17 = *(long **)*puVar15;
            puVar15 = puVar15 + 1;
            cVar5 = (char)plVar17[1];
          }
          uVar10 = FUN_00f08c08(uVar10,(int)plVar17[4]);
        }
        else {
          uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar20 + 8) >> 8);
          lVar20 = *plVar12;
          if (*(char *)(lVar20 + 8) != '\x10') goto LAB_00ba4a18;
LAB_00ba50dc:
          uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar20 + 0x20));
        }
LAB_00ba4a58:
        FUN_00ecda34(plVar11,uVar10,0x21,plVar11 + -9,3,0);
        plVar11[7] = lVar9;
        lVar9 = FUN_00ed321c(lVar9,&local_f8,2);
        plVar11[8] = lVar9;
        FUN_00ed2fec(plVar11,plVar12,&local_f8,2,&local_50);
        plVar12 = local_d0;
        if (local_d8 != 0) {
          FUN_00e7cee0(local_d8 + 0x28,plVar11);
          lVar9 = *plVar12;
          plVar11[3] = lVar9;
          plVar11[4] = (long)plVar12;
          *(long **)(lVar9 + 8) = plVar11 + 3;
          *plVar12 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,&local_98,1);
        if (local_e0 != (long **)0x0) {
          local_110[0] = local_e0;
          ppplVar18 = (long ***)(plVar11 + 6);
          FUN_00ef4498(local_110,local_e0,2);
          if (ppplVar18 == local_110) {
            if (local_110[0] != (long **)0x0) {
              FUN_00ef1b74(ppplVar18);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(ppplVar18);
            }
            plVar11[6] = (long)local_110[0];
            if (local_110[0] != (long **)0x0) {
              FUN_00ef4ba0(local_110,local_110[0],ppplVar18);
            }
          }
        }
      }
      local_88 = (long *)CONCAT62(local_88._2_6_,0x100);
      local_98 = (long **)0x12a3b28;
      local_88 = (long *)CONCAT71(local_88._1_7_,3);
      uVar10 = **(undefined8 **)(*plVar11 + 0x10);
      local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
      lVar9 = FUN_00f0bbf8(0x40,1);
      FUN_00ed2af8(lVar9,uVar10,plVar11,&local_50,1,0);
      plVar11 = local_d0;
      if (local_d8 != 0) {
        FUN_00e7cee0(local_d8 + 0x28,lVar9);
        lVar20 = *plVar11;
        *(long *)(lVar9 + 0x18) = lVar20;
        *(long **)(lVar9 + 0x20) = plVar11;
        *(long *)(lVar20 + 8) = lVar9 + 0x18;
        *plVar11 = lVar9 + 0x18;
      }
      FUN_00f115ec(lVar9,&local_98,1);
      if (local_e0 != (long **)0x0) {
        local_f8 = local_e0;
        ppplVar18 = (long ***)(lVar9 + 0x30);
        FUN_00ef4498(&local_f8,local_e0,2);
        if (ppplVar18 == &local_f8) {
          if (local_f8 != (long **)0x0) {
            FUN_00ef1b74(&local_f8);
          }
        }
        else {
          if (*(long *)(lVar9 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar18);
          }
          *(long ***)(lVar9 + 0x30) = local_f8;
          if (local_f8 != (long **)0x0) {
            FUN_00ef4ba0(&local_f8,local_f8,ppplVar18);
          }
        }
      }
      lVar20 = puVar24[1];
      local_50 = &local_40;
      local_48 = 0x800000000;
      if (lVar20 == 0) {
        uVar14 = 0;
        lVar25 = 0;
      }
      else {
        lVar25 = 0;
        lVar13 = lVar20;
        do {
          lVar13 = *(long *)(lVar13 + 8);
          lVar25 = lVar25 + 1;
        } while (lVar13 != 0);
        if (lVar25 < 9) {
          pplVar23 = &local_40;
        }
        else {
          FUN_00ffe354(&local_50,&local_40,lVar25,8);
          pplVar23 = local_50 + (local_48 & 0xffffffff);
        }
        do {
          plVar11 = (long *)FUN_00f0b6b8(lVar20);
          *pplVar23 = plVar11;
          lVar20 = *(long *)(lVar20 + 8);
          pplVar23 = pplVar23 + 1;
        } while (lVar20 != 0);
        uVar14 = local_48 & 0xffffffff;
      }
      uVar14 = lVar25 + uVar14;
      local_48 = CONCAT44(local_48._4_4_,(int)uVar14);
      while ((int)uVar14 != 0) {
        while( true ) {
          uVar26 = uVar14 & 0xffffffff;
          uVar21 = uVar26 - 1;
          uVar14 = uVar21 & 0xffffffff;
          plVar11 = local_50[uVar26 - 1];
          local_48 = CONCAT44(local_48._4_4_,(int)uVar21);
          if (((char)plVar11[2] != 'W') || ((int)plVar11[8] != 1)) break;
          if (*(int *)plVar11[7] == 0) {
            FUN_00f11284(plVar11,local_170);
          }
          else if (*(int *)plVar11[7] == 1) {
            FUN_00f11284(plVar11,lVar9);
          }
          if (plVar11[1] == 0) {
            FUN_00ecdbac(plVar11);
          }
          else {
          }
          uVar14 = (ulong)(uint)local_48;
          if ((uint)local_48 == 0) goto LAB_00ba4130;
        }
      }
LAB_00ba4130:
      if (puVar24[1] != 0) {
        puVar15 = (undefined8 *)FUN_00e939c8(*puVar24);
        lVar20 = *(long *)(lVar9 + 0x28);
        plVar11 = *(long **)(lVar9 + 0x20);
        local_80 = FUN_00e7ced4(lVar20);
        local_98 = (long **)0x0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_90 = lVar20;
        local_88 = plVar11;
        if (plVar11 != (long *)(lVar20 + 0x28)) {
          if (plVar11 == (long *)0x0) {
LAB_00ba498c:
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xba4998);
            (*pcVar6)();
          }
          local_f8 = (long **)plVar11[3];
          if (local_f8 == (long **)0x0) {
            local_98 = (long **)0x0;
          }
          else {
            FUN_00ef4498(&local_f8,local_f8,2);
            if (local_98 != (long **)0x0) {
              FUN_00ef1b74(&local_98);
            }
            local_98 = local_f8;
            if (local_f8 != (long **)0x0) {
              FUN_00ef4ba0(&local_f8,local_f8,&local_98);
            }
          }
        }
        local_11c = 0;
        local_110[0] = (long **)0x12a3b40;
        local_ff = 1;
        local_100 = 3;
        if ((*(byte *)(puVar15 + 2) < 0x11) && (*(byte *)(local_170 + 2) < 0x11)) {
          puVar16 = (undefined8 *)FUN_00e9bce8(puVar15,local_170,&local_11c,1,0);
        }
        else {
          local_e8 = 1;
          local_e7 = 1;
          puVar16 = (undefined8 *)FUN_00f0bbf8(0x58,2);
          FUN_00ecda34(puVar16,*puVar15,0x40,puVar16 + -6,2,0);
          puVar16[7] = puVar16 + 9;
          *(undefined4 *)((long)puVar16 + 0x44) = 4;
          *(undefined4 *)(puVar16 + 8) = 0;
          FUN_00ed3e98(puVar16,puVar15,local_170,&local_11c,1,&local_f8);
          plVar11 = local_88;
          if (local_90 != 0) {
            FUN_00e7cee0(local_90 + 0x28,puVar16);
            lVar20 = *plVar11;
            puVar16[3] = lVar20;
            puVar16[4] = plVar11;
            *(undefined8 **)(lVar20 + 8) = puVar16 + 3;
            *plVar11 = (long)(puVar16 + 3);
          }
          FUN_00f115ec(puVar16,local_110,1);
          if (local_98 != (long **)0x0) {
            local_118 = local_98;
            ppplVar18 = (long ***)(puVar16 + 6);
            FUN_00ef4498(&local_118,local_98,2);
            if (ppplVar18 == &local_118) {
              if (local_118 != (long **)0x0) {
                FUN_00ef1b74(ppplVar18);
              }
            }
            else {
              if (puVar16[6] != 0) {
                FUN_00ef1b74(ppplVar18);
              }
              puVar16[6] = local_118;
              if (local_118 != (long **)0x0) {
                FUN_00ef4ba0(&local_118,local_118,ppplVar18);
              }
            }
          }
        }
        local_158 = &local_11c;
        local_11c = 1;
        local_ff = 1;
        local_110[0] = (long **)0x12a3b40;
        local_100 = 3;
        if ((*(byte *)(puVar16 + 2) < 0x11) && (*(byte *)(lVar9 + 0x10) < 0x11)) {
          uVar10 = FUN_00e9bce8(puVar16,lVar9,local_158,1,0);
          FUN_00f11284(puVar24,uVar10);
        }
        else {
          local_e8 = 1;
          local_e7 = 1;
          lVar20 = FUN_00f0bbf8(0x58,2);
          FUN_00ecda34(lVar20,*puVar16,0x40,lVar20 + -0x30,2,0);
          *(long *)(lVar20 + 0x38) = lVar20 + 0x48;
          *(undefined4 *)(lVar20 + 0x44) = 4;
          *(undefined4 *)(lVar20 + 0x40) = 0;
          FUN_00ed3e98(lVar20,puVar16,lVar9,local_158,1,&local_f8);
          plVar11 = local_88;
          if (local_90 != 0) {
            FUN_00e7cee0(local_90 + 0x28,lVar20);
            lVar9 = *plVar11;
            *(long *)(lVar20 + 0x18) = lVar9;
            *(long **)(lVar20 + 0x20) = plVar11;
            *(long *)(lVar9 + 8) = lVar20 + 0x18;
            *plVar11 = lVar20 + 0x18;
          }
          FUN_00f115ec(lVar20,local_110,1);
          if (local_98 != (long **)0x0) {
            ppplVar18 = (long ***)(lVar20 + 0x30);
            local_118 = local_98;
            FUN_00ef4498(&local_118,local_98,2);
            if (ppplVar18 == &local_118) {
              if (local_118 != (long **)0x0) {
                FUN_00ef1b74(ppplVar18);
              }
            }
            else {
              if (*(long *)(lVar20 + 0x30) != 0) {
                FUN_00ef1b74(ppplVar18);
              }
              *(long ***)(lVar20 + 0x30) = local_118;
              if (local_118 != (long **)0x0) {
                FUN_00ef4ba0(&local_118,local_118,ppplVar18);
              }
            }
          }
          FUN_00f11284(puVar24,lVar20);
        }
        if (local_98 != (long **)0x0) {
          FUN_00ef1b74(&local_98);
        }
      }
      if (local_50 != &local_40) {
        free(local_50);
      }
      if (local_e0 != (long **)0x0) {
        FUN_00ef1b74(&local_e0);
      }
      param_3 = param_3 + 1;
    } while (puVar2 != param_3);
  }
  local_138 = &local_f8;
  local_150 = &local_98;
  lVar22 = FUN_00e7d0bc(lVar22 + -0x18);
  local_38 = FUN_00f0e9b0();
  local_50 = (long **)0x0;
  local_40 = (long *)(lVar22 + 0x18);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_48 = *(long *)(lVar22 + 0x28);
  local_98 = *(long ***)(lVar22 + 0x30);
  if (local_98 == (long **)0x0) {
    local_50 = (long **)0x0;
  }
  else {
    FUN_00ef4498(local_150,local_98,2);
    if (local_50 != (long **)0x0) {
      FUN_00ef1b74(&local_50);
    }
    local_50 = local_98;
    if (local_98 != (long **)0x0) {
      FUN_00ef4ba0(local_150,local_98,&local_50);
    }
  }
  plVar11 = (long *)FUN_00ec7548(param_2);
  local_e0 = (long **)0x12a3b50;
  plVar12 = *(long **)(param_1 + 0x88);
  lVar22 = *(long *)(param_1 + 0x38);
  local_d0 = (long *)CONCAT62(local_d0._2_6_,0x103);
  uVar10 = FUN_00f04f3c(local_38);
  local_f8 = (long **)FUN_00e9566c(uVar10,0,0);
  uVar10 = FUN_00f04f3c(local_38);
  local_f0 = FUN_00e9566c(uVar10,3,0);
  if (*(byte *)(plVar12 + 2) < 0x11) {
    local_98._0_5_ = (uint5)(uint)local_98;
    lVar9 = FUN_00e9b3a8(lVar22,plVar12,local_138,2,0,local_150,0);
  }
  else {
    local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
    if (lVar22 == 0) {
      lVar22 = *plVar12;
      if (*(char *)(lVar22 + 8) == '\x10') {
        lVar22 = *(long *)(**(long **)(lVar22 + 0x10) + 0x18);
      }
      else {
        lVar22 = *(long *)(lVar22 + 0x18);
      }
    }
    lVar9 = FUN_00f0bbf8(0x48,3);
    uVar10 = FUN_00ed321c(lVar22,local_138,2);
    lVar20 = *plVar12;
    if (*(char *)(lVar20 + 8) == '\x10') {
      lVar20 = **(long **)(lVar20 + 0x10);
    }
    uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar20 + 8) >> 8);
    if (*(char *)(*plVar12 + 8) == '\x10') {
      uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(*plVar12 + 0x20));
    }
    else {
      plVar17 = *local_f8;
      if ((char)plVar17[1] != '\x10') {
        ppplVar18 = local_138;
        do {
          ppplVar18 = ppplVar18 + 1;
          if (ppplVar18 == (long ***)&local_e8) goto LAB_00ba5190;
          plVar17 = **ppplVar18;
        } while ((char)plVar17[1] != '\x10');
      }
      uVar10 = FUN_00f08c08(uVar10,(int)plVar17[4]);
    }
LAB_00ba5190:
    FUN_00ecda34(lVar9,uVar10,0x21,lVar9 + -0x48,3,0);
    *(long *)(lVar9 + 0x38) = lVar22;
    uVar10 = FUN_00ed321c(lVar22,local_138,2);
    *(undefined8 *)(lVar9 + 0x40) = uVar10;
    FUN_00ed2fec(lVar9,plVar12,local_138,2,local_150);
    plVar12 = local_40;
    if (local_48 != 0) {
      FUN_00e7cee0(local_48 + 0x28,lVar9);
      lVar22 = *plVar12;
      *(long *)(lVar9 + 0x18) = lVar22;
      *(long **)(lVar9 + 0x20) = plVar12;
      *(long *)(lVar22 + 8) = lVar9 + 0x18;
      *plVar12 = lVar9 + 0x18;
    }
    FUN_00f115ec(lVar9,&local_e0,1);
    if (local_50 != (long **)0x0) {
      local_110[0] = local_50;
      ppplVar18 = (long ***)(lVar9 + 0x30);
      FUN_00ef4498(local_110,local_50,2);
      if (ppplVar18 == local_110) {
        if (local_110[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar18);
        }
      }
      else {
        if (*(long *)(lVar9 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar18);
        }
        *(long ***)(lVar9 + 0x30) = local_110[0];
        if (local_110[0] != (long **)0x0) {
          FUN_00ef4ba0(local_110,local_110[0],ppplVar18);
        }
      }
    }
  }
  lVar22 = FUN_00f09ad4(local_38,0);
  local_d0 = (long *)CONCAT62(local_d0._2_6_,0x101);
  if (lVar22 != *plVar11) {
    if (*(byte *)(plVar11 + 2) < 0x11) {
      plVar11 = (long *)FUN_00e9acd4(0x30,plVar11,lVar22,0);
    }
    else {
      local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
      plVar11 = (long *)FUN_00ed54bc(0x30,plVar11,lVar22,local_150,0);
      plVar12 = local_40;
      if (local_48 != 0) {
        FUN_00e7cee0(local_48 + 0x28,plVar11);
        if (plVar11 == (long *)0x0) {
          _DAT_00000008 = plVar12;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xba5744);
          (*pcVar6)();
        }
        lVar22 = *plVar12;
        plVar11[4] = (long)plVar12;
        plVar11[3] = lVar22;
        *(long **)(lVar22 + 8) = plVar11 + 3;
        *plVar12 = (long)(plVar11 + 3);
      }
      FUN_00f115ec(plVar11,&local_e0,1);
      if (local_50 != (long **)0x0) {
        local_f8 = local_50;
        ppplVar18 = (long ***)(plVar11 + 6);
        FUN_00ef4498(local_138,local_50,2);
        if (ppplVar18 == local_138) {
          if (local_f8 != (long **)0x0) {
            FUN_00ef1b74(local_138);
          }
        }
        else {
          if (plVar11[6] != 0) {
            FUN_00ef1b74(ppplVar18);
          }
          plVar11[6] = (long)local_f8;
          if (local_f8 != (long **)0x0) {
            FUN_00ef4ba0(local_138,local_f8,ppplVar18);
          }
        }
      }
    }
  }
  lVar22 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar22,plVar11,lVar9,1,0);
  plVar11 = local_40;
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  if (local_48 == 0) {
    FUN_00f115ec(lVar22,local_150,1);
    pplVar23 = local_f8;
    local_f8 = local_50;
  }
  else {
    FUN_00e7cee0(local_48 + 0x28,lVar22);
    lVar9 = *plVar11;
    *(long *)(lVar22 + 0x18) = lVar9;
    *(long **)(lVar22 + 0x20) = plVar11;
    *(long *)(lVar9 + 8) = lVar22 + 0x18;
    *plVar11 = lVar22 + 0x18;
    FUN_00f115ec(lVar22,local_150,1);
    pplVar23 = local_f8;
    local_f8 = local_50;
  }
  local_50 = local_f8;
  if (local_f8 != (long **)0x0) {
    ppplVar18 = (long ***)(lVar22 + 0x30);
    FUN_00ef4498(local_138,local_f8,2);
    if (ppplVar18 == local_138) {
      pplVar23 = local_f8;
      if (local_f8 != (long **)0x0) {
        FUN_00ef1b74(local_138);
        pplVar23 = local_f8;
      }
    }
    else {
      if (*(long *)(lVar22 + 0x30) != 0) {
        FUN_00ef1b74(ppplVar18);
      }
      *(long ***)(lVar22 + 0x30) = local_f8;
      pplVar23 = local_f8;
      if (local_f8 != (long **)0x0) {
        FUN_00ef4ba0(local_138,local_f8,ppplVar18);
        pplVar23 = local_f8;
      }
    }
  }
  local_f8 = pplVar23;
  lVar20 = local_18;
  lVar9 = local_20;
  plVar11 = *(long **)(param_1 + 0x70);
  local_e0 = (long **)0x12a3b60;
  local_d0 = (long *)CONCAT62(local_d0._2_6_,0x100);
  local_d0 = (long *)CONCAT71(local_d0._1_7_,3);
  lVar22 = local_20 + local_18 * 0x20;
  lVar25 = **(long **)(*plVar11 + 0x10);
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  if (lVar22 == local_20) {
    plVar17 = (long *)FUN_00f0bc48(0x48,1,(int)local_18 << 4);
    plVar12 = plVar17 + -3;
    iVar19 = 1;
    uVar10 = **(undefined8 **)(lVar25 + 0x10);
  }
  else {
    iVar19 = 0;
    lVar13 = local_20;
    do {
      lVar1 = lVar13 + 0x20;
      iVar19 = iVar19 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
      lVar13 = lVar1;
    } while (lVar22 != lVar1);
    plVar17 = (long *)FUN_00f0bc48(0x48,iVar19 + 1,(int)local_18 << 4);
    uVar8 = 0;
    uVar10 = **(undefined8 **)(lVar25 + 0x10);
    lVar13 = lVar9;
    do {
      lVar1 = lVar13 + 0x20;
      uVar8 = uVar8 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
      lVar13 = lVar1;
    } while (lVar22 != lVar1);
    iVar19 = 0;
    plVar12 = plVar17 + (ulong)uVar8 * -3 + -3;
    lVar13 = lVar9;
    do {
      lVar1 = lVar13 + 0x20;
      iVar19 = iVar19 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
      lVar13 = lVar1;
    } while (lVar22 != lVar1);
    iVar19 = iVar19 + 1;
    lVar22 = lVar9;
  }
  FUN_00ecda34(plVar17,uVar10,0x37,plVar12,iVar19,0);
  plVar17[7] = 0;
  FUN_00ed19b4(plVar17,lVar25,plVar11,0,0,lVar22,lVar20,local_150);
  uVar3 = local_28;
  bVar4 = *(byte *)(plVar17 + 2);
  if (bVar4 < 0x18) {
    if (bVar4 != 5) goto LAB_00ba4780;
    uVar8 = (uint)*(ushort *)((long)plVar17 + 0x12);
  }
  else {
    uVar8 = bVar4 - 0x18;
  }
  if (uVar8 != 0x35) {
    if ((0x34 < uVar8) && (uVar8 - 0x3c < 3)) goto LAB_00ba4780;
    cVar5 = *(char *)(*plVar17 + 8);
    if (cVar5 == '\x10') {
      cVar5 = *(char *)(**(long **)(*plVar17 + 0x10) + 8);
    }
    if (5 < (byte)(cVar5 - 1U)) goto LAB_00ba4780;
  }
  if (local_30 != 0) {
    FUN_00efbf54(plVar17,3);
  }
  FUN_00ecdf6c(plVar17,uVar3);
LAB_00ba4780:
  plVar11 = local_40;
  if (local_48 != 0) {
    FUN_00e7cee0(local_48 + 0x28,plVar17);
    lVar22 = *plVar11;
    plVar17[4] = (long)plVar11;
    plVar17[3] = lVar22;
    *(long **)(lVar22 + 8) = plVar17 + 3;
    *plVar11 = (long)(plVar17 + 3);
  }
  FUN_00f115ec(plVar17,&local_e0,1);
  if (local_50 != (long **)0x0) {
    local_98 = local_50;
    ppplVar18 = (long ***)(plVar17 + 6);
    FUN_00ef4498(local_150,local_50,2);
    if (ppplVar18 == local_150) {
      if (local_98 != (long **)0x0) {
        FUN_00ef1b74(local_150);
      }
    }
    else {
      if (plVar17[6] != 0) {
        FUN_00ef1b74(ppplVar18);
      }
      plVar17[6] = (long)local_98;
      if (local_98 != (long **)0x0) {
        FUN_00ef4ba0(local_150,local_98,ppplVar18);
      }
    }
  }
  local_e0 = (long **)0x12a1fd8;
  plVar11 = *(long **)(param_1 + 0x88);
  lVar22 = *(long *)(param_1 + 0x38);
  local_d0 = (long *)CONCAT62(local_d0._2_6_,0x103);
  uVar10 = FUN_00f04f3c(local_38);
  local_f8 = (long **)FUN_00e9566c(uVar10,0,0);
  uVar10 = FUN_00f04f3c(local_38);
  local_f0 = FUN_00e9566c(uVar10,4,0);
  if (*(byte *)(plVar11 + 2) < 0x11) {
    local_98._0_5_ = (uint5)(uint)local_98;
    lVar9 = FUN_00e9b3a8(lVar22,plVar11,local_138,2,0,local_150,0);
  }
  else {
    local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
    if (lVar22 == 0) {
      lVar22 = *plVar11;
      if (*(char *)(lVar22 + 8) == '\x10') {
        lVar22 = *(long *)(**(long **)(lVar22 + 0x10) + 0x18);
      }
      else {
        lVar22 = *(long *)(lVar22 + 0x18);
      }
    }
    lVar9 = FUN_00f0bbf8(0x48,3);
    uVar10 = FUN_00ed321c(lVar22,local_138,2);
    lVar20 = *plVar11;
    if (*(char *)(lVar20 + 8) == '\x10') {
      lVar20 = **(long **)(lVar20 + 0x10);
    }
    uVar10 = FUN_00f09308(uVar10,*(uint *)(lVar20 + 8) >> 8);
    if (*(char *)(*plVar11 + 8) == '\x10') {
      uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(*plVar11 + 0x20));
    }
    else {
      plVar12 = *local_f8;
      if ((char)plVar12[1] != '\x10') {
        ppplVar18 = local_138;
        do {
          ppplVar18 = ppplVar18 + 1;
          if (ppplVar18 == (long ***)&local_e8) goto LAB_00ba5448;
          plVar12 = **ppplVar18;
        } while ((char)plVar12[1] != '\x10');
      }
      uVar10 = FUN_00f08c08(uVar10,(int)plVar12[4]);
    }
LAB_00ba5448:
    FUN_00ecda34(lVar9,uVar10,0x21,lVar9 + -0x48,3,0);
    *(long *)(lVar9 + 0x38) = lVar22;
    uVar10 = FUN_00ed321c(lVar22,local_138,2);
    *(undefined8 *)(lVar9 + 0x40) = uVar10;
    FUN_00ed2fec(lVar9,plVar11,local_138,2,local_150);
    plVar11 = local_40;
    if (local_48 != 0) {
      FUN_00e7cee0(local_48 + 0x28,lVar9);
      lVar22 = *plVar11;
      *(long *)(lVar9 + 0x18) = lVar22;
      *(long **)(lVar9 + 0x20) = plVar11;
      *(long *)(lVar22 + 8) = lVar9 + 0x18;
      *plVar11 = lVar9 + 0x18;
    }
    FUN_00f115ec(lVar9,&local_e0,1);
    if (local_50 != (long **)0x0) {
      local_110[0] = local_50;
      ppplVar18 = (long ***)(lVar9 + 0x30);
      FUN_00ef4498(local_110,local_50,2);
      if (ppplVar18 == local_110) {
        if (local_110[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar18);
        }
      }
      else {
        if (*(long *)(lVar9 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar18);
        }
        *(long ***)(lVar9 + 0x30) = local_110[0];
        if (local_110[0] != (long **)0x0) {
          FUN_00ef4ba0(local_110,local_110[0],ppplVar18);
        }
      }
    }
  }
  lVar22 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar22,plVar17,lVar9,1,0);
  plVar11 = local_40;
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  if (local_48 != 0) {
    FUN_00e7cee0(local_48 + 0x28,lVar22);
    lVar9 = *plVar11;
    *(long *)(lVar22 + 0x18) = lVar9;
    *(long **)(lVar22 + 0x20) = plVar11;
    *(long *)(lVar9 + 8) = lVar22 + 0x18;
    *plVar11 = lVar22 + 0x18;
  }
  FUN_00f115ec(lVar22,local_150,1);
  if (local_50 == (long **)0x0) {
    return *(undefined8 *)(param_1 + 0x88);
  }
  local_e0 = local_50;
  ppplVar18 = (long ***)(lVar22 + 0x30);
  FUN_00ef4498(&local_e0,local_50,2);
  if (ppplVar18 == &local_e0) {
    if (local_e0 != (long **)0x0) {
      FUN_00ef1b74(&local_e0);
    }
  }
  else {
    if (*(long *)(lVar22 + 0x30) != 0) {
      FUN_00ef1b74(ppplVar18);
    }
    *(long ***)(lVar22 + 0x30) = local_e0;
    if (local_e0 != (long **)0x0) {
      FUN_00ef4ba0(&local_e0,local_e0,ppplVar18);
    }
  }
  uVar10 = *(undefined8 *)(param_1 + 0x88);
  if (local_50 != (long **)0x0) {
    FUN_00ef1b74(&local_50);
  }
  return uVar10;
}

