// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00774fa8
// address: 0x774fa8
// body: available
// range: 0x774fa8-0x775543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00774fa8(long param_1,ulong param_2)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined **ppuVar13;
  long *plVar14;
  long local_60;
  undefined **local_58;
  long local_50;
  undefined8 local_48;
  ulong local_40;
  long local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined *local_20;
  ulong local_18;
  undefined *local_10;
  
  if (*(int *)(param_1 + 800) == 0) {
LAB_00774fe4:
    local_30 = &local_20;
    local_28 = 0x400000000;
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar9 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      plVar14 = (long *)(param_2 + uVar9 * -0x18);
    }
    else {
      plVar14 = *(long **)(param_2 - 8);
      uVar9 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    plVar2 = plVar14 + uVar9 * 3;
    for (; plVar14 != plVar2; plVar14 = plVar14 + 3) {
      local_60 = *plVar14;
      if (*(byte *)(local_60 + 0x10) < 0x18) {
        FUN_00771b00(&local_30,&local_60);
      }
      else {
        local_58 = (undefined **)FUN_00774fa8(param_1,local_60);
        if (local_28._4_4_ <= (uint)local_28) {
          FUN_00ffe354(&local_30,&local_20,0,8);
        }
        local_30[(uint)local_28] = (undefined *)local_58;
        local_28 = CONCAT44(local_28._4_4_,(uint)local_28 + 1);
      }
    }
    lVar8 = param_1 + 0x310;
    lVar7 = FUN_00773ab8(param_1,param_2,&local_30);
    local_50 = 2;
    local_48 = 0;
    bVar4 = param_2 != 0xfffffffffffffff8 && param_2 != 0xfffffffffffffff0;
    local_40 = param_2;
    if (param_2 != 0xfffffffffffffff8 && param_2 != 0xfffffffffffffff0) {
      FUN_00f0ea28(&local_50);
    }
    local_58 = &PTR_LAB_0139fd10;
    local_38 = lVar8;
    cVar5 = FUN_007733a0(lVar8,&local_58,&local_60);
    puVar12 = (undefined8 *)(local_60 + 0x28);
    lVar10 = local_60;
    if (cVar5 == '\0') {
      uVar3 = *(uint *)(param_1 + 800);
      iVar11 = *(int *)(param_1 + 0x318) + 1;
      if ((uint)(iVar11 * 4) < uVar3 * 3) {
        if ((uVar3 - *(int *)(param_1 + 0x31c)) - iVar11 <= uVar3 >> 3) goto LAB_007754ec;
      }
      else {
        uVar3 = uVar3 * 2;
LAB_007754ec:
        FUN_00774d14(lVar8,uVar3);
        FUN_007733a0(lVar8,&local_58,&local_60);
        iVar11 = *(int *)(param_1 + 0x318) + 1;
      }
      lVar10 = local_60;
      *(int *)(param_1 + 0x318) = iVar11;
      if (*(long *)(local_60 + 0x18) != -8) {
        *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + -1;
      }
      FUN_00770df4(local_60 + 8,&local_50);
      *(long *)(lVar10 + 0x20) = local_38;
      puVar12 = (undefined8 *)(lVar10 + 0x28);
      *puVar12 = 6;
      *(undefined8 *)(lVar10 + 0x30) = 0;
      *(undefined8 *)(lVar10 + 0x38) = 0;
    }
    local_58 = &PTR_LAB_01395280;
    if ((local_40 != 0 && local_40 != 0xfffffffffffffff8) && (local_40 != 0xfffffffffffffff0)) {
      FUN_00f0f6e0(&local_50);
    }
    lVar8 = *(long *)(lVar10 + 0x38);
    if (lVar7 != lVar8) {
      if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
        FUN_00f0f6e0(puVar12);
      }
      *(long *)(lVar10 + 0x38) = lVar7;
      if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
        FUN_00f0ea28(puVar12);
      }
    }
    if (local_30 != &local_20) {
      free(local_30);
    }
