// 功能：功能未能确认；可见将 2 写入 pplVar14 偏移 7 处的操作。
// rea decompile_all
// name: FUN_0061b7bc
// address: 0x61b7bc
// body: available
// range: 0x61b7bc-0x61c32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0061b7bc(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  long ***ppplVar1;
  long **pplVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long **pplVar14;
  long **pplVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  long local_d8;
  long local_d0;
  long **local_c8;
  long **local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long **local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  long **local_90;
  long local_88;
  long *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long **local_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  plVar12 = (long *)(param_1 + 0x18);
  uVar5 = FUN_00e7ced4(*(undefined8 *)(param_1 + 0x28));
  local_78 = FUN_00f0e9b0(param_1);
  local_90 = (long **)0x0;
  local_88 = *(long *)(param_1 + 0x28);
  local_48 = *(long ***)(param_1 + 0x30);
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_80 = plVar12;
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
  uVar5 = FUN_00f04f30(uVar5);
  lVar6 = FUN_00e9566c(uVar5,0,0);
  local_98 = 1;
  local_97 = 1;
  if ((*(byte *)(param_5 + 2) < 0x11) && (*(byte *)(lVar6 + 0x10) < 0x11)) {
    lVar7 = FUN_00e9ba8c(0x20,param_5,lVar6,0);
  }
  else {
    local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
    lVar7 = FUN_00f0bbf8(0x38,2);
    puVar21 = (undefined8 *)*param_5;
    if (*(char *)(puVar21 + 1) == '\x10') {
      uVar5 = FUN_00f04f18(*puVar21);
      uVar5 = FUN_00f08c08(uVar5,*(undefined4 *)(puVar21 + 4));
    }
    else {
      uVar5 = FUN_00f04f18(*puVar21);
    }
    FUN_00ed5bb0(lVar7,uVar5,0x34,0x20,param_5,lVar6,&local_48,0,0);
    plVar16 = local_80;
    if (local_88 == 0) {
      FUN_00f115ec(lVar7,local_a8,1);
      if (local_90 == (long **)0x0) goto LAB_0061b96c;
    }
    else {
      FUN_00e7cee0(local_88 + 0x28,lVar7);
      lVar6 = *plVar16;
      *(long *)(lVar7 + 0x18) = lVar6;
      *(long **)(lVar7 + 0x20) = plVar16;
      *(long *)(lVar6 + 8) = lVar7 + 0x18;
      *plVar16 = lVar7 + 0x18;
      FUN_00f115ec(lVar7,local_a8,1);
      if (local_90 == (long **)0x0) goto LAB_0061b96c;
    }
    ppplVar1 = (long ***)(lVar7 + 0x30);
    local_c0[0] = local_90;
    FUN_00ef4498(local_c0,local_90,2);
    if (ppplVar1 == local_c0) {
      if (local_c0[0] != (long **)0x0) {
        FUN_00ef1b74(ppplVar1);
      }
    }
    else {
      if (*(long *)(lVar7 + 0x30) != 0) {
        FUN_00ef1b74(ppplVar1);
      }
      *(long ***)(lVar7 + 0x30) = local_c0[0];
      if (local_c0[0] != (long **)0x0) {
        FUN_00ef4ba0(local_c0,local_c0[0],ppplVar1);
      }
    }
  }
