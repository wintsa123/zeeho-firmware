// 功能：功能未能确认；根据 *param_1 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_003d90dc
// address: 0x3d90dc
// body: available
// range: 0x3d90dc-0x3d90df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d90dc(ushort *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  
  while( true ) {
    *param_2 = (long)param_1;
    *param_3 = (long)param_1;
    switch(*param_1 & 0x1ff) {
    case 0x21:
      if (*(int *)(param_1 + 0x18) == 3) {
        return 1;
      }
      break;
    case 0x22:
      if (**(int **)(**(long **)(param_1 + 0xc) + 8) - 0xbU < 2) {
        return 1;
      }
      break;
    case 0x25:
    case 0x26:
      return 1;
    }
    lVar1 = FUN_003f4640(param_4,param_1);
    *param_3 = lVar1;
    if (lVar1 == 0) break;
    if ((((*param_1 & 0x1ff) == 0x22) && (*(int *)(param_1 + 0x18) == 0x31)) &&
       (1 < **(int **)(**(long **)(param_1 + 0xc) + 8) - 0xbU)) {
      *(undefined4 *)(lVar1 + 0x30) = 0x3c;
    }
    if (*(int *)(param_1 + 10) == 0) {
      return 1;
    }
    param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
    param_2 = *(long **)(*param_2 + 0x18);
    param_3 = *(long **)(*param_3 + 0x18);
  }
  return 0;
}

