// 功能：功能未能确认；可见将 2 写入 lVar9 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00cb27d4
// address: 0xcb27d4
// body: available
// range: 0xcb27d4-0xcb30c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cb27d4(long param_1,long param_2,undefined8 param_3,char *param_4,char *param_5,
                 long *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined1 param_10)

{
  undefined8 *puVar1;
  undefined8 **ppuVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  undefined8 **ppuVar16;
  undefined8 **ppuVar15;
  undefined8 uVar17;
  undefined1 local_91;
  undefined8 *local_90;
  void *local_88;
  undefined1 local_80 [16];
  undefined1 local_68 [16];
  undefined1 local_58;
  undefined1 local_57;
  undefined8 **local_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined1 uStack_3f;
  
  uVar5 = FUN_00e7ced4();
  local_68 = FUN_00f0c9c8(param_1);
  uVar17 = *(undefined8 *)(param_1 + 0x38);
  local_40 = 5;
  uStack_3f = 3;
  local_50 = (undefined8 **)local_68;
  local_48 = param_4;
  puVar6 = operator_new(0x40);
  FUN_00e7e364(puVar6,uVar5,&local_50,uVar17,param_1);
  uVar4 = *(uint *)(param_6 + 1);
  local_90 = puVar6;
  if (*(uint *)((long)param_6 + 0xc) <= uVar4) {
    FUN_00ffe354(param_6,param_6 + 2,0,8);
    uVar4 = *(uint *)(param_6 + 1);
  }
  *(undefined8 **)(*param_6 + (ulong)uVar4 * 8) = local_90;
  *(int *)(param_6 + 1) = (int)param_6[1] + 1;
  lVar7 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar7,param_1,puVar6);
  lVar8 = FUN_00e7d184(param_1);
  local_50 = *(undefined8 ***)(lVar8 + 0x30);
  if (local_50 == (undefined8 **)0x0) {
    if ((undefined8 ***)(lVar7 + 0x30) != &local_50) goto LAB_00cb28ec;
  }
  else {
    FUN_00ef4498(&local_50,local_50,2);
    if ((undefined8 ***)(lVar7 + 0x30) == &local_50) {
      if (local_50 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_50);
      }
    }
    else {
LAB_00cb28ec:
      plVar10 = (long *)(lVar7 + 0x30);
      if (*plVar10 != 0) {
        FUN_00ef1b74(plVar10);
      }
      *(undefined8 ***)(lVar7 + 0x30) = local_50;
      if (local_50 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_50,local_50,plVar10);
      }
    }
  }
  if ((int)param_3 != 0) {
    lVar8 = 0;
    do {
      puVar1 = (undefined8 *)(param_2 + lVar8);
      lVar8 = lVar8 + 8;
      uVar5 = FUN_00e7d0bc(*puVar1);
      FUN_00f0b8e8(uVar5,param_1,puVar6);
    } while (lVar8 != ((ulong)((int)param_3 - 1) + 1) * 8);
  }
  local_91 = 0;
  FUN_00cb0c88(param_1,puVar6,param_2,param_3,param_7,param_8,param_9,param_10,&local_91);
  FUN_00cabbac(param_1,puVar6,param_2,param_3,lVar7,local_91);
  lVar7 = *(long *)(param_1 + 8);
  local_50 = (undefined8 **)&local_40;
  local_48 = (char *)0x800000000;
  for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 8)) {
    lVar8 = FUN_00f0b6b8(lVar7);
    if ((byte)(*(char *)(lVar8 + 0x10) - 0x19U) < 10) break;
  }
  uVar4 = 0;
  while (lVar7 != 0) {
    for (lVar8 = *(long *)(lVar7 + 8); lVar8 != 0; lVar8 = *(long *)(lVar8 + 8)) {
      lVar9 = FUN_00f0b6b8(lVar8);
      if ((byte)(*(char *)(lVar9 + 0x10) - 0x19U) < 10) break;
    }
    lVar7 = FUN_00f0b6b8(lVar7);
    local_68._0_8_ = *(undefined8 *)(lVar7 + 0x28);
    lVar7 = lVar8;
    if (local_90 != (undefined8 *)local_68._0_8_) {
      if (local_48._4_4_ <= uVar4) {
        FUN_00ffe354(&local_50,&local_40,0,8);
        uVar4 = (uint)local_48;
      }
      local_50[uVar4] = (undefined8 *)local_68._0_8_;
      uVar4 = (uint)local_48 + 1;
      local_48 = (char *)CONCAT44(local_48._4_4_,uVar4);
    }
  }
  local_88 = (void *)0x0;
  if (uVar4 == 0) goto LAB_00cb2a4c;
  uVar5 = FUN_00e7ced4(param_1);
  local_80 = FUN_00f0c9c8(param_1);
  uVar17 = *(undefined8 *)(param_1 + 0x38);
  local_58 = 5;
  local_57 = 3;
  local_68._0_8_ = local_80;
  local_68._8_8_ = param_5;
  pvVar13 = operator_new(0x40);
  FUN_00e7e364(pvVar13,uVar5,local_68,uVar17,param_1);
  uVar4 = *(uint *)(param_6 + 1);
  local_88 = pvVar13;
  if (*(uint *)((long)param_6 + 0xc) <= uVar4) {
    FUN_00ffe354(param_6,param_6 + 2,0,8);
    uVar4 = *(uint *)(param_6 + 1);
  }
  *(void **)(*param_6 + (ulong)uVar4 * 8) = local_88;
  *(int *)(param_6 + 1) = (int)param_6[1] + 1;
  lVar7 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar7,param_1,pvVar13);
  lVar8 = FUN_00e7d184(param_1);
  local_68._0_8_ = *(long *)(lVar8 + 0x30);
  if (local_68._0_8_ == 0) {
    if ((undefined8 **)(lVar7 + 0x30) != (undefined8 **)local_68) goto LAB_00cb2f34;
  }
  else {
    FUN_00ef4498(local_68,local_68._0_8_,2);
    if ((undefined8 **)(lVar7 + 0x30) == (undefined8 **)local_68) {
      if (local_68._0_8_ != 0) {
        FUN_00ef1b74(local_68);
      }
    }
    else {
LAB_00cb2f34:
      plVar10 = (long *)(lVar7 + 0x30);
      if (*plVar10 != 0) {
        FUN_00ef1b74(plVar10);
      }
      *(undefined8 *)(lVar7 + 0x30) = local_68._0_8_;
      if (local_68._0_8_ != 0) {
        FUN_00ef4ba0(local_68,local_68._0_8_,plVar10);
      }
    }
  }
  uVar12 = (ulong)local_48 & 0xffffffff;
  ppuVar2 = local_50 + uVar12;
  ppuVar15 = local_50;
  if (local_50 != ppuVar2) {
    do {
      ppuVar16 = ppuVar15 + 1;
      uVar5 = FUN_00e7d0bc(*ppuVar15);
      FUN_00f0b8e8(uVar5,param_1,pvVar13);
      ppuVar15 = ppuVar16;
    } while (ppuVar2 != ppuVar16);
    uVar12 = (ulong)local_48 & 0xffffffff;
  }
  local_91 = 0;
  FUN_00cb0c88(param_1,pvVar13,local_50,uVar12,param_7,param_8,param_9,param_10,&local_91);
  FUN_00cabbac(param_1,pvVar13,local_50,(ulong)local_48 & 0xffffffff,lVar7,local_91);
