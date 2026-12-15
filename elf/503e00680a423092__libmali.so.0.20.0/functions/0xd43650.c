// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00d43650
// address: 0xd43650
// body: available
// range: 0xd43650-0xd43c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00d43650(undefined *param_1,undefined *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong *puVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined **ppuVar10;
  ulong *puVar12;
  ulong *puVar11;
  undefined8 *puVar14;
  undefined8 *puVar13;
  undefined **ppuVar15;
  ulong *__ptr;
  undefined8 *puVar16;
  undefined8 *__ptr_00;
  ulong local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined *local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  undefined **local_58;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined **local_30;
  ulong local_28;
  undefined8 local_20;
  undefined *local_18;
  undefined *local_10;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x38);
  lVar9 = *(long *)(param_1 + 0x28);
  if (uVar2 != 0) {
    uVar4 = uVar2 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    local_28 = 2;
    local_18 = (undefined *)0xfffffffffffffff8;
    local_20 = 0;
    lVar8 = lVar9 + (ulong)uVar4 * 0x30;
    local_10 = (undefined *)0x0;
    if (param_2 == *(undefined **)(lVar8 + 0x18)) {
LAB_00d43998:
      if (lVar8 != lVar9 + (ulong)uVar2 * 0x30) {
        return *(undefined **)(lVar8 + 0x28);
      }
    }
    else if (*(undefined **)(lVar8 + 0x18) != (undefined *)0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar4 = uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = uVar4 & uVar2 - 1;
        lVar8 = lVar9 + (ulong)uVar4 * 0x30;
        if (param_2 == *(undefined **)(lVar8 + 0x18)) goto LAB_00d43998;
      } while (*(undefined **)(lVar8 + 0x18) != (undefined *)0xfffffffffffffff8);
    }
  }
  local_a0 = 2;
  local_98 = 0;
  local_90 = param_2;
  if ((param_2 != (undefined *)0x0 && param_2 != (undefined *)0xfffffffffffffff8) &&
     (param_2 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_a0);
  }
  local_88 = param_1;
  local_8 = operator_new(0x98);
  *local_8 = (ulong)param_2;
  local_8[1] = (ulong)(local_8 + 3);
  *(undefined4 *)((long)local_8 + 0x14) = 4;
  *(undefined4 *)(local_8 + 2) = 0;
  *(undefined4 *)(local_8 + 0x11) = 0;
  local_8[0xf] = 0;
  *(undefined4 *)(local_8 + 0x10) = 0;
  *(undefined4 *)((long)local_8 + 0x84) = 0;
  *(undefined1 *)(local_8 + 0x12) = 0;
  local_28 = local_a0 & 6;
  local_20 = 0;
  local_18 = local_90;
  if ((local_90 != (undefined *)0x0 && local_90 != (undefined *)0xfffffffffffffff8) &&
     (local_90 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0e9ec(&local_28,local_a0 & 0xfffffffffffffff8);
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  local_30 = &PTR_LAB_013ab8b0;
  local_10 = local_88;
  if (uVar2 == 0) {
LAB_00d43770:
    uVar2 = uVar2 * 2;
LAB_00d43774:
    FUN_00d42f58(param_1 + 0x28,uVar2);
    FUN_00d40dc0(param_1 + 0x28,&local_30,&local_58);
    iVar7 = *(int *)(param_1 + 0x30) + 1;
    ppuVar15 = local_58;
  }
  else {
    local_50 = 2;
    uVar4 = uVar2 - 1 & ((uint)((ulong)local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9);
    local_48 = 0;
    local_38 = 0;
    local_40 = -8;
    ppuVar15 = (undefined **)(*(long *)(param_1 + 0x28) + (ulong)uVar4 * 0x30);
    puVar5 = ppuVar15[3];
    if (local_18 == puVar5) goto LAB_00d4383c;
    if (puVar5 != (undefined *)0xfffffffffffffff8) {
      iVar7 = 1;
      ppuVar10 = (undefined **)0x0;
      do {
        uVar4 = uVar4 + iVar7 & uVar2 - 1;
        if ((ppuVar10 == (undefined **)0x0) && (puVar5 == (undefined *)0xfffffffffffffff0)) {
          ppuVar10 = ppuVar15;
        }
        iVar7 = iVar7 + 1;
        ppuVar15 = (undefined **)(*(long *)(param_1 + 0x28) + (ulong)uVar4 * 0x30);
        puVar5 = ppuVar15[3];
        if (local_18 == puVar5) goto LAB_00d4383c;
      } while (puVar5 != (undefined *)0xfffffffffffffff8);
      if (ppuVar10 != (undefined **)0x0) {
        ppuVar15 = ppuVar10;
      }
    }
    iVar7 = *(int *)(param_1 + 0x30) + 1;
    if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_00d43770;
    if ((uVar2 - *(int *)(param_1 + 0x34)) - iVar7 <= uVar2 >> 3) goto LAB_00d43774;
  }
  *(int *)(param_1 + 0x30) = iVar7;
  puVar5 = ppuVar15[3];
  if (puVar5 != (undefined *)0xfffffffffffffff8) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    puVar5 = ppuVar15[3];
  }
  if (local_18 != puVar5) {
    if ((puVar5 != (undefined *)0x0 && puVar5 != (undefined *)0xfffffffffffffff8) &&
       (puVar5 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0f6e0(ppuVar15 + 1);
    }
    ppuVar15[3] = local_18;
    if ((local_18 != (undefined *)0x0 && local_18 != (undefined *)0xfffffffffffffff8) &&
       (local_18 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0e9ec(ppuVar15 + 1,local_28 & 0xfffffffffffffff8);
    }
  }
  puVar3 = local_8;
  ppuVar15[4] = local_10;
  local_8 = (ulong *)0x0;
  ppuVar15[5] = (undefined *)puVar3;
LAB_00d4383c:
  puVar3 = local_8;
  if (local_8 != (ulong *)0x0) {
    if ((uint)local_8[0x11] != 0) {
      local_40 = -0x10;
      local_50 = 2;
      local_48 = 0;
      local_58 = &PTR_LAB_013ab880;
      local_38 = 0;
      puVar16 = (undefined8 *)local_8[0xf];
      local_78 = 2;
      puVar1 = puVar16 + (ulong)(uint)local_8[0x11] * 10;
      local_70 = 0;
      local_68 = -8;
      local_80 = &PTR_LAB_013ab880;
      local_60 = 0;
      for (; puVar16 != puVar1; puVar16 = puVar16 + 10) {
        lVar9 = local_68;
        if ((puVar16[3] != local_68) && (lVar9 = local_40, puVar16[3] != local_40)) {
          __ptr_00 = (undefined8 *)puVar16[5];
          puVar13 = __ptr_00 + (ulong)*(uint *)(puVar16 + 6) * 3;
          if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(puVar16 + 6) * 3) {
            do {
              puVar14 = puVar13 + -3;
              lVar9 = puVar13[-1];
              if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                FUN_00f0f6e0(puVar14);
              }
              puVar13 = puVar14;
            } while (__ptr_00 != puVar14);
            __ptr_00 = (undefined8 *)puVar16[5];
          }
          if (__ptr_00 != puVar16 + 7) {
            free(__ptr_00);
          }
          lVar9 = puVar16[3];
        }
        *puVar16 = &PTR_LAB_01395280;
        if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
          FUN_00f0f6e0(puVar16 + 1);
        }
      }
      local_58 = &PTR_LAB_01395280;
      FUN_0066f890(&local_50);
      local_80 = &PTR_LAB_01395280;
      if ((local_68 != 0 && local_68 != -8) && (local_68 != -0x10)) {
        FUN_00f0f6e0(&local_78);
      }
    }
    operator_delete((void *)puVar3[0xf]);
    __ptr = (ulong *)puVar3[1];
    puVar11 = __ptr + (ulong)(uint)puVar3[2] * 3;
    if (__ptr != __ptr + (ulong)(uint)puVar3[2] * 3) {
      do {
        puVar12 = puVar11 + -3;
        uVar6 = puVar11[-1];
        if ((uVar6 != 0 && uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
          FUN_00f0f6e0(puVar12);
        }
        puVar11 = puVar12;
      } while (__ptr != puVar12);
      __ptr = (ulong *)puVar3[1];
    }
    if (__ptr != puVar3 + 3) {
      free(__ptr);
    }
    operator_delete(puVar3);
  }
  local_30 = &PTR_LAB_01395280;
  if ((local_18 != (undefined *)0x0 && local_18 != (undefined *)0xfffffffffffffff8) &&
     (local_18 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_28);
  }
  if ((local_90 != (undefined *)0x0 && local_90 != (undefined *)0xfffffffffffffff8) &&
     (local_90 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_a0);
  }
  return ppuVar15[5];
}

