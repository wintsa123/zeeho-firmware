// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0028f340
// address: 0x28f340
// body: available
// range: 0x28f340-0x28f3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028f340(long param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0xdc28) + 0x38);
  lVar4 = *(long *)(*(long *)(*(long *)(lVar2 + 0x30) + 0x10) + 1000);
  if (*(int *)(lVar2 + 0x278) == -1) {
    return 0;
  }
  if (param_2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_00299780(lVar2 + 0x230,*(int *)(lVar2 + 0x278));
    uVar1 = puVar3[1];
    *param_2 = *puVar3;
    param_2[1] = uVar1;
    uVar1 = puVar3[3];
    param_2[2] = puVar3[2];
    param_2[3] = uVar1;
    uVar1 = puVar3[5];
    param_2[4] = puVar3[4];
    param_2[5] = uVar1;
    uVar1 = puVar3[7];
    param_2[6] = puVar3[6];
    param_2[7] = uVar1;
    *(undefined1 *)(param_2 + 8) = 0;
    if (*(char *)(lVar4 + 0x288) != '\0') {
      FUN_0053ad20(param_2,param_2);
    }
  }
  *param_3 = *(undefined4 *)(lVar4 + 0x290);
  return 1;
}

