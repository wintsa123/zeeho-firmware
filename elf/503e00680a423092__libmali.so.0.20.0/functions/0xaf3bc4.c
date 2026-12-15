// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00af3bc4
// address: 0xaf3bc4
// body: available
// range: 0xaf3bc4-0xaf3e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af3bc4(long param_1,ulong param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong local_10;
  ulong local_8;
  
  lVar16 = *(long *)(param_1 + 0x90);
  lVar14 = (param_2 & 0xffffffff) * 0x70;
  lVar13 = lVar16 + lVar14;
  local_10 = *(ulong *)(lVar16 + lVar14);
  local_8 = *(ulong *)(lVar13 + 8);
  puVar12 = *(undefined8 **)(lVar13 + 0x18);
  puVar2 = puVar12 + (ulong)*(uint *)(lVar13 + 0x20) * 2;
  for (; puVar12 != puVar2; puVar12 = puVar12 + 2) {
    while (iVar3 = *(int *)(lVar16 + (ulong)*(uint *)(puVar12 + 1) * 0x70 + 0x10), iVar3 == -1) {
      uVar10 = *puVar12;
      puVar12 = puVar12 + 2;
      FUN_00fe3480(&local_10,uVar10);
      if (puVar2 == puVar12) goto LAB_00af3c60;
    }
    if (iVar3 == 1) {
      FUN_00fe3480(&local_8,*puVar12);
    }
  }
LAB_00af3c60:
  bVar1 = 0 < *(int *)(lVar13 + 0x10);
  uVar9 = FUN_00fe34a4(&local_8,*(undefined8 *)(param_1 + 0x150));
  if (local_10 < uVar9) {
    uVar9 = FUN_00fe34a4(&local_10,*(undefined8 *)(param_1 + 0x150));
    if (local_8 < uVar9) {
      *(undefined4 *)(lVar13 + 0x10) = 0;
      if (!bVar1) {
        return 0;
      }
      goto LAB_00af3cf0;
    }
    bVar7 = true;
    *(undefined4 *)(lVar13 + 0x10) = 1;
  }
  else {
    bVar7 = false;
    *(undefined4 *)(lVar13 + 0x10) = 0xffffffff;
  }
  if (bVar1 == bVar7) {
    return 0;
  }
LAB_00af3cf0:
  lVar15 = *(long *)(param_1 + 0x90);
  lVar14 = lVar15 + lVar14;
  lVar13 = *(long *)(lVar14 + 0x18);
  lVar16 = lVar13 + (ulong)*(uint *)(lVar14 + 0x20) * 0x10;
  if (lVar13 != lVar16) {
    do {
      uVar8 = *(uint *)(lVar13 + 8);
      local_8 = CONCAT44(local_8._4_4_,uVar8);
      if (*(int *)(lVar14 + 0x10) != *(int *)(lVar15 + (ulong)uVar8 * 0x70 + 0x10)) {
        uVar4 = *(uint *)(param_1 + 0x160);
        bVar6 = *(byte *)(*(long *)(param_1 + 0x188) + (ulong)uVar8);
        uVar9 = (ulong)bVar6;
        if (bVar6 < uVar4) {
          lVar11 = *(long *)(param_1 + 0x158);
          uVar5 = *(uint *)(lVar11 + uVar9 * 4);
          while (uVar8 != uVar5) {
            uVar5 = (int)uVar9 + 0x100;
            uVar9 = (ulong)uVar5;
            if (uVar4 <= uVar5) goto LAB_00af3d84;
            uVar5 = *(uint *)(lVar11 + uVar9 * 4);
          }
          if (lVar11 + uVar9 * 4 != lVar11 + (ulong)uVar4 * 4) goto LAB_00af3db0;
        }
LAB_00af3d84:
        *(char *)(*(long *)(param_1 + 0x188) + (ulong)uVar8) = (char)uVar4;
        uVar8 = *(uint *)(param_1 + 0x160);
        if (*(uint *)(param_1 + 0x164) <= uVar8) {
          FUN_00ffe354(param_1 + 0x158,param_1 + 0x168,0,4);
          uVar8 = *(uint *)(param_1 + 0x160);
        }
        *(undefined4 *)(*(long *)(param_1 + 0x158) + (ulong)uVar8 * 4) = (undefined4)local_8;
        *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
      }
LAB_00af3db0:
      lVar13 = lVar13 + 0x10;
    } while (lVar16 != lVar13);
  }
  return 1;
}

