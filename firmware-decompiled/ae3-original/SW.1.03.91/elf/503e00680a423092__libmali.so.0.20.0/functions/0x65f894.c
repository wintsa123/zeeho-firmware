// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0065f894
// address: 0x65f894
// body: available
// range: 0x65f894-0x65f9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0065f894(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  short sVar3;
  long lVar4;
  
  sVar3 = **(short **)(param_2 + 0x18);
  if (sVar3 == 0xff) {
    if ((*(byte *)(*(long *)(param_2 + 0x28) + 0x20) & 0xf7) == 1) {
      return *(uint *)(*(long *)(param_2 + 0x28) + 4) >> 0x1f;
    }
    return 0;
  }
  if (sVar3 == 0xe) {
    return *(uint *)(*(long *)(param_2 + 0x28) + 4) >> 0x1f;
  }
  if ((sVar3 != 8) || (uVar2 = *(uint *)(*(long *)(param_2 + 0x28) + 4), -1 < (int)uVar2)) {
    return 0;
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10
                   + 8);
  if (lVar4 != 0) {
    if ((*(byte *)(lVar4 + 3) & 1) == 0) goto LAB_0065f938;
    lVar4 = *(long *)(lVar4 + 0x18);
    if (lVar4 != 0) {
      if ((*(byte *)(lVar4 + 3) & 1) != 0) {
        do {
          lVar4 = *(long *)(lVar4 + 0x18);
          if (lVar4 == 0) break;
        } while ((*(byte *)(lVar4 + 3) & 1) != 0);
      }
      goto LAB_0065f938;
    }
  }
  lVar4 = 0;
LAB_0065f938:
  if ((lVar4 != 0) && (plVar1 = (long *)(lVar4 + 8), **(short **)(*plVar1 + 0x18) != 8)) {
    while (lVar4 = *(long *)(lVar4 + 0x18), lVar4 != 0) {
      while ((*(byte *)(lVar4 + 3) & 1) == 0) {
        if (*plVar1 != *(long *)(lVar4 + 8)) goto LAB_0065f938;
        lVar4 = *(long *)(lVar4 + 0x18);
        if (lVar4 == 0) goto LAB_0065f974;
      }
    }
  }
LAB_0065f974:
  return (uint)(lVar4 == 0);
}