LAB_0061b96c:
  FUN_00cad2b4(lVar7,param_1,&local_d8,&local_d0,0);
  lVar6 = FUN_0061ac54(local_d8,param_2,param_3,param_4,param_6);
  lVar7 = FUN_0061ac54(local_d0,param_2,param_3,param_4,param_6);
  plVar17 = *(long **)(local_d8 + 0x28);
  plVar16 = *(long **)(local_d0 + 0x28);
  lVar20 = **(long **)(*(long *)(param_2 + 0x18) + 0x10);
  if ((*(char *)(lVar20 + 8) == '\x10') && (uVar3 = FUN_00f04b50(lVar20), 0x20 < uVar3)) {
    lVar8 = FUN_00e939c8(lVar20);
    local_48 = &local_38;
    local_40 = 0x400000000;
    FUN_00f0e9b0(param_1);
    uVar5 = FUN_00f04f3c();
    if ((int)*(undefined8 *)(lVar20 + 0x20) != 0) {
      uVar3 = 0;
      do {
        uVar11 = FUN_00e9566c(uVar5,uVar3,0);
        lVar18 = local_d8;
        local_a8[0] = (long **)0x11d2c60;
        local_97 = 1;
        local_98 = 3;
        plVar12 = (long *)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(plVar12,lVar6,uVar11,local_a8,lVar18);
        lVar18 = local_d0;
        local_97 = 1;
        local_a8[0] = (long **)0x11d2c70;
        local_98 = 3;
        plVar13 = (long *)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(plVar13,lVar7,uVar11,local_a8,lVar18);
        lVar18 = *plVar13;
        local_97 = 1;
        local_a8[0] = (long **)0x11d2c80;
        local_98 = 3;
        pplVar14 = (long **)FUN_00f0bd04(0x40);
        FUN_00ecda34(pplVar14,lVar18,0x36,0,0,param_1);
        *(undefined4 *)(pplVar14 + 7) = 2;
        FUN_00f115ec(pplVar14,local_a8,1);
        FUN_00f0b9ec(pplVar14,*(undefined4 *)(pplVar14 + 7),1);
        uVar4 = *(uint *)((long)pplVar14 + 0x14) & 0xfffffff;
        if (uVar4 == *(uint *)(pplVar14 + 7)) {
          FUN_00ed10c4(pplVar14);
          uVar4 = *(uint *)((long)pplVar14 + 0x14) & 0xfffffff;
        }
        uVar4 = uVar4 + 1 & 0xfffffff;
        *(uint *)((long)pplVar14 + 0x14) = *(uint *)((long)pplVar14 + 0x14) & 0xf0000000 | uVar4;
        if ((*(byte *)((long)pplVar14 + 0x17) >> 6 & 1) == 0) {
          pplVar15 = pplVar14 + (ulong)uVar4 * -3;
        }
        else {
          pplVar15 = (long **)pplVar14[-1];
        }
        pplVar2 = pplVar15 + (ulong)(uVar4 - 1) * 3;
        if (pplVar15[(ulong)(uVar4 - 1) * 3] != (long *)0x0) {
          plVar10 = pplVar2[2];
          *(undefined8 *)((ulong)plVar10 & 0xfffffffffffffffc) = pplVar2[1];
          plVar19 = pplVar2[1];
          if (plVar19 != (long *)0x0) {
            plVar19[2] = plVar19[2] & 3U | (ulong)plVar10 & 0xfffffffffffffffc;
          }
        }
        *pplVar2 = plVar12;
        plVar10 = (long *)plVar12[1];
        pplVar2[1] = plVar10;
        if (plVar10 != (long *)0x0) {
          plVar10[2] = plVar10[2] & 3U | (ulong)(pplVar2 + 1);
        }
        pplVar2[2] = (long *)((ulong)(plVar12 + 1) | (ulong)pplVar2[2] & 3);
        plVar12[1] = (long)pplVar2;
        uVar9 = (ulong)*(uint *)((long)pplVar14 + 0x14) & 0xfffffff;
        if ((*(byte *)((long)pplVar14 + 0x17) >> 6 & 1) == 0) {
          pplVar15 = pplVar14 + uVar9 * -3;
        }
        else {
          pplVar15 = (long **)pplVar14[-1];
        }
        pplVar15[(ulong)((int)uVar9 - 1) + (ulong)*(uint *)(pplVar14 + 7) * 3 + 1] = plVar17;
        uVar4 = *(uint *)((long)pplVar14 + 0x14) & 0xfffffff;
        if (uVar4 == *(uint *)(pplVar14 + 7)) {
          FUN_00ed10c4(pplVar14);
          uVar4 = *(uint *)((long)pplVar14 + 0x14) & 0xfffffff;
        }
        uVar4 = uVar4 + 1 & 0xfffffff;
        *(uint *)((long)pplVar14 + 0x14) = *(uint *)((long)pplVar14 + 0x14) & 0xf0000000 | uVar4;
        if ((*(byte *)((long)pplVar14 + 0x17) >> 6 & 1) == 0) {
          pplVar15 = pplVar14 + (ulong)uVar4 * -3;
        }
        else {
          pplVar15 = (long **)pplVar14[-1];
        }
        pplVar2 = pplVar15 + (ulong)(uVar4 - 1) * 3;
        if (pplVar15[(ulong)(uVar4 - 1) * 3] != (long *)0x0) {
          plVar12 = pplVar2[2];
          *(undefined8 *)((ulong)plVar12 & 0xfffffffffffffffc) = pplVar2[1];
          plVar10 = pplVar2[1];
          if (plVar10 != (long *)0x0) {
            plVar10[2] = plVar10[2] & 3U | (ulong)plVar12 & 0xfffffffffffffffc;
          }
        }
        *pplVar2 = plVar13;
        plVar12 = (long *)plVar13[1];
        pplVar2[1] = plVar12;
        if (plVar12 != (long *)0x0) {
          plVar12[2] = plVar12[2] & 3U | (ulong)(pplVar2 + 1);
        }
        pplVar2[2] = (long *)((ulong)(plVar13 + 1) | (ulong)pplVar2[2] & 3);
        plVar13[1] = (long)pplVar2;
        uVar9 = (ulong)*(uint *)((long)pplVar14 + 0x14) & 0xfffffff;
        if ((*(byte *)((long)pplVar14 + 0x17) >> 6 & 1) == 0) {
          pplVar15 = pplVar14 + uVar9 * -3;
        }
        else {
          pplVar15 = (long **)pplVar14[-1];
        }
        pplVar15[(ulong)((int)uVar9 - 1) + (ulong)*(uint *)(pplVar14 + 7) * 3 + 1] = plVar16;
        local_a8[0] = pplVar14;
        if (local_40._4_4_ <= (uint)local_40) {
          FUN_00ffe354(&local_48,&local_38,0);
        }
        uVar3 = uVar3 + 1;
        local_48[(uint)local_40] = (long *)local_a8[0];
        local_40 = CONCAT44(local_40._4_4_,(uint)local_40 + 1);
        uVar4 = (uint)*(undefined8 *)(lVar20 + 0x20);
      } while (uVar3 < uVar4);
      if (uVar4 != 0) {
        uVar9 = 0;
        lVar6 = lVar8;
        do {
          uVar11 = FUN_00e9566c(uVar5,uVar9,0);
          plVar12 = local_48[uVar9];
          uVar3 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar3;
          local_a8[0] = (long **)0x11d2c90;
          local_97 = 1;
          local_98 = 3;
          lVar8 = FUN_00f0bbf8(0x38,3);
          FUN_00ed3620(lVar8,lVar6,plVar12,uVar11,local_a8,param_1);
          lVar6 = lVar8;
        } while (uVar3 < (uint)*(undefined8 *)(lVar20 + 0x20));
      }
    }
    if (local_48 != &local_38) {
      free(local_48);
    }
  }
  else {
    local_30 = FUN_00f0e9b0(param_1);
    local_48 = (long **)0x0;
    local_40 = *(long *)(param_1 + 0x28);
    local_a8[0] = *(long ***)(param_1 + 0x30);
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_38 = plVar12;
    if (local_a8[0] == (long **)0x0) {
      local_48 = (long **)0x0;
    }
    else {
      FUN_00ef4498(local_a8,local_a8[0],2);
      if (local_48 != (long **)0x0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_a8[0];
      if (local_a8[0] != (long **)0x0) {
        FUN_00ef4ba0(local_a8,local_a8[0],&local_48);
      }
    }
    local_b0 = 1;
    local_af = 1;
    local_98 = 1;
    local_97 = 1;
    lVar8 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar8,lVar20,0x36,0,0,0);
    *(undefined4 *)(lVar8 + 0x38) = 2;
    FUN_00f115ec(lVar8,local_a8,1);
    FUN_00f0b9ec(lVar8,*(undefined4 *)(lVar8 + 0x38),1);
    plVar12 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar8);
      lVar20 = *plVar12;
      *(long *)(lVar8 + 0x18) = lVar20;
      *(long **)(lVar8 + 0x20) = plVar12;
      *(long *)(lVar20 + 8) = lVar8 + 0x18;
      *plVar12 = lVar8 + 0x18;
    }
    FUN_00f115ec(lVar8,local_c0,1);
    if (local_48 != (long **)0x0) {
      ppplVar1 = (long ***)(lVar8 + 0x30);
      local_c8 = local_48;
      FUN_00ef4498(&local_c8,local_48,2);
      if (ppplVar1 == &local_c8) {
        if (local_c8 != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar8 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar8 + 0x30) = local_c8;
        if (local_c8 != (long **)0x0) {
          FUN_00ef4ba0(&local_c8,local_c8,ppplVar1);
        }
      }
      if (local_48 != (long **)0x0) {
        FUN_00ef1b74(&local_48);
      }
    }
    uVar3 = *(uint *)(lVar8 + 0x14) & 0xfffffff;
    if (uVar3 == *(uint *)(lVar8 + 0x38)) {
      FUN_00ed10c4(lVar8);
      uVar3 = *(uint *)(lVar8 + 0x14) & 0xfffffff;
    }
    uVar3 = uVar3 + 1 & 0xfffffff;
    *(uint *)(lVar8 + 0x14) = *(uint *)(lVar8 + 0x14) & 0xf0000000 | uVar3;
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      lVar20 = lVar8 + (ulong)uVar3 * -0x18;
    }
    else {
      lVar20 = *(long *)(lVar8 + -8);
    }
    lVar18 = (ulong)(uVar3 - 1) * 0x18;
    plVar12 = (long *)(lVar20 + lVar18);
    if (*(long *)(lVar20 + lVar18) != 0) {
      uVar9 = plVar12[2];
      *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
      lVar20 = plVar12[1];
      if (lVar20 != 0) {
        *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
      }
    }
    *plVar12 = lVar6;
    if (lVar6 != 0) {
      lVar20 = *(long *)(lVar6 + 8);
      plVar12[1] = lVar20;
      if (lVar20 != 0) {
        *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | (ulong)(plVar12 + 1);
      }
      plVar12[2] = lVar6 + 8U | plVar12[2] & 3U;
      *(long **)(lVar6 + 8) = plVar12;
    }
    uVar9 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      lVar6 = lVar8 + uVar9 * -0x18;
    }
    else {
      lVar6 = *(long *)(lVar8 + -8);
    }
    *(long **)(lVar6 + (ulong)*(uint *)(lVar8 + 0x38) * 0x18 + 8 + (ulong)((int)uVar9 - 1) * 8) =
         plVar17;
    uVar3 = *(uint *)(lVar8 + 0x14) & 0xfffffff;
    if (uVar3 == *(uint *)(lVar8 + 0x38)) {
      FUN_00ed10c4(lVar8);
      uVar3 = *(uint *)(lVar8 + 0x14) & 0xfffffff;
    }
    uVar3 = uVar3 + 1 & 0xfffffff;
    *(uint *)(lVar8 + 0x14) = *(uint *)(lVar8 + 0x14) & 0xf0000000 | uVar3;
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      lVar6 = lVar8 + (ulong)uVar3 * -0x18;
    }
    else {
      lVar6 = *(long *)(lVar8 + -8);
    }
    lVar20 = (ulong)(uVar3 - 1) * 0x18;
    plVar12 = (long *)(lVar6 + lVar20);
    if (*(long *)(lVar6 + lVar20) != 0) {
      uVar9 = plVar12[2];
      *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
      lVar6 = plVar12[1];
      if (lVar6 != 0) {
        *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
      }
    }
    *plVar12 = lVar7;
    if (lVar7 != 0) {
      lVar6 = *(long *)(lVar7 + 8);
      plVar12[1] = lVar6;
      if (lVar6 != 0) {
        *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar12 + 1);
      }
      plVar12[2] = lVar7 + 8U | plVar12[2] & 3U;
      *(long **)(lVar7 + 8) = plVar12;
    }
    uVar9 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      lVar6 = lVar8 + uVar9 * -0x18;
    }
    else {
      lVar6 = *(long *)(lVar8 + -8);
    }
    *(long **)(lVar6 + (ulong)*(uint *)(lVar8 + 0x38) * 0x18 + 8 + (ulong)((int)uVar9 - 1) * 8) =
         plVar16;
  }
  if (local_90 != (long **)0x0) {
    FUN_00ef1b74(&local_90);
  }
  return lVar8;
}

