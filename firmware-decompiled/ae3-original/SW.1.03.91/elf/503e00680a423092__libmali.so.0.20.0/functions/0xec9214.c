// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00ec9214
// address: 0xec9214
// body: available
// range: 0xec9214-0xec92f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xec92d8 to 0xf0bd44 FUN_00f0bd44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec9214(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  
  FUN_00efd30c(*(long *)(param_1 + 0x28) + 8,param_1);
  plVar3 = *(long **)(param_1 + 0x40);
  lVar2 = *(long *)(param_1 + 0x38);
  *plVar3 = lVar2;
  *(long **)(lVar2 + 8) = plVar3;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    plVar3 = (long *)(param_1 + uVar4 * -0x18);
  }
  else {
    plVar3 = *(long **)(param_1 + -8);
    uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  plVar1 = plVar3 + uVar4 * 3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 3) {
    if (*plVar3 != 0) {
      uVar4 = plVar3[2];
      *(long *)(uVar4 & 0xfffffffffffffffc) = plVar3[1];
      lVar2 = plVar3[1];
      if (lVar2 != 0) {
        *(ulong *)(lVar2 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar2 + 0x10) & 3;
      }
    }
    *plVar3 = 0;
  }
  FUN_00ef2c2c(param_1);
  FUN_00e967b8(param_1);
  FUN_00f0ff88(param_1);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | 1;
  FUN_00f0bd44(param_1);
  return;
}

