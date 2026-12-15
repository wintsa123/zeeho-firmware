// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_006e8a94
// address: 0x6e8a94
// body: available
// range: 0x6e8a94-0x6e8de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e8a94(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 local_48 [16];
  code *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  ulong local_18;
  code *local_10;
  undefined1 *local_8;
  
  uVar13 = **(undefined8 **)(*param_1 + 8);
  local_48 = FUN_00f0c9c8(param_3);
  local_18 = CONCAT62(local_18._2_6_,0x105);
  local_28 = (undefined8 *)local_48;
  puVar3 = (undefined8 *)FUN_00f6c7c8(uVar13,&local_28);
  lVar12 = *param_1;
  local_38 = (code *)0x0;
  puVar4 = operator_new(8);
  uVar13 = local_48._8_8_;
  *puVar4 = param_2;
  local_38 = (code *)0x0;
  local_30 = local_8;
  local_8 = &LAB_006d9c78;
  local_10 = FUN_006da074;
  local_48._0_8_ = local_20;
  local_48._8_8_ = local_18;
  local_18 = uVar13;
  uVar5 = *(uint *)(lVar12 + 0xa80);
  lVar10 = *(long *)(lVar12 + 0xa70);
  local_28 = puVar3;
  local_20 = puVar4;
  if (uVar5 != 0) {
    uVar7 = ((uint)((ulong)puVar3 >> 4) & 0xfffffff ^ (uint)puVar3 >> 9) & uVar5 - 1;
    puVar9 = (ulong *)(lVar10 + (ulong)uVar7 * 0x28);
    puVar4 = *(undefined8 **)(lVar10 + (ulong)uVar7 * 0x28);
    if (puVar3 == puVar4) {
LAB_006e8b7c:
      FUN_006da074(&local_20,&local_20,3);
      goto LAB_006e8b8c;
    }
    if (puVar4 != (undefined8 *)0xfffffffffffffff8) {
      iVar8 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar4 == (undefined8 *)0xfffffffffffffff0)) {
          puVar11 = puVar9;
        }
        uVar7 = uVar7 + iVar8;
        iVar8 = iVar8 + 1;
        uVar7 = uVar7 & uVar5 - 1;
        puVar9 = (ulong *)(lVar10 + (ulong)uVar7 * 0x28);
        puVar4 = *(undefined8 **)(lVar10 + (ulong)uVar7 * 0x28);
        if (puVar3 == puVar4) goto LAB_006e8b7c;
      } while (puVar4 != (undefined8 *)0xfffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        puVar9 = puVar11;
      }
    }
    iVar8 = *(int *)(lVar12 + 0xa78) + 1;
    if (uVar5 * 3 <= (uint)(iVar8 * 4)) goto LAB_006e8c4c;
    if (uVar5 >> 3 < (uVar5 - *(int *)(lVar12 + 0xa7c)) - iVar8) goto LAB_006e8bec;
    FUN_006e8874(lVar12 + 0xa70);
    lVar10 = *(long *)(lVar12 + 0xa70);
    if (*(int *)(lVar12 + 0xa80) == 0) goto LAB_006e8d34;
    uVar7 = *(int *)(lVar12 + 0xa80) - 1;
    uVar5 = ((uint)((ulong)local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar7;
    puVar9 = (ulong *)(lVar10 + (ulong)uVar5 * 0x28);
    puVar3 = *(undefined8 **)(lVar10 + (ulong)uVar5 * 0x28);
    if ((local_28 != puVar3) && (puVar3 != (undefined8 *)0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar3 == (undefined8 *)0xfffffffffffffff0)) {
          puVar11 = puVar9;
        }
        uVar5 = uVar5 + iVar8;
        iVar8 = iVar8 + 1;
        uVar5 = uVar5 & uVar7;
        puVar9 = (ulong *)(lVar10 + (ulong)uVar5 * 0x28);
        puVar3 = *(undefined8 **)(lVar10 + (ulong)uVar5 * 0x28);
        if (local_28 == puVar3) goto LAB_006e8c90;
      } while (puVar3 != (undefined8 *)0xfffffffffffffff8);
      goto LAB_006e8d20;
    }
    goto LAB_006e8c90;
  }
LAB_006e8c4c:
  FUN_006e8874(lVar12 + 0xa70,uVar5 * 2);
  lVar10 = *(long *)(lVar12 + 0xa70);
  if (*(int *)(lVar12 + 0xa80) == 0) {
LAB_006e8d34:
    *(int *)(lVar12 + 0xa78) = *(int *)(lVar12 + 0xa78) + 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x6e8d4c);
    (*pcVar2)();
  }
  uVar7 = *(int *)(lVar12 + 0xa80) - 1;
  uVar5 = ((uint)((ulong)local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar7;
  puVar9 = (ulong *)(lVar10 + (ulong)uVar5 * 0x28);
  puVar3 = *(undefined8 **)(lVar10 + (ulong)uVar5 * 0x28);
  if ((local_28 == puVar3) || (puVar3 == (undefined8 *)0xfffffffffffffff8)) {
LAB_006e8c90:
    iVar8 = *(int *)(lVar12 + 0xa78) + 1;
  }
  else {
    iVar8 = 1;
    puVar11 = (ulong *)0x0;
    do {
      if ((puVar11 == (ulong *)0x0) && (puVar3 == (undefined8 *)0xfffffffffffffff0)) {
        puVar11 = puVar9;
      }
      uVar5 = uVar5 + iVar8;
      iVar8 = iVar8 + 1;
      uVar5 = uVar5 & uVar7;
      puVar9 = (ulong *)(lVar10 + (ulong)uVar5 * 0x28);
      puVar3 = *(undefined8 **)(lVar10 + (ulong)uVar5 * 0x28);
      if (local_28 == puVar3) goto LAB_006e8c90;
    } while (puVar3 != (undefined8 *)0xfffffffffffffff8);
LAB_006e8d20:
    if (puVar11 == (ulong *)0x0) goto LAB_006e8c90;
    iVar8 = *(int *)(lVar12 + 0xa78) + 1;
    puVar9 = puVar11;
  }
LAB_006e8bec:
  pcVar2 = local_10;
  *(int *)(lVar12 + 0xa78) = iVar8;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(lVar12 + 0xa7c) = *(int *)(lVar12 + 0xa7c) + -1;
  }
  puVar9[3] = 0;
  *puVar9 = (ulong)local_28;
  puVar3 = (undefined8 *)puVar9[1];
  uVar1 = puVar9[2];
  puVar9[1] = (ulong)local_20;
  puVar9[2] = local_18;
  local_10 = (code *)0x0;
  puVar9[3] = (ulong)pcVar2;
  puVar6 = (undefined1 *)puVar9[4];
  puVar9[4] = (ulong)local_8;
  local_20 = puVar3;
  local_18 = uVar1;
  local_8 = puVar6;
LAB_006e8b8c:
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,local_48,3);
  }
  return;
}

