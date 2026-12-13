// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f8fd30
// address: 0xf8fd30
// body: available
// range: 0xf8fd30-0xf8fdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00f8fd30(long param_1,uint param_2,char param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x7c);
  lVar5 = *(long *)(param_1 + 0x98);
  if (param_3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x78);
    lVar5 = *(long *)(param_1 + 0x90);
  }
  if (lVar5 == 0) {
    return 0xffffffff;
  }
  uVar6 = (ulong)uVar1;
  while (0 < (long)uVar6) {
    uVar3 = (long)uVar6 >> 1;
    lVar2 = uVar3 * 8;
    uVar4 = uVar3;
    if (*(uint *)(lVar5 + lVar2) < param_2) {
      uVar4 = uVar6;
    }
    else {
      while( true ) {
        uVar3 = (long)uVar4 >> 1;
        if (uVar4 == 0) goto LAB_00f8fd9c;
        lVar2 = uVar3 * 8;
        if (*(uint *)(lVar5 + lVar2) < param_2) break;
        uVar4 = uVar3;
      }
    }
    lVar5 = lVar5 + lVar2 + 8;
    uVar6 = (uVar4 - uVar3) - 1;
  }
LAB_00f8fd9c:
  return *(undefined4 *)(lVar5 + 4);
}

