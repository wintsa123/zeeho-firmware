// 功能：功能未能确认；检查 param_2 与掩码 0xfffffffb 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fce818
// address: 0xfce818
// body: available
// range: 0xfce818-0xfce8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fce818(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  
  if ((param_2 & 0xfffffffb) != 0) {
    if (param_2 == 1) {
      if ((*(byte *)((long)param_1 + 0x12) >> 3 & 1) != 0) goto LAB_00fce838;
    }
    else if ((param_2 != 2) || ((*(byte *)((long)param_1 + 0x12) >> 3 & 1) == 0)) {
LAB_00fce838:
      puVar2 = param_1 + 1;
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)*param_1;
      uVar1 = *(int *)((undefined2 *)*param_1 + 2) + 0x40;
      if (0x7f < uVar1) {
        puVar2 = (undefined8 *)param_1[1];
      }
      FUN_00fe1928(puVar2,uVar1 >> 6);
      return 0x10;
    }
  }
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8;
  return 0x14;
}

