// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e95288
// address: 0xe95288
// body: available
// range: 0xe95288-0xe9532b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e95288(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *local_10;
  uint local_8;
  
  local_8 = 0;
  puVar4 = (undefined8 *)*param_1;
  local_10 = (void *)0x0;
  *(undefined4 *)(param_1 + 1) = 0;
  puVar2 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 3;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  uVar3 = 0;
  if (puVar4 != puVar2) {
    do {
      while (puVar4 == (undefined8 *)0x0) {
LAB_00e952d4:
        puVar4 = puVar4 + 3;
        if (puVar4 == puVar2) goto LAB_00e9530c;
      }
      *(uint *)(puVar4 + 1) = uVar3;
      if (uVar3 < 0x41) {
        *puVar4 = local_10;
        uVar3 = local_8;
        goto LAB_00e952d4;
      }
      puVar1 = puVar4 + 3;
      FUN_00fd8bd8(puVar4,&local_10);
      puVar4 = puVar1;
      uVar3 = local_8;
    } while (puVar1 != puVar2);
LAB_00e9530c:
    if ((0x40 < uVar3) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
  }
  return;
}

