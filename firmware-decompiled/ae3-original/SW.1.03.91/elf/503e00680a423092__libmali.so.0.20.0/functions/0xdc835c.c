// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00dc835c
// address: 0xdc835c
// body: available
// range: 0xdc835c-0xdc8423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdc8380 to 0x780f44 FUN_00780f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc835c(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 0x10) != '\x16') {
    if (*(char *)(param_2 + 0x10) == '\x16') {
      uVar1 = *(undefined4 *)(param_2 + 0x54);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    FUN_00780f44(param_1 + -0x18);
    return;
  }
  if (*(long *)(param_1 + -0x18) != 0) {
    puVar2 = (undefined8 *)(*(ulong *)(param_1 + -8) & 0xfffffffffffffffc);
    *puVar2 = *(undefined8 *)(param_1 + -0x10);
    lVar3 = *(long *)(param_1 + -0x10);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)puVar2;
    }
  }
  *(long *)(param_1 + -0x18) = param_2;
  if (param_2 != 0) {
    lVar3 = *(long *)(param_2 + 8);
    *(long *)(param_1 + -0x10) = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | param_1 - 0x10U;
    }
    *(ulong *)(param_1 + -8) = param_2 + 8U | *(ulong *)(param_1 + -8) & 3;
    *(long *)(param_2 + 8) = param_1 + -0x18;
  }
  if (*(char *)(param_2 + 0x10) == '\x16') {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x54);
    return;
  }
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x48);
  return;
}