LAB_00cb2a4c:
  puVar6 = (undefined8 *)FUN_00e7df68(param_1);
  lVar7 = FUN_00ecfc3c();
  if (*param_4 == '\0') {
    local_57 = 1;
  }
  else {
    local_57 = 3;
    local_80._0_8_ = param_4;
    local_68._8_8_ = param_4;
  }
  local_58 = 3;
  local_68._0_8_ = "lpad";
  FUN_00f115ec(lVar7,local_68,1);
  puVar1 = local_90;
  plVar10 = (long *)FUN_00e7d2d4(local_90);
  FUN_00e7cee0(puVar1 + 5,lVar7);
  pvVar13 = local_88;
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xcb3010);
    _DAT_00000008 = plVar10;
    (*pcVar3)();
  }
  lVar8 = *plVar10;
  *(long **)(lVar7 + 0x20) = plVar10;
  *(long *)(lVar7 + 0x18) = lVar8;
  *(long *)(lVar8 + 8) = lVar7 + 0x18;
  *plVar10 = lVar7 + 0x18;
  if (local_88 == (void *)0x0) {
    FUN_00f11284(puVar6,lVar7);
  }
  else {
    lVar8 = FUN_00ecfc3c(puVar6);
    if (*param_5 == '\0') {
      local_57 = 1;
    }
    else {
      local_57 = 3;
      local_80._0_8_ = param_5;
      local_68._8_8_ = param_5;
    }
    local_58 = 3;
    local_68._0_8_ = "lpad";
    FUN_00f115ec(lVar8,local_68,1);
    plVar10 = (long *)FUN_00e7d2d4(pvVar13);
    FUN_00e7cee0((long)pvVar13 + 0x28,lVar8);
    if (lVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xcb3050);
      _DAT_00000008 = plVar10;
      (*pcVar3)();
    }
    lVar9 = *plVar10;
    *(long **)(lVar8 + 0x20) = plVar10;
    *(long *)(lVar8 + 0x18) = lVar9;
    *(long *)(lVar9 + 8) = lVar8 + 0x18;
    *plVar10 = lVar8 + 0x18;
    if (puVar6[1] != 0) {
      uVar5 = *puVar6;
      local_68._0_8_ = "lpad.phi";
      local_58 = 3;
      local_57 = 1;
      lVar9 = FUN_00f0bd04(0x40);
      FUN_00ecda34(lVar9,uVar5,0x36,0,0,puVar6);
      *(undefined4 *)(lVar9 + 0x38) = 2;
      FUN_00f115ec(lVar9,local_68,1);
      FUN_00f0b9ec(lVar9,*(undefined4 *)(lVar9 + 0x38),1);
      uVar4 = *(uint *)(lVar9 + 0x14) & 0xfffffff;
      if (uVar4 == *(uint *)(lVar9 + 0x38)) {
        FUN_00ed10c4(lVar9);
        uVar4 = *(uint *)(lVar9 + 0x14) & 0xfffffff;
      }
      uVar4 = uVar4 + 1 & 0xfffffff;
      *(uint *)(lVar9 + 0x14) = *(uint *)(lVar9 + 0x14) & 0xf0000000 | uVar4;
      if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
        lVar11 = lVar9 + (ulong)uVar4 * -0x18;
      }
      else {
        lVar11 = *(long *)(lVar9 + -8);
      }
      lVar14 = (ulong)(uVar4 - 1) * 0x18;
      plVar10 = (long *)(lVar11 + lVar14);
      if (*(long *)(lVar11 + lVar14) != 0) {
        uVar12 = plVar10[2];
        *(long *)(uVar12 & 0xfffffffffffffffc) = plVar10[1];
        lVar11 = plVar10[1];
        if (lVar11 != 0) {
          *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
        }
      }
      *plVar10 = lVar7;
      lVar11 = *(long *)(lVar7 + 8);
      plVar10[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar10 + 1);
      }
      plVar10[2] = lVar7 + 8U | plVar10[2] & 3U;
      *(long **)(lVar7 + 8) = plVar10;
      uVar12 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
        lVar7 = lVar9 + uVar12 * -0x18;
      }
      else {
        lVar7 = *(long *)(lVar9 + -8);
      }
      *(undefined8 **)
       (lVar7 + (ulong)*(uint *)(lVar9 + 0x38) * 0x18 + 8 + (ulong)((int)uVar12 - 1) * 8) = puVar1;
      uVar4 = *(uint *)(lVar9 + 0x14) & 0xfffffff;
      if (uVar4 == *(uint *)(lVar9 + 0x38)) {
        FUN_00ed10c4(lVar9);
        uVar4 = *(uint *)(lVar9 + 0x14) & 0xfffffff;
      }
      uVar4 = uVar4 + 1 & 0xfffffff;
      *(uint *)(lVar9 + 0x14) = *(uint *)(lVar9 + 0x14) & 0xf0000000 | uVar4;
      if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
        lVar7 = lVar9 + (ulong)uVar4 * -0x18;
      }
      else {
        lVar7 = *(long *)(lVar9 + -8);
      }
      lVar11 = (ulong)(uVar4 - 1) * 0x18;
      plVar10 = (long *)(lVar7 + lVar11);
      if (*(long *)(lVar7 + lVar11) != 0) {
        uVar12 = plVar10[2];
        *(long *)(uVar12 & 0xfffffffffffffffc) = plVar10[1];
        lVar7 = plVar10[1];
        if (lVar7 != 0) {
          *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
        }
      }
      *plVar10 = lVar8;
      lVar7 = *(long *)(lVar8 + 8);
      plVar10[1] = lVar7;
      if (lVar7 != 0) {
        *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | (ulong)(plVar10 + 1);
      }
      plVar10[2] = lVar8 + 8U | plVar10[2] & 3U;
      *(long **)(lVar8 + 8) = plVar10;
      uVar12 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
        lVar7 = lVar9 + uVar12 * -0x18;
      }
      else {
        lVar7 = *(long *)(lVar9 + -8);
      }
      *(void **)(lVar7 + (ulong)*(uint *)(lVar9 + 0x38) * 0x18 + 8 + (ulong)((int)uVar12 - 1) * 8) =
           pvVar13;
      FUN_00f11284(puVar6,lVar9);
    }
  }
  FUN_00ecdbac(puVar6);
  if (local_50 != (undefined8 **)&local_40) {
    free(local_50);
  }
  return;
}

