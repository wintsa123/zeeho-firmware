// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009b72dc
// address: 0x9b72dc
// body: available
// range: 0x9b72dc-0x9b73b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b72dc(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  uVar5 = (uint)uVar2;
  if (uVar5 == 0) {
    lVar3 = 0x17ffffffe8;
  }
  else {
    lVar3 = (ulong)*(uint *)(param_1 + 0x38) * 0x18;
    if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) {
      uVar4 = 0;
      lVar3 = param_1 + lVar3 + uVar2 * -0x18;
      do {
        plVar1 = (long *)(lVar3 + 8);
        lVar3 = lVar3 + 8;
        if (param_2 == *plVar1) {
          lVar3 = (ulong)uVar4 * 0x18;
          goto LAB_009b733c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
    }
    else {
      uVar4 = 0;
      lVar3 = *(long *)(param_1 + -8) + lVar3;
      do {
        plVar1 = (long *)(lVar3 + 8);
        lVar3 = lVar3 + 8;
        if (param_2 == *plVar1) {
          lVar3 = (ulong)uVar4 * 0x18;
          goto LAB_009b733c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
    }
    lVar3 = 0x17ffffffe8;
  }
LAB_009b733c:
  if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) {
    return *(undefined8 *)(param_1 + uVar2 * -0x18 + lVar3);
  }
  return *(undefined8 *)(*(long *)(param_1 + -8) + lVar3);
}

