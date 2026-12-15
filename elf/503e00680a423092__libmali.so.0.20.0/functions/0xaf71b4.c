// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00af71b4
// address: 0xaf71b4
// body: available
// range: 0xaf71b4-0xaf730b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00af71b4(long param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  
  uVar1 = *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3;
  uVar5 = 0;
  uVar2 = *(uint *)((*(ulong *)(param_1 + 0x60) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(param_1 + 0x60) >> 1) & 3;
  while (uVar2 <= uVar1) {
    uVar5 = uVar5 + 1;
    uVar3 = *(ulong *)(param_1 + 8 + (ulong)uVar5 * 8 + 0x58);
    uVar2 = *(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3;
  }
  iVar8 = *(int *)(param_1 + 0xb8);
  uVar3 = *(ulong *)(param_1 + 8 + (ulong)uVar5 * 8);
  while (iVar8 = iVar8 + -1, iVar8 != 0) {
    while (puVar7 = (ulong *)(uVar3 & 0xffffffffffffffc0),
          uVar1 < (*(uint *)((puVar7[0xc] & 0xfffffffffffffff8) + 0x18) |
                  (uint)(puVar7[0xc] >> 1) & 3)) {
      iVar8 = iVar8 + -1;
      uVar3 = *puVar7;
      if (iVar8 == 0) goto LAB_00af7274;
    }
    uVar3 = 0;
    do {
      uVar3 = (ulong)((int)uVar3 + 1);
    } while ((*(uint *)((puVar7[uVar3 + 0xc] & 0xfffffffffffffff8) + 0x18) |
             (uint)(puVar7[uVar3 + 0xc] >> 1) & 3) <= uVar1);
    uVar3 = puVar7[uVar3];
  }
LAB_00af7274:
  uVar3 = uVar3 & 0xffffffffffffffc0;
  if (uVar1 < (*(uint *)((*(ulong *)(uVar3 + 8) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(uVar3 + 8) >> 1) & 3)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar6 = (ulong)((int)uVar6 + 1);
      uVar4 = *(ulong *)(uVar3 + uVar6 * 0x10 + 8);
    } while ((*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3) <= uVar1);
  }
  uVar4 = *(ulong *)(uVar3 + uVar6 * 0x10);
  if ((*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3) <= uVar1) {
    param_3 = *(undefined4 *)(uVar3 + (uVar6 + 0x24) * 4);
  }
  return param_3;
}

