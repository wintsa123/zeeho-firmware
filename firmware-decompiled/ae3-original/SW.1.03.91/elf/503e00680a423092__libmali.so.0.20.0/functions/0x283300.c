// 功能：功能未能确认；可见调用方 glPushMatrix。
// rea decompile_all
// name: FUN_00283300
// address: 0x283300
// body: available
// range: 0x283300-0x283373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x283370 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283300(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  
  uVar1 = **(uint **)(param_1 + 0xdc50);
  if (uVar1 < *(uint *)(param_1 + 0xdc58)) {
    puVar2 = *(undefined8 **)(param_1 + 0xdc48);
    *(undefined8 *)((long)puVar2 + 0x44) = *puVar2;
    *(undefined8 *)((long)puVar2 + 0x4c) = puVar2[1];
    *(undefined8 *)((long)puVar2 + 0x54) = puVar2[2];
    *(undefined8 *)((long)puVar2 + 0x5c) = puVar2[3];
    *(undefined8 *)((long)puVar2 + 100) = puVar2[4];
    *(undefined8 *)((long)puVar2 + 0x6c) = puVar2[5];
    *(undefined8 *)((long)puVar2 + 0x74) = puVar2[6];
    *(undefined8 *)((long)puVar2 + 0x7c) = puVar2[7];
    *(undefined4 *)((long)puVar2 + 0x84) = *(undefined4 *)(puVar2 + 8);
    *(long *)(param_1 + 0xdc48) = *(long *)(param_1 + 0xdc48) + 0x44;
    **(int **)(param_1 + 0xdc50) = uVar1 + 1;
    return;
  }
  FUN_002b8d80(param_1,4,0x6b);
  return;
}

