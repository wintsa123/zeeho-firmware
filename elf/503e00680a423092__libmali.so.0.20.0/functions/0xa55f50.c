// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00a55f50
// address: 0xa55f50
// body: available
// range: 0xa55f50-0xa5650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a56294) */

void FUN_00a55f50(long param_1,undefined *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  long *plVar11;
  ulong local_a0 [3];
  long *local_88;
  undefined **local_80;
  ulong local_78 [2];
  undefined *local_68;
  long *local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined **local_30;
  ulong local_28 [2];
  undefined *local_18;
  long *local_10;
  long *local_8;
  
  local_a0[1] = 0;
  local_a0[2] = *(ulong *)(param_1 + 0x18);
  local_a0[0] = *(ulong *)(param_1 + 8) & 6;
  if ((local_a0[2] != 0 && local_a0[2] != 0xfffffffffffffff8) && (local_a0[2] != 0xfffffffffffffff0)
     ) {
    FUN_00f0e9ec(local_a0,*(ulong *)(param_1 + 8) & 0xfffffffffffffff8);
  }
  plVar7 = *(long **)(param_1 + 0x20);
  local_88 = plVar7;
  if ((int)plVar7[2] == 0) goto LAB_00a55fd4;
  local_28[0] = 2;
  uVar1 = (int)plVar7[2] - 1;
  uVar5 = ((uint)(local_a0[2] >> 4) & 0xfffffff ^ (uint)local_a0[2] >> 9) & uVar1;
  local_28[1] = 0;
  local_10 = (long *)0x0;
  lVar8 = *plVar7 + (ulong)uVar5 * 0x30;
  local_18 = (undefined *)0xfffffffffffffff8;
  if (local_a0[2] != *(ulong *)(lVar8 + 0x18)) {
    if (*(ulong *)(lVar8 + 0x18) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar5 = uVar5 + iVar6;
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 & uVar1;
        lVar8 = *plVar7 + (ulong)uVar5 * 0x30;
        if (local_a0[2] == *(ulong *)(lVar8 + 0x18)) goto LAB_00a5605c;
      } while (*(ulong *)(lVar8 + 0x18) != 0xfffffffffffffff8);
    }
    goto LAB_00a55fd4;
  }
