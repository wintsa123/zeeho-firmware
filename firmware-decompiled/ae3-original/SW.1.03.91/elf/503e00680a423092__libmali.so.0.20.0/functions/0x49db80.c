// 功能：功能未能确认；可见返回表达式 0x1400 < uVar2。
// rea decompile_all
// name: FUN_0049db80
// address: 0x49db80
// body: available
// range: 0x49db80-0x49dc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0049db80(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_20 [32];
  
  uVar2 = 0;
  FUN_004c3220(*(undefined8 *)(param_1 + 0x28),auStack_20);
  do {
    lVar1 = FUN_004c3260(auStack_20);
    while( true ) {
      if (lVar1 == 0) {
        return 0x1400 < uVar2;
      }
      if ((((2 < *(uint *)(lVar1 + 0xc4)) || (*(int *)(lVar1 + 0x68) != 5)) ||
          (*(long *)(*(long *)(lVar1 + 0x28) + 0x20) != 0)) || (*(long *)(lVar1 + 0x20) == 0))
      break;
      if (*(long *)(*(long *)(lVar1 + 0x20) + 0x18) == 0) {
        uVar2 = uVar2 + 1;
      }
      lVar1 = FUN_004c3260(auStack_20);
    }
  } while( true );
}

