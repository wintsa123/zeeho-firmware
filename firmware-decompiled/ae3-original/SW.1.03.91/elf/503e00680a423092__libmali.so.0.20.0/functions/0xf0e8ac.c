// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f0e8ac
// address: 0xf0e8ac
// body: available
// range: 0xf0e8ac-0xf0e9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f0e8ac(long param_1,long param_2,long param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  if ((*(char *)(param_1 + 0x10) != 'N') || (*(long *)(param_1 + 0x28) != param_2)) {
    return param_1;
  }
  uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  uVar5 = (uint)uVar2;
  if (uVar5 == 0) {
    lVar4 = 0x17ffffffe8;
  }
  else {
    lVar4 = (ulong)*(uint *)(param_1 + 0x38) * 0x18;
    if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) {
      uVar3 = 0;
      lVar4 = param_1 + lVar4 + uVar2 * -0x18;
      do {
        plVar1 = (long *)(lVar4 + 8);
        lVar4 = lVar4 + 8;
        if (param_3 == *plVar1) {
          lVar4 = (ulong)uVar3 * 0x18;
          goto LAB_00f0e930;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar5);
    }
    else {
      uVar3 = 0;
      lVar4 = *(long *)(param_1 + -8) + lVar4;
      do {
        plVar1 = (long *)(lVar4 + 8);
        lVar4 = lVar4 + 8;
        if (param_3 == *plVar1) {
          lVar4 = (ulong)uVar3 * 0x18;
          goto LAB_00f0e930;
        }
        uVar3 = uVar3 + 1;
      } while (uVar5 != uVar3);
    }
    lVar4 = 0x17ffffffe8;
  }
LAB_00f0e930:
  if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) {
    lVar4 = *(long *)(param_1 + uVar2 * -0x18 + lVar4);
  }
  else {
    lVar4 = *(long *)(*(long *)(param_1 + -8) + lVar4);
  }
  return lVar4;
}

