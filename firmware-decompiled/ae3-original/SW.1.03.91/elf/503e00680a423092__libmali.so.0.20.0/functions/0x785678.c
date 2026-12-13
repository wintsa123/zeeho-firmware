// 功能：功能未能确认；可见对 memset、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00785678
// address: 0x785678
// body: available
// range: 0x785678-0x785f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00785678(long param_1,undefined8 **param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined8 **ppuVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 **ppuVar14;
  undefined8 ***pppuVar15;
  undefined8 uVar16;
  undefined8 ***pppuVar17;
  undefined8 **ppuVar18;
  undefined8 **ppuVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined8 *local_1c0;
  uint local_1a0;
  undefined8 ***local_190;
  undefined1 local_100 [16];
  undefined8 *local_e8;
  uint local_e0;
  undefined4 local_dc;
  undefined8 local_d8 [4];
  undefined8 **local_b8;
  undefined8 **local_b0;
  undefined8 local_a8;
  long alStack_a0 [4];
  undefined8 **local_80;
  undefined8 **ppuStack_78;
  undefined8 local_70;
  undefined8 *apuStack_68 [4];
  undefined8 **local_48;
  undefined8 *local_40;
  undefined8 **local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar2 = *(uint *)(param_3 + 8);
  iVar3 = *(int *)(param_3 + 0x18);
  ppuVar6 = *(undefined8 ***)(param_3 + 0x20);
  uVar1 = iVar3 + uVar2;
  local_e8 = local_d8;
  local_e0 = 0;
  local_dc = 4;
  ppuVar19 = *(undefined8 ***)(param_3 + 0x10);
  if (4 < uVar1) {
    FUN_00ffe354(&local_e8,local_e8,(ulong)uVar1,8);
  }
  local_e0 = uVar1;
  if (local_e8 != local_e8 + uVar1) {
    memset(local_e8,0,((long)(local_e8 + uVar1) - (long)(local_e8 + 1) & 0xfffffffffffffff8U) + 8);
  }
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = (undefined8 **)0x0;
  local_40 = param_2[5];
  local_38 = param_2 + 3;
  local_80 = (undefined8 **)param_2[6];
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_80 == (undefined8 **)0x0) {
    local_48 = (undefined8 **)0x0;
  }
  else {
    FUN_00ef4498(&local_80,local_80,2);
    if (local_48 != (undefined8 **)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_80;
    if (local_80 != (undefined8 **)0x0) {
      FUN_00ef4ba0(&local_80,local_80,&local_48);
    }
  }
  puVar7 = *(undefined8 **)(param_3 + 0x28);
  puVar12 = param_2[-3];
  ppuVar14 = *(undefined8 ***)*puVar7;
  uVar8 = *(undefined8 *)puVar7[0xc];
  ppuVar18 = *(undefined8 ***)puVar7[6];
  if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x785eac);
    (*pcVar5)();
  }
  if (*(char *)(puVar12 + 2) != '\0') goto LAB_00785870;
  iVar4 = *(int *)((long)puVar12 + 0x24);
  if (iVar4 == 0x5aa) {
    puVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 9];
    uVar9 = FUN_00f04b50(ppuVar19);
    local_1a0 = (uint)(uVar9 >> 3) & 0x1fffffff;
    local_80 = ppuVar19;
    lVar10 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x60),0x5aa,&local_80,1);
    puVar7 = local_e8;
    if (puVar12 == (undefined8 *)0x0) goto LAB_00785804;
    local_80 = ppuVar14;
    ppuStack_78 = ppuVar18;
    local_70 = uVar8;
    apuStack_68[0] = puVar12;
    local_100 = FUN_00f0c9c8(param_2);
    local_a8 = CONCAT62(local_a8._2_6_,0x100);
    local_a8 = CONCAT71(local_a8._1_7_,5);
    local_b8 = (undefined8 **)local_100;
    uVar11 = FUN_00780c50(&local_48,*(undefined8 *)(lVar10 + 0x18),lVar10,&local_80,4,&local_b8);
    *puVar7 = uVar11;
  }
  else {
    puVar12 = (undefined8 *)0x0;
    uVar9 = FUN_00f04b50(ppuVar19);
    local_1a0 = (uint)(uVar9 >> 3) & 0x1fffffff;
    local_80 = ppuVar19;
    lVar10 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x60),iVar4,&local_80,1);
