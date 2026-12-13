// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00d0261c
// address: 0xd0261c
// body: available
// range: 0xd0261c-0xd026df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0261c(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x10);
  plVar2 = plVar5 + *(uint *)(param_1 + 0x18);
  while( true ) {
    if (plVar5 == plVar2) {
      return;
    }
    lVar3 = *plVar5;
    if ((*(long *)(*(long *)(lVar3 + 0x28) + 0x30) == lVar3 + 0x18) ||
       (*(long *)(lVar3 + 0x18) == 0)) break;
    lVar3 = *(long *)(lVar3 + 0x18) + -0x18;
    *plVar5 = lVar3;
    while( true ) {
      if (lVar3 == 0) goto LAB_00d02680;
      if ((((*(char *)(lVar3 + 0x10) != 'O') || (lVar4 = *(long *)(lVar3 + -0x18), lVar4 == 0)) ||
          (*(char *)(lVar4 + 0x10) != '\0')) ||
         (((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar4 + 0x24) - 0x22U)))) break;
      if ((*(long *)(*(long *)(lVar3 + 0x28) + 0x30) == lVar3 + 0x18) ||
         (plVar1 = (long *)(lVar3 + 0x18), lVar3 = *plVar1 + -0x18, *plVar1 == 0))
      goto LAB_00d0267c;
      *plVar5 = lVar3;
    }
    plVar5 = plVar5 + 1;
  }
LAB_00d0267c:
  *plVar5 = 0;
LAB_00d02680:
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}

