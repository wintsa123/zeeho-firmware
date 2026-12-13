// 功能：功能未能确认；可见将 param_2 写入 puVar1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_003f5040
// address: 0x3f5040
// body: available
// range: 0x3f5040-0x3f50b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_003f5040(undefined8 param_1,uint param_2)

{
  ushort *puVar1;
  long lVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    lVar2 = 0x80;
    uVar3 = 1;
  }
  else {
    lVar2 = ((ulong)param_2 + 0xf) * 8;
    uVar3 = param_2;
  }
  puVar1 = (ushort *)FUN_003d5880(param_1,lVar2);
  if (puVar1 != (ushort *)0x0) {
    *(uint *)(puVar1 + 10) = param_2;
    *(uint *)(puVar1 + 8) = uVar3;
    *puVar1 = *puVar1 & 0xfe00 | 0x2f;
    *(ushort **)(puVar1 + 0xc) = puVar1 + 0x3c;
    FUN_004ce100(puVar1 + 0x1c);
    puVar1[0x18] = 0xc9;
    puVar1[0x19] = 0;
  }
  return puVar1;
}

