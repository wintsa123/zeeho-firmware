// 功能：功能未能确认；函数体调用了 FUN_0096a2a4。
// rea decompile_all
// name: FUN_0097d4f8
// address: 0x97d4f8
// body: available
// range: 0x97d4f8-0x97d5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0097d4f8(long param_1)

{
  ushort uVar1;
  
  switch(*(undefined2 *)(*(long *)(param_1 + 0x50) + 0x18)) {
  case 1:
  case 2:
  case 4:
    return 0;
  case 3:
  case 5:
  case 6:
  case 9:
  case 10:
  case 0xd:
  case 0xf:
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    if (3 < uVar1) {
      return 1;
    }
    break;
  case 7:
  case 8:
    return 1;
  case 0xb:
  case 0x12:
  case 0x13:
  case 0x14:
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    return -(ulong)(uVar1 < 4);
  case 0xc:
  case 0x10:
  case 0x11:
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    return -(ulong)(uVar1 < 3);
  case 0xe:
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    if (2 < uVar1) {
      return 1;
    }
    break;
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x20:
  case 0x21:
  case 0x24:
  case 0x25:
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    return -(ulong)(uVar1 < 5);
  case 0x17:
  case 0x1f:
  case 0x22:
  case 0x23:
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    if (4 < uVar1) {
      return 1;
    }
  }
  return -1;
}

