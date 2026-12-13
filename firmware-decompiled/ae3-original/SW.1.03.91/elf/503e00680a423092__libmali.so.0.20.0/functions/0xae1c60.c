// 功能：功能未能确认；函数体调用了 FUN_00ae18d8。
// rea decompile_all
// name: FUN_00ae1c60
// address: 0xae1c60
// body: available
// range: 0xae1c60-0xae1d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae1c60(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  uint uVar8;
  
  if (*(uint *)(param_1 + 0xe0) < 2) {
    return;
  }
  puVar6 = *(ulong **)(param_1 + 0x20);
  uVar5 = *puVar6 & 0xfffffffffffffff8;
  if ((*(byte *)(uVar5 + 0x104) & 1) == 0) {
    puVar4 = puVar6 + 2;
    FUN_00ae18d8(uVar5);
    puVar3 = *(ulong **)(param_1 + 0x20);
    uVar8 = *(uint *)(uVar5 + 0x108);
    puVar7 = puVar3 + (ulong)*(uint *)(param_1 + 0x28) * 2;
    if (puVar4 == puVar7) goto LAB_00ae1cf0;
  }
  else {
    puVar4 = puVar6 + 2;
    uVar8 = *(uint *)(uVar5 + 0x108);
    puVar7 = puVar6 + (ulong)*(uint *)(param_1 + 0x28) * 2;
    if (puVar4 == puVar7) {
      return;
    }
  }
  do {
    uVar5 = *puVar4 & 0xfffffffffffffff8;
    if ((*puVar4 >> 1 & 3) == 0) {
      if ((*(byte *)(uVar5 + 0x104) & 1) == 0) {
        FUN_00ae18d8(uVar5);
      }
      if (uVar8 < *(uint *)(uVar5 + 0x108)) {
        puVar6 = puVar4;
      }
    }
    puVar4 = puVar4 + 2;
  } while (puVar4 != puVar7);
  puVar3 = *(ulong **)(param_1 + 0x20);
LAB_00ae1cf0:
  if (puVar6 != puVar3) {
    uVar1 = puVar6[1];
    uVar5 = *puVar3;
    uVar2 = puVar3[1];
    *puVar3 = *puVar6;
    puVar3[1] = uVar1;
    *puVar6 = uVar5;
    puVar6[1] = uVar2;
  }
  return;
}

