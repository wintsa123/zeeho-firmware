// 功能：功能未能确认；函数体调用了 FUN_00982cdc、FUN_009a0920。
// rea decompile_all
// name: FUN_00967d8c
// address: 0x967d8c
// body: available
// range: 0x967d8c-0x967e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00967d8c(undefined8 param_1,undefined8 param_2,long param_3)

{
  char *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  
  pcVar1 = *(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
  if ((2 < (byte)(*pcVar1 - 0x11U)) && (lVar2 = FUN_00982cdc(param_2,pcVar1), lVar2 != 0)) {
    puVar3 = (undefined8 *)FUN_009a0920(param_2,param_3);
    puVar3[5] = lVar2;
    if (*(undefined8 **)(lVar2 + 0x20) != (undefined8 *)0x0) {
      *puVar3 = **(undefined8 **)(lVar2 + 0x20);
      **(ulong **)(lVar2 + 0x20) = (ulong)puVar3 & 0xfffffffffffffffb;
    }
    *(undefined8 **)(lVar2 + 0x20) = puVar3;
  }
  return;
}

