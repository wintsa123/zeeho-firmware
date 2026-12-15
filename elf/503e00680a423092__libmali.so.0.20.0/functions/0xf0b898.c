// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00f0b898
// address: 0xf0b898
// body: available
// range: 0xf0b898-0xf0b8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf0b8e4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0b898(long *param_1,long *param_2,char param_3)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  bVar1 = param_2 == param_1;
  do {
    plVar2 = param_2;
    if (bVar1) {
LAB_00f0b8dc:
      if (param_3 == '\0') {
        return;
      }
      operator_delete(param_1);
      return;
    }
    while( true ) {
      param_2 = plVar2 + -3;
      bVar1 = param_1 == param_2;
      if (*param_2 == 0) break;
      uVar3 = plVar2[-1];
      *(long *)(uVar3 & 0xfffffffffffffffc) = plVar2[-2];
      lVar4 = plVar2[-2];
      if (lVar4 == 0) break;
      *(ulong *)(lVar4 + 0x10) = uVar3 & 0xfffffffffffffffc | *(ulong *)(lVar4 + 0x10) & 3;
      plVar2 = param_2;
      if (bVar1) goto LAB_00f0b8dc;
    }
  } while( true );
}

