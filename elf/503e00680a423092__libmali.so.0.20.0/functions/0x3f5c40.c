// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003f5c40
// address: 0x3f5c40
// body: available
// range: 0x3f5c40-0x3f5cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f5c40(ushort *param_1)

{
  ushort uVar1;
  
  if (param_1 != (ushort *)0x0) {
    if ((ushort)((*param_1 & 0x1ff) - 0x25) < 2) {
LAB_003f5cd4:
      if ((*param_1 & 0x1ff) == 0x25) {
        return *(undefined8 *)(param_1 + 0x20);
      }
      if ((*param_1 & 0x1ff) == 0x26) {
        return *(undefined8 *)(param_1 + 0x1c);
      }
    }
    else {
      do {
        while( true ) {
          if (*(int *)(param_1 + 10) == 0) goto LAB_003f5cd4;
          param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
          if (param_1 == (ushort *)0x0) {
            return 0;
          }
          uVar1 = *param_1 & 0x1ff;
          if ((ushort)(uVar1 - 0x25) < 2) goto LAB_003f5cd4;
          if (uVar1 == 0x21) break;
          if (uVar1 == 0x22) {
            if (*(int *)(param_1 + 0x18) != 0x31) {
              return 0;
            }
          }
          else if (uVar1 != 0x23) {
            return 0;
          }
        }
      } while (*(int *)(param_1 + 0x18) - 3U < 2);
    }
  }
  return 0;
}

