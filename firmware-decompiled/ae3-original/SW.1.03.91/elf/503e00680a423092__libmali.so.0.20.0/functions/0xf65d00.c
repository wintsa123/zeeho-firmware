// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00f65d00
// address: 0xf65d00
// body: available
// range: 0xf65d00-0xf65dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f65d00(long param_1,undefined4 *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if ((*(long *)(param_1 + 0x88) != 0) && (*(long *)(param_1 + 0x50) != 0)) {
    lVar2 = FUN_00f8d584(*(long *)(param_1 + 0x88));
    if (*(char *)(lVar2 + 0x10) == '\x01') {
      lVar3 = *(long *)(param_1 + 0x50);
      uVar1 = *(uint *)(lVar2 + 0x48);
      *(undefined1 *)(lVar3 + 0x48) = 1;
      *(undefined1 *)(lVar3 + 0xf8) = 1;
      *(undefined4 *)(lVar3 + 0x50) = *param_2;
      *(undefined8 *)(lVar3 + 0x58) = *(undefined8 *)(param_2 + 2);
      FUN_005b982c(lVar3 + 0x60,param_2 + 4);
      *(undefined4 *)(lVar3 + 0xf0) = param_2[0x28];
      *(ulong *)(lVar3 + 0x100) = (ulong)uVar1;
    }
    else {
      lVar3 = *(long *)(param_1 + 0x50);
      *(undefined1 *)(lVar3 + 0x48) = 1;
      *(undefined1 *)(lVar3 + 0xf8) = 0;
      *(undefined4 *)(lVar3 + 0x50) = *param_2;
      *(undefined8 *)(lVar3 + 0x58) = *(undefined8 *)(param_2 + 2);
      FUN_005b982c(lVar3 + 0x60,param_2 + 4);
      *(undefined4 *)(lVar3 + 0xf0) = param_2[0x28];
      *(long *)(lVar3 + 0x100) = lVar2;
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  return;
}

