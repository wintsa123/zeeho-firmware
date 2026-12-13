// 功能：功能未能确认；可见将 param_4 写入 puVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_006e7fdc
// address: 0x6e7fdc
// body: available
// range: 0x6e7fdc-0x6e8347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006e7fdc(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  ulong *puVar7;
  int iVar8;
  ulong *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 local_48 [16];
  code *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  ulong local_18;
  code *local_10;
  code *local_8;
  
  lVar12 = param_1[1];
  uVar11 = **(undefined8 **)(*param_1 + 8);
  local_48 = FUN_00f0c9c8(param_3);
  local_18 = CONCAT62(local_18._2_6_,0x105);
  local_28 = (undefined8 *)local_48;
  puVar2 = (undefined8 *)FUN_00f6c7c8(uVar11,&local_28);
  lVar10 = *param_1;
  local_38 = (code *)0x0;
  puVar3 = operator_new(0x18);
  uVar11 = local_48._8_8_;
  *puVar3 = param_2;
  puVar3[1] = lVar12;
  *(undefined4 *)(puVar3 + 2) = param_4;
  local_38 = (code *)0x0;
  local_30 = local_8;
  local_10 = FUN_006d9f54;
  local_8 = FUN_006d9ca0;
  local_48._0_8_ = local_20;
  local_48._8_8_ = local_18;
  local_18 = uVar11;
  uVar4 = *(uint *)(lVar10 + 0xa98);
  lVar12 = *(long *)(lVar10 + 0xa88);
  local_28 = puVar2;
  local_20 = puVar3;
  if (uVar4 != 0) {
    uVar6 = ((uint)((ulong)puVar2 >> 4) & 0xfffffff ^ (uint)puVar2 >> 9) & uVar4 - 1;
    puVar7 = (ulong *)(lVar12 + (ulong)uVar6 * 0x28);
    puVar3 = *(undefined8 **)(lVar12 + (ulong)uVar6 * 0x28);
    if (puVar2 == puVar3) {
LAB_006e80d8:
      FUN_006d9f54(&local_20,&local_20,3);
      goto LAB_006e80e8;
    }
    if (puVar3 != (undefined8 *)0xfffffffffffffff8) {
      iVar8 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (puVar3 == (undefined8 *)0xfffffffffffffff0)) {
          puVar9 = puVar7;
        }
        uVar6 = uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = uVar6 & uVar4 - 1;
        puVar7 = (ulong *)(lVar12 + (ulong)uVar6 * 0x28);
        puVar3 = *(undefined8 **)(lVar12 + (ulong)uVar6 * 0x28);
        if (puVar2 == puVar3) goto LAB_006e80d8;
      } while (puVar3 != (undefined8 *)0xfffffffffffffff8);
      if (puVar9 != (ulong *)0x0) {
        puVar7 = puVar9;
      }
    }
    iVar8 = *(int *)(lVar10 + 0xa90) + 1;
    if (uVar4 * 3 <= (uint)(iVar8 * 4)) goto LAB_006e81b0;
    if (uVar4 >> 3 < (uVar4 - *(int *)(lVar10 + 0xa94)) - iVar8) goto LAB_006e8150;
    FUN_006e7dbc(lVar10 + 0xa88);
    lVar12 = *(long *)(lVar10 + 0xa88);
    if (*(int *)(lVar10 + 0xa98) == 0) goto LAB_006e8298;
    uVar6 = *(int *)(lVar10 + 0xa98) - 1;
    uVar4 = ((uint)((ulong)local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar6;
    puVar7 = (ulong *)(lVar12 + (ulong)uVar4 * 0x28);
    puVar2 = *(undefined8 **)(lVar12 + (ulong)uVar4 * 0x28);
    if ((local_28 != puVar2) && (puVar2 != (undefined8 *)0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (puVar2 == (undefined8 *)0xfffffffffffffff0)) {
          puVar9 = puVar7;
        }
        uVar4 = uVar4 + iVar8;
        iVar8 = iVar8 + 1;
        uVar4 = uVar4 & uVar6;
        puVar7 = (ulong *)(lVar12 + (ulong)uVar4 * 0x28);
        puVar2 = *(undefined8 **)(lVar12 + (ulong)uVar4 * 0x28);
        if (local_28 == puVar2) goto LAB_006e81f4;
      } while (puVar2 != (undefined8 *)0xfffffffffffffff8);
      goto LAB_006e8284;
    }
    goto LAB_006e81f4;
  }
LAB_006e81b0:
  FUN_006e7dbc(lVar10 + 0xa88,uVar4 * 2);
  lVar12 = *(long *)(lVar10 + 0xa88);
  if (*(int *)(lVar10 + 0xa98) == 0) {
LAB_006e8298:
    *(int *)(lVar10 + 0xa90) = *(int *)(lVar10 + 0xa90) + 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x6e82b0);
    (*pcVar5)();
  }
  uVar6 = *(int *)(lVar10 + 0xa98) - 1;
  uVar4 = ((uint)((ulong)local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar6;
  puVar7 = (ulong *)(lVar12 + (ulong)uVar4 * 0x28);
  puVar2 = *(undefined8 **)(lVar12 + (ulong)uVar4 * 0x28);
  if ((local_28 == puVar2) || (puVar2 == (undefined8 *)0xfffffffffffffff8)) {
LAB_006e81f4:
    iVar8 = *(int *)(lVar10 + 0xa90) + 1;
  }
  else {
    iVar8 = 1;
    puVar9 = (ulong *)0x0;
    do {
      if ((puVar9 == (ulong *)0x0) && (puVar2 == (undefined8 *)0xfffffffffffffff0)) {
        puVar9 = puVar7;
      }
      uVar4 = uVar4 + iVar8;
      iVar8 = iVar8 + 1;
      uVar4 = uVar4 & uVar6;
      puVar7 = (ulong *)(lVar12 + (ulong)uVar4 * 0x28);
      puVar2 = *(undefined8 **)(lVar12 + (ulong)uVar4 * 0x28);
      if (local_28 == puVar2) goto LAB_006e81f4;
    } while (puVar2 != (undefined8 *)0xfffffffffffffff8);
LAB_006e8284:
    if (puVar9 == (ulong *)0x0) goto LAB_006e81f4;
    iVar8 = *(int *)(lVar10 + 0xa90) + 1;
    puVar7 = puVar9;
  }
LAB_006e8150:
  pcVar5 = local_10;
  *(int *)(lVar10 + 0xa90) = iVar8;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(lVar10 + 0xa94) = *(int *)(lVar10 + 0xa94) + -1;
  }
  puVar7[3] = 0;
  *puVar7 = (ulong)local_28;
  puVar2 = (undefined8 *)puVar7[1];
  uVar1 = puVar7[2];
  puVar7[1] = (ulong)local_20;
  puVar7[2] = local_18;
  local_10 = (code *)0x0;
  puVar7[3] = (ulong)pcVar5;
  pcVar5 = (code *)puVar7[4];
  puVar7[4] = (ulong)local_8;
  local_20 = puVar2;
  local_18 = uVar1;
  local_8 = pcVar5;
LAB_006e80e8:
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,local_48,3);
  }
  return 1;
}