LAB_00775160:
    local_20 = (undefined *)0x0;
    local_28 = 2;
    local_18 = param_2;
    if (bVar4) {
      FUN_00f0ea28(&local_28);
    }
  }
  else {
    uVar3 = *(int *)(param_1 + 800) - 1;
    uVar9 = (ulong)(uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar8 = *(long *)(param_1 + 0x310) + uVar9 * 0x40;
    local_50 = 2;
    local_28 = 2;
    local_48 = 0;
    local_40 = 0xfffffffffffffff8;
    local_58 = &PTR_LAB_0139fd10;
    local_38 = 0;
    local_20 = (undefined *)0x0;
    local_18 = 0xfffffffffffffff0;
    local_10 = (undefined *)0x0;
    if (param_2 != *(ulong *)(lVar8 + 0x18)) {
      if (*(ulong *)(lVar8 + 0x18) != 0xfffffffffffffff8) {
        iVar11 = 1;
        do {
          uVar1 = (int)uVar9 + iVar11;
          iVar11 = iVar11 + 1;
          uVar9 = (ulong)(uVar1 & uVar3);
          lVar8 = *(long *)(param_1 + 0x310) + uVar9 * 0x40;
          if (param_2 == *(ulong *)(lVar8 + 0x18)) goto LAB_007750f4;
        } while (*(ulong *)(lVar8 + 0x18) != 0xfffffffffffffff8);
      }
      local_30 = &PTR_LAB_01395280;
      FUN_0066f890(&local_28);
      local_58 = &PTR_LAB_01395280;
      FUN_0066f890(&local_50);
      goto LAB_00774fe4;
    }
LAB_007750f4:
    local_30 = &PTR_LAB_01395280;
    FUN_0066f890(&local_28);
    local_58 = &PTR_LAB_01395280;
    FUN_0066f890(&local_50);
    if (lVar8 == *(long *)(param_1 + 0x310) + (ulong)*(uint *)(param_1 + 800) * 0x40)
    goto LAB_00774fe4;
    local_20 = (undefined *)0x0;
    local_28 = 2;
    local_18 = param_2;
    if (param_2 != 0) {
      bVar4 = param_2 != 0xfffffffffffffff8 && param_2 != 0xfffffffffffffff0;
      goto LAB_00775160;
    }
  }
  puVar6 = (undefined *)(param_1 + 0x310);
  local_30 = &PTR_LAB_0139fd10;
  local_10 = puVar6;
  cVar5 = FUN_007733a0(puVar6,&local_30,&local_58);
  ppuVar13 = local_58;
  if (cVar5 != '\0') goto LAB_00775194;
  uVar3 = *(uint *)(param_1 + 800);
  iVar11 = *(int *)(param_1 + 0x318) + 1;
  if ((uint)(iVar11 * 4) < uVar3 * 3) {
    if ((uVar3 - *(int *)(param_1 + 0x31c)) - iVar11 <= uVar3 >> 3) goto LAB_00775278;
  }
  else {
    uVar3 = uVar3 * 2;
LAB_00775278:
    FUN_00774d14(puVar6,uVar3);
    FUN_007733a0(puVar6,&local_30,&local_58);
    iVar11 = *(int *)(param_1 + 0x318) + 1;
  }
  ppuVar13 = local_58;
  *(int *)(param_1 + 0x318) = iVar11;
  if (local_58[3] != (undefined *)0xfffffffffffffff8) {
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + -1;
  }
  FUN_00770df4(local_58 + 1,&local_28);
  ppuVar13[4] = local_10;
  ppuVar13[5] = (undefined *)0x6;
  ppuVar13[6] = (undefined *)0x0;
  ppuVar13[7] = (undefined *)0x0;
LAB_00775194:
  local_30 = &PTR_LAB_01395280;
  if ((local_18 != 0 && local_18 != 0xfffffffffffffff8) && (local_18 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_28);
  }
  puVar6 = ppuVar13[7];
  if ((byte)puVar6[0x10] < 0x18) {
    puVar6 = (undefined *)0x0;
  }
  return puVar6;
}

