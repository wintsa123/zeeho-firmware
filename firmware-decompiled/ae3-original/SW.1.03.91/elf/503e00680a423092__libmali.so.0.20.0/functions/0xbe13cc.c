// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00be13cc
// address: 0xbe13cc
// body: available
// range: 0xbe13cc-0xbe14db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbe14c8 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be13cc(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(void **)(param_1 + 0x120) != (void *)(param_1 + 0x130)) {
    free(*(void **)(param_1 + 0x120));
  }
  if (*(long *)(param_1 + 0xd8) != 0) {
    FUN_00ef1b74(param_1 + 0xd8);
  }
  operator_delete(*(void **)(param_1 + 0xb8));
  if (*(void **)(param_1 + 0x78) != *(void **)(param_1 + 0x80)) {
    free(*(void **)(param_1 + 0x80));
  }
  operator_delete(*(void **)(param_1 + 0x60));
  operator_delete(*(void **)(param_1 + 0x48));
  operator_delete(*(void **)(param_1 + 0x30));
  if (*(uint *)(param_1 + 0x28) != 0) {
    plVar2 = *(long **)(param_1 + 0x18);
    plVar3 = plVar2 + (ulong)*(uint *)(param_1 + 0x28) * 5;
    if (plVar2 == plVar3) goto LAB_00be14bc;
    do {
      while (*plVar2 != -8) {
        if ((*plVar2 != -0x10) || (plVar2[1] != -0x10)) goto LAB_00be145c;
LAB_00be1488:
        plVar2 = plVar2 + 5;
        if (plVar3 == plVar2) goto LAB_00be14b8;
      }
      if (plVar2[1] != -8) {
LAB_00be145c:
        lVar1 = plVar2[4];
        if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
          FUN_00f0f6e0(plVar2 + 2);
        }
        goto LAB_00be1488;
      }
      plVar2 = plVar2 + 5;
    } while (plVar3 != plVar2);
  }
LAB_00be14b8:
  plVar3 = *(long **)(param_1 + 0x18);
LAB_00be14bc:
  operator_delete(plVar3);
  return;
}

