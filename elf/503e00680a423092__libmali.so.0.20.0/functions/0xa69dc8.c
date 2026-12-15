// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00a69dc8
// address: 0xa69dc8
// body: available
// range: 0xa69dc8-0xa69eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a69dc8(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *local_18;
  int local_10;
  uint local_8;
  
  FUN_00a68ce0(&local_18,param_1,param_2,1,param_3);
  if (local_10 == 0) {
    puVar3 = local_18 + (ulong)local_8 * 2;
    puVar4 = puVar3;
    goto LAB_00a69e5c;
  }
  puVar4 = local_18 + (ulong)local_8 * 2;
  if (local_18 == puVar4) goto LAB_00a69e9c;
  puVar3 = local_18;
  if (1 < *local_18 + 2) goto LAB_00a69e5c;
  do {
    puVar3 = puVar3 + 2;
    if (puVar4 == puVar3) goto LAB_00a69e5c;
  } while (*puVar3 + 2 < 2);
  if (puVar3 == puVar4) {
LAB_00a69e3c:
    operator_delete(local_18);
    return;
  }
LAB_00a69e64:
  iVar2 = *(int *)(*(long *)(param_1 + 0x2f8) + (ulong)*puVar3 * 4);
  iVar1 = iVar2 + puVar3[1];
  if (iVar2 < (int)-puVar3[1]) {
    iVar1 = 0;
  }
  *(int *)(*(long *)(param_1 + 0x2f8) + (ulong)*puVar3 * 4) = iVar1;
  do {
    puVar3 = puVar3 + 2;
    if (puVar3 == puVar4) goto LAB_00a69e9c;
  } while (*puVar3 + 2 < 2);
  goto LAB_00a69e5c;
LAB_00a69e9c:
  puVar3 = puVar4;
  puVar4 = puVar3;
LAB_00a69e5c:
  if (puVar3 == puVar4) goto LAB_00a69e3c;
  goto LAB_00a69e64;
}

