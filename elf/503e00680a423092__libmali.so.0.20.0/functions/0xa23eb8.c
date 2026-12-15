// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00a23eb8
// address: 0xa23eb8
// body: available
// range: 0xa23eb8-0xa23f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a23eb8(long param_1)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  if (*(void **)(param_1 + 0x98) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x98));
  }
  if (*(void **)(param_1 + 0x70) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x70));
  }
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x58));
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x40));
  }
  puVar1 = *(ulong **)(param_1 + 0x20);
  while (puVar1 != (ulong *)(param_1 + 0x18)) {
    puVar5 = (ulong *)puVar1[1];
    lVar2 = FUN_00a5a00c(puVar1);
    if (lVar2 != 0) {
      FUN_00a4f318(lVar2,puVar1);
      FUN_00a58c48(puVar1,*(undefined8 *)(lVar2 + 0x28));
    }
    puVar4 = (ulong *)puVar1[1];
    puVar1[4] = 0;
    uVar3 = *puVar1;
    *puVar4 = *puVar4 & 7 | uVar3 & 0xfffffffffffffff8;
    *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = puVar4;
    puVar1[1] = 0;
    *puVar1 = *puVar1 & 7;
    FUN_00a4f360(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x38),puVar1);
    puVar1 = puVar5;
  }
  return;
}