LAB_00a5605c:
  if (lVar8 == *plVar7 + (ulong)*(uint *)(plVar7 + 2) * 0x30) goto LAB_00a55fd4;
  plVar11 = *(long **)(lVar8 + 0x28);
  local_28[0] = 2;
  local_28[1] = 0;
  local_18 = (undefined *)0xfffffffffffffff0;
  local_30 = &PTR_LAB_013a6e10;
  local_10 = (long *)0x0;
  lVar3 = *(long *)(lVar8 + 0x18);
  if (lVar3 == -0x10) {
    *(undefined8 *)(lVar8 + 0x20) = 0;
  }
  else {
    if ((lVar3 == 0) || (lVar3 == -8)) {
      *(undefined8 *)(lVar8 + 0x18) = 0xfffffffffffffff0;
    }
    else {
      FUN_00f0f6e0(lVar8 + 8);
      *(undefined **)(lVar8 + 0x18) = local_18;
      if ((local_18 != (undefined *)0x0 && local_18 != (undefined *)0xfffffffffffffff0) &&
         (local_18 != (undefined *)0xfffffffffffffff8)) {
        FUN_00f0e9ec(lVar8 + 8,local_28[0] & 0xfffffffffffffff8);
      }
    }
    *(long **)(lVar8 + 0x20) = local_10;
    local_30 = &PTR_LAB_01395280;
    if ((local_18 != (undefined *)0xfffffffffffffff0 && local_18 != (undefined *)0xfffffffffffffff8)
       && (local_18 != (undefined *)0x0)) {
      FUN_00f0f6e0(local_28);
    }
  }
  plVar2 = local_88;
  plVar7[1] = CONCAT44((int)((ulong)plVar7[1] >> 0x20) + 1,(int)plVar7[1] + -1);
  local_78[0] = 2;
  local_78[1] = 0;
  local_68 = param_2;
  if ((param_2 == (undefined *)0x0 || param_2 == (undefined *)0xfffffffffffffff8) ||
     (param_2 == (undefined *)0xfffffffffffffff0)) {
    local_80 = &PTR_LAB_013a6e10;
    local_60 = local_88;
    local_28[0] = 2;
    local_28[1] = 0;
    local_18 = param_2;
  }
  else {
    FUN_00f0ea28(local_78);
    local_60 = plVar2;
    local_80 = &PTR_LAB_013a6e10;
    local_28[0] = local_78[0] & 6;
    local_28[1] = 0;
    local_18 = local_68;
    if ((!(local_68 == (undefined *)0x0 || local_68 == (undefined *)0xfffffffffffffff8)) &&
       (local_68 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0e9ec(local_28,local_78[0] & 0xfffffffffffffff8);
    }
  }
  ppuVar9 = (undefined **)0x0;
  local_30 = &PTR_LAB_013a6e10;
  uVar5 = 0;
  local_10 = local_60;
  local_8 = plVar11;
  if ((int)plVar2[2] == 0) {
LAB_00a561f8:
    iVar6 = (int)plVar2[1] + 1;
    if ((uint)(iVar6 * 4) < uVar5 * 3) {
      if ((uVar5 - *(int *)((long)plVar2 + 0xc)) - iVar6 <= uVar5 >> 3) goto LAB_00a5644c;
    }
    else {
      uVar5 = uVar5 * 2;
LAB_00a5644c:
      FUN_00a55b48(plVar2,uVar5);
      FUN_00a5596c(plVar2,&local_30,&local_58);
      iVar6 = (int)plVar2[1] + 1;
      ppuVar9 = local_58;
    }
    *(int *)(plVar2 + 1) = iVar6;
    local_48 = 0;
    local_50 = 2;
    local_58 = &PTR_LAB_013a6e10;
    local_40 = 0xfffffffffffffff8;
    local_38 = 0;
    puVar4 = ppuVar9[3];
    if (puVar4 != (undefined *)0xfffffffffffffff8) {
      *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + -1;
      local_58 = &PTR_LAB_01395280;
      puVar4 = ppuVar9[3];
    }
    if (puVar4 != local_18) {
      if ((puVar4 != (undefined *)0x0 && puVar4 != (undefined *)0xfffffffffffffff8) &&
         (puVar4 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0f6e0(ppuVar9 + 1);
      }
      ppuVar9[3] = local_18;
      if ((local_18 != (undefined *)0x0 && local_18 != (undefined *)0xfffffffffffffff8) &&
         (local_18 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0e9ec(ppuVar9 + 1,local_28[0] & 0xfffffffffffffff8);
      }
    }
    plVar7 = local_8;
    ppuVar9[4] = (undefined *)local_10;
    local_8 = (long *)0x0;
    ppuVar9[5] = (undefined *)plVar7;
  }
  else {
    local_50 = 2;
    uVar1 = (int)plVar2[2] - 1;
    uVar5 = ((uint)((ulong)local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & uVar1;
    local_48 = 0;
    local_38 = 0;
    local_40 = 0xfffffffffffffff8;
    ppuVar10 = (undefined **)(*plVar2 + (ulong)uVar5 * 0x30);
    puVar4 = ppuVar10[3];
    if (local_18 != puVar4) {
      if (puVar4 != (undefined *)0xfffffffffffffff8) {
        iVar6 = 1;
        ppuVar9 = (undefined **)0x0;
        do {
          uVar5 = uVar5 + iVar6 & uVar1;
          if ((ppuVar9 == (undefined **)0x0) && (puVar4 == (undefined *)0xfffffffffffffff0)) {
            ppuVar9 = ppuVar10;
          }
          iVar6 = iVar6 + 1;
          ppuVar10 = (undefined **)(*plVar2 + (ulong)uVar5 * 0x30);
          puVar4 = ppuVar10[3];
          if (local_18 == puVar4) goto LAB_00a56324;
        } while (puVar4 != (undefined *)0xfffffffffffffff8);
        if (ppuVar9 != (undefined **)0x0) {
          uVar5 = *(uint *)(plVar2 + 2);
          goto LAB_00a561f8;
        }
      }
      ppuVar9 = ppuVar10;
      uVar5 = *(uint *)(plVar2 + 2);
      goto LAB_00a561f8;
    }
  }
LAB_00a56324:
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 0x10))();
  }
  local_30 = &PTR_LAB_01395280;
  if ((local_18 != (undefined *)0x0 && local_18 != (undefined *)0xfffffffffffffff8) &&
     (local_18 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_28);
  }
  local_80 = &PTR_LAB_01395280;
  if ((local_68 != (undefined *)0x0 && local_68 != (undefined *)0xfffffffffffffff8) &&
     (local_68 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_78);
  }
LAB_00a55fd4:
  if ((local_a0[2] != 0 && local_a0[2] != 0xfffffffffffffff8) && (local_a0[2] != 0xfffffffffffffff0)
     ) {
    FUN_00f0f6e0(local_a0);
  }
  return;
}

