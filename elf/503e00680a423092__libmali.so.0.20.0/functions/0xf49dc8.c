// 功能：功能未能确认；函数体调用了 FUN_00f49a04、FUN_00f4466c。
// rea decompile_all
// name: FUN_00f49dc8
// address: 0xf49dc8
// body: available
// range: 0xf49dc8-0xf49f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f49dc8(long param_1,undefined4 *param_2)

{
  char cVar1;
  long lVar2;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  cVar1 = FUN_00f49a04(param_1,&local_c,&local_8,&DAT_01305c18);
  if (cVar1 == '\0') {
    param_2[2] = param_2[2] & 0x80000000;
    param_2[3] = param_2[3] & 0x80000000;
    param_2[1] = param_2[1] & 0x80000000 | local_8 & 0x7fffffff;
    *(byte *)((long)param_2 + 0xf) = *(byte *)((long)param_2 + 0xf) & 0x7f;
    *param_2 = local_c;
    *(byte *)((long)param_2 + 0xb) = *(byte *)((long)param_2 + 0xb) & 0x7f;
    *(byte *)((long)param_2 + 7) = *(byte *)((long)param_2 + 7) | 0x80;
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar2 + 8) == 0x19) {
      cVar1 = FUN_00f4466c(param_1,&local_4,"SDK subminor");
      if (cVar1 == '\0') {
        param_2[3] = param_2[3] & 0x80000000;
        param_2[1] = param_2[1] & 0x80000000 | local_8 & 0x7fffffff;
        param_2[2] = param_2[2] & 0x80000000 | local_4 & 0x7fffffff;
        *param_2 = local_c;
        *(byte *)((long)param_2 + 7) = *(byte *)((long)param_2 + 7) | 0x80;
        *(byte *)((long)param_2 + 0xb) = *(byte *)((long)param_2 + 0xb) | 0x80;
        *(byte *)((long)param_2 + 0xf) = *(byte *)((long)param_2 + 0xf) & 0x7f;
      }
    }
  }
  return cVar1;
}