LAB_00785804:
    puVar7 = local_e8;
    local_b8 = ppuVar14;
    local_b0 = ppuVar18;
    local_a8 = uVar8;
    local_100 = FUN_00f0c9c8(param_2);
    local_70 = CONCAT62(local_70._2_6_,0x105);
    local_80 = (undefined8 **)local_100;
    uVar11 = FUN_00780c50(&local_48,*(undefined8 *)(lVar10 + 0x18),lVar10,&local_b8,3,&local_80);
    *puVar7 = uVar11;
  }
  local_190 = &local_48;
  if (1 < uVar2) {
    uVar9 = (ulong)local_1a0;
    lVar20 = 8;
    do {
      if (local_1a0 < 0x10) {
        lVar13 = *(long *)(*(long *)(param_1 + 0xf0) + uVar9 * 8);
        if (lVar13 == 0) {
          lVar13 = FUN_00e9566c(**(undefined8 **)(param_1 + 0xe8),uVar9,0);
          *(long *)(*(long *)(param_1 + 0xf0) + uVar9 * 8) = lVar13;
        }
      }
      else {
        lVar13 = FUN_00e9566c(**(undefined8 **)(param_1 + 0xe8),uVar9,0);
      }
      local_a8 = CONCAT62(local_a8._2_6_,0x101);
      if ((*(byte *)(ppuVar18 + 2) < 0x11) && (*(byte *)(lVar13 + 0x10) < 0x11)) {
        ppuVar18 = (undefined8 **)FUN_00e9b090(ppuVar18,lVar13,0,0);
        if (puVar12 == (undefined8 *)0x0) goto LAB_00785d7c;
LAB_00785aa8:
        local_1c0 = local_e8;
        local_80 = ppuVar14;
        ppuStack_78 = ppuVar18;
        local_70 = uVar8;
        apuStack_68[0] = puVar12;
        auVar21 = FUN_00f0c9c8(param_2);
        local_a8 = CONCAT62(local_a8._2_6_,0x105);
        uVar16 = 4;
        uVar11 = *(undefined8 *)(lVar10 + 0x18);
        pppuVar15 = &local_80;
        pppuVar17 = &local_b8;
        local_b8 = (undefined8 **)local_100;
      }
      else {
        local_70 = CONCAT62(local_70._2_6_,0x101);
        ppuVar18 = (undefined8 **)FUN_00ed403c(0xc,ppuVar18,lVar13,&local_80,0);
        ppuVar19 = local_38;
        if (local_40 != (undefined8 *)0x0) {
          FUN_00e7cee0(local_40 + 5,ppuVar18);
          if (ppuVar18 == (undefined8 **)0x0) {
            _DAT_00000008 = ppuVar19;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x785e18);
            (*pcVar5)();
          }
          puVar7 = *ppuVar19;
          ppuVar18[4] = ppuVar19;
          ppuVar18[3] = puVar7;
          puVar7[1] = ppuVar18 + 3;
          *ppuVar19 = ppuVar18 + 3;
        }
        FUN_00f115ec(ppuVar18,&local_b8,1);
        if (local_48 != (undefined8 **)0x0) {
          local_100._0_8_ = local_48;
          ppuVar19 = ppuVar18 + 6;
          FUN_00ef4498(local_100,local_48,2);
          if (ppuVar19 == (undefined8 **)local_100) {
            if ((undefined8 **)local_100._0_8_ != (undefined8 **)0x0) {
              FUN_00ef1b74(local_100);
            }
          }
          else {
            if (ppuVar18[6] != (undefined8 *)0x0) {
              FUN_00ef1b74(ppuVar19);
            }
            *ppuVar19 = (undefined8 *)local_100._0_8_;
            if ((undefined8 **)local_100._0_8_ != (undefined8 **)0x0) {
              FUN_00ef4ba0(local_100,local_100._0_8_,ppuVar19);
            }
          }
        }
        if (puVar12 != (undefined8 *)0x0) goto LAB_00785aa8;
LAB_00785d7c:
        local_1c0 = local_e8;
        local_b8 = ppuVar14;
        local_b0 = ppuVar18;
        local_a8 = uVar8;
        auVar21 = FUN_00f0c9c8(param_2);
        local_70 = CONCAT62(local_70._2_6_,0x105);
        uVar16 = 3;
        uVar11 = *(undefined8 *)(lVar10 + 0x18);
        pppuVar15 = &local_b8;
        pppuVar17 = &local_80;
        local_80 = (undefined8 **)local_100;
      }
      local_100 = auVar21;
      uVar11 = FUN_00780c50(local_190,uVar11,lVar10,pppuVar15,uVar16,pppuVar17);
      *(undefined8 *)((long)local_1c0 + lVar20) = uVar11;
      lVar20 = lVar20 + 8;
    } while (lVar20 != ((ulong)(uVar2 - 2) + 2) * 8);
  }
  if (iVar3 != 0) {
    puVar7 = param_2[-3];
    if ((puVar7 == (undefined8 *)0x0) || (*(char *)(puVar7 + 2) != '\0')) {
LAB_00785870:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x78587c);
      (*pcVar5)();
    }
    local_80 = ppuVar6;
    lVar10 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x60),*(undefined4 *)((long)puVar7 + 0x24),
                          &local_80,1);
    if (local_1a0 < 0x10) {
      lVar20 = *(long *)(*(long *)(param_1 + 0xf0) + (ulong)local_1a0 * 8);
      if (lVar20 == 0) {
        lVar20 = FUN_00e9566c(**(undefined8 **)(param_1 + 0xe8),local_1a0,0);
        *(long *)(*(long *)(param_1 + 0xf0) + (ulong)local_1a0 * 8) = lVar20;
      }
    }
    else {
      lVar20 = FUN_00e9566c(**(undefined8 **)(param_1 + 0xe8),local_1a0,0);
    }
    local_a8 = CONCAT62(local_a8._2_6_,0x101);
    if ((*(byte *)(ppuVar18 + 2) < 0x11) && (*(byte *)(lVar20 + 0x10) < 0x11)) {
      ppuVar6 = (undefined8 **)FUN_00e9b090(ppuVar18,lVar20,0,0);
    }
    else {
      local_70 = CONCAT62(local_70._2_6_,0x101);
      ppuVar6 = (undefined8 **)FUN_00ed403c(0xc,ppuVar18,lVar20,&local_80,0);
      ppuVar19 = local_38;
      if (local_40 != (undefined8 *)0x0) {
        FUN_00e7cee0(local_40 + 5,ppuVar6);
        if (ppuVar6 == (undefined8 **)0x0) {
          _DAT_00000008 = ppuVar19;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x785f40);
          (*pcVar5)();
        }
        puVar7 = *ppuVar19;
        ppuVar6[4] = ppuVar19;
        ppuVar6[3] = puVar7;
        puVar7[1] = ppuVar6 + 3;
        *ppuVar19 = ppuVar6 + 3;
      }
      FUN_00f115ec(ppuVar6,&local_b8,1);
      FUN_003b8320(local_190,ppuVar6);
    }
    puVar7 = local_e8;
    if (puVar12 == (undefined8 *)0x0) {
      local_b8 = ppuVar14;
      local_b0 = ppuVar6;
      local_a8 = uVar8;
      auVar21 = FUN_00f0c9c8(param_2);
      local_70 = CONCAT62(local_70._2_6_,0x105);
      local_80 = (undefined8 **)local_100;
      local_100 = auVar21;
      uVar8 = FUN_00780c50(local_190,*(undefined8 *)(lVar10 + 0x18),lVar10,&local_b8,3,&local_80);
      puVar7[uVar2] = uVar8;
    }
    else {
      local_80 = ppuVar14;
      ppuStack_78 = ppuVar6;
      local_70 = uVar8;
      apuStack_68[0] = puVar12;
      auVar21 = FUN_00f0c9c8(param_2);
      local_a8 = CONCAT62(local_a8._2_6_,0x105);
      local_b8 = (undefined8 **)local_100;
      local_100 = auVar21;
      uVar8 = FUN_00780c50(local_190,*(undefined8 *)(lVar10 + 0x18),lVar10,&local_80,4,&local_b8);
      puVar7[uVar2] = uVar8;
    }
  }
  local_b0 = (undefined8 **)alStack_a0;
  local_a8 = 0x400000000;
  local_b8 = param_2;
  if (local_e0 == 0) {
    ppuStack_78 = apuStack_68;
    local_70 = 0x400000000;
    local_80 = param_2;
  }
  else {
    FUN_0078328c(&local_b0,&local_e8);
    ppuStack_78 = apuStack_68;
    local_80 = local_b8;
    local_70 = 0x400000000;
    if ((int)local_a8 != 0) {
      FUN_0078328c(&ppuStack_78,&local_b0);
    }
  }
  FUN_007846d4(local_100,param_1 + 0x28,&local_80,&ppuStack_78);
  if (ppuStack_78 != apuStack_68) {
    free(ppuStack_78);
  }
  if (local_b0 != (undefined8 **)alStack_a0) {
    free(local_b0);
  }
  if (local_48 != (undefined8 **)0x0) {
    FUN_00ef1b74(local_190);
  }
  if (local_e8 != local_d8) {
    free(local_e8);
  }
  return;
}

