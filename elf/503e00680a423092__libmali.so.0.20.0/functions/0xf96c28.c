// 功能：功能未能确认；通过 *param_1 + 0xa0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f96c28
// address: 0xf96c28
// body: available
// range: 0xf96c28-0xf96d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00f96c28(long *param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong uVar2;
  undefined *puVar3;
  
  puVar1 = (ulong *)FUN_00f9054c(param_2,param_1[1]);
  puVar3 = (undefined *)(*puVar1 & 0xfffffffffffffff8);
  if (puVar3 == (undefined *)0x0) {
    if ((*(byte *)((long)puVar1 + 9) & 0xc) != 8) goto LAB_00f96c88;
    *(byte *)(puVar1 + 1) = (byte)puVar1[1] | 4;
    uVar2 = FUN_00f7ffc8(puVar1[3]);
    *puVar1 = uVar2 | *puVar1 & 7;
    if (uVar2 == 0) goto LAB_00f96c88;
    puVar3 = (undefined *)(uVar2 & 0xfffffffffffffff8);
    if ((puVar3 == (undefined *)0x0) && ((*(byte *)((long)puVar1 + 9) & 0xc) == 8)) {
      *(byte *)(puVar1 + 1) = (byte)puVar1[1] | 4;
      puVar3 = (undefined *)FUN_00f7ffc8(puVar1[3]);
      *puVar1 = (ulong)puVar3 | *puVar1 & 7;
    }
  }
  if (PTR_DAT_013bca28 != puVar3) {
    return puVar1;
  }
LAB_00f96c88:
  (**(code **)(*param_1 + 0xa0))(param_1,param_2,0);
  (**(code **)(*param_1 + 0xb0))(param_1,puVar1,0);
  return puVar1;
}

