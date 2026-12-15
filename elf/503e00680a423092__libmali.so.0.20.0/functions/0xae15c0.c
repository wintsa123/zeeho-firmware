// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00ae10d0。
// rea decompile_all
// name: FUN_00ae15c0
// address: 0xae15c0
// body: available
// range: 0xae15c0-0xae18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00ae15c0(ulong param_1,ulong *param_2,char param_3,char param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  byte bVar8;
  ulong uVar9;
  int iStack_4;
  
  puVar3 = *(ulong **)(param_1 + 0x20);
  uVar5 = *param_2;
  puVar2 = puVar3 + (ulong)*(uint *)(param_1 + 0x28) * 2;
  if (puVar3 != puVar2) {
    if (param_3 == '\0') {
      do {
        if ((*puVar3 & 0xfffffffffffffff8) == (uVar5 & 0xfffffffffffffff8)) {
          return 0;
        }
        if ((*puVar3 == uVar5) && ((int)puVar3[1] == (int)param_2[1])) goto LAB_00ae1634;
        puVar3 = puVar3 + 2;
      } while (puVar2 != puVar3);
    }
    else {
      do {
        if ((uVar5 == *puVar3) && ((int)puVar3[1] == (int)param_2[1])) goto LAB_00ae1634;
        puVar3 = puVar3 + 2;
      } while (puVar2 != puVar3);
    }
  }
  uVar9 = uVar5 & 0xfffffffffffffff8;
  uVar4 = *param_2;
  uVar6 = param_2[1];
  if (((long)uVar5 >> 1 & 3U) == 0) {
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    *(int *)(uVar9 + 0xe4) = *(int *)(uVar9 + 0xe4) + 1;
  }
  if ((*(byte *)(uVar9 + 0xfd) >> 2 & 1) == 0) {
    if (((*param_2 >> 1 & 3) == 3) && (3 < (uint)param_2[1])) {
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    }
    else {
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    }
  }
  if ((*(byte *)(param_1 + 0xfd) >> 2 & 1) == 0) {
    if (((*param_2 >> 1 & 3) == 3) && (3 < (uint)param_2[1])) {
      *(int *)(uVar9 + 0xf4) = *(int *)(uVar9 + 0xf4) + 1;
    }
    else {
      *(int *)(uVar9 + 0xec) = *(int *)(uVar9 + 0xec) + 1;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x2c) <= uVar7) {
    FUN_00ffe354(param_1 + 0x20,param_1 + 0x30,0,0x10);
    uVar7 = *(uint *)(param_1 + 0x28);
  }
  uVar5 = param_2[1];
  puVar3 = (ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar7 * 0x10);
  *puVar3 = *param_2;
  puVar3[1] = uVar5;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  uVar7 = *(uint *)(uVar9 + 0x78);
  if (*(uint *)(uVar9 + 0x7c) <= uVar7) {
    FUN_00ffe354(uVar9 + 0x70,uVar9 + 0x80,0,0x10);
    uVar7 = *(uint *)(uVar9 + 0x78);
  }
  puVar3 = (ulong *)(*(long *)(uVar9 + 0x70) + (ulong)uVar7 * 0x10);
  *puVar3 = param_1 | uVar4 & 7;
  puVar3[1] = uVar6;
  *(int *)(uVar9 + 0x78) = *(int *)(uVar9 + 0x78) + 1;
  if ((param_4 != '\0') && (iStack_4 = (int)(uVar6 >> 0x20), iStack_4 != 0)) {
    if ((*(byte *)(param_1 + 0x104) & 1) != 0) {
      FUN_00ae10d0(param_1);
    }
    bVar8 = *(byte *)(uVar9 + 0x104) >> 1 & 1;
    if (bVar8 != 0) {
      FUN_00ae11d4(uVar9);
      return bVar8;
    }
  }
  return 1;
LAB_00ae1634:
  uVar7 = *(uint *)((long)param_2 + 0xc);
  if (*(uint *)((long)puVar3 + 0xc) < uVar7) {
    puVar2 = *(ulong **)((uVar5 & 0xfffffffffffffff8) + 0x70);
    puVar1 = puVar2 + (ulong)*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x78) * 2;
    for (; puVar2 != puVar1; puVar2 = puVar2 + 2) {
      if ((((param_1 | uVar5 & 7) == *puVar2) && ((int)puVar3[1] == (int)puVar2[1])) &&
         (*(uint *)((long)puVar3 + 0xc) == *(uint *)((long)puVar2 + 0xc))) {
        *(uint *)((long)puVar2 + 0xc) = uVar7;
        uVar7 = *(uint *)((long)param_2 + 0xc);
        break;
      }
    }
    *(uint *)((long)puVar3 + 0xc) = uVar7;
  }
  return 0;
}

