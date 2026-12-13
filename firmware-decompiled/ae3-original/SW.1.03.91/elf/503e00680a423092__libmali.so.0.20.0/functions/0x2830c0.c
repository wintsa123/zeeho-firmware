// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0xdc40) 分派处理分支。
// rea decompile_all
// name: FUN_002830c0
// address: 0x2830c0
// body: available
// range: 0x2830c0-0x28327f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002830c0(long param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  
  switch(*(undefined4 *)(param_1 + 0xdc40)) {
  case 0:
    *(long *)(param_1 + 0xdc48) = param_1 + 0xdc60;
    *(int **)(param_1 + 0xdc50) = (int *)(param_1 + 0xe4e0);
    *(undefined4 *)(param_1 + 0xdc58) = 0x20;
    *(undefined4 *)(param_1 + 0xdc5c) = 1;
    *(ulong *)(param_1 + 0xdc48) = param_1 + 0xdc60 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44
    ;
    return;
  case 1:
    *(long *)(param_1 + 0xdc48) = param_1 + 0xe4e4;
    *(int **)(param_1 + 0xdc50) = (int *)(param_1 + 0xed64);
    *(undefined4 *)(param_1 + 0xdc58) = 0x20;
    *(undefined4 *)(param_1 + 0xdc5c) = 2;
    *(ulong *)(param_1 + 0xdc48) = param_1 + 0xe4e4 + (ulong)(*(int *)(param_1 + 0xed64) - 1) * 0x44
    ;
    return;
  case 2:
    *(int **)(param_1 + 0xdc50) = &DAT_013b7398;
    *(undefined4 *)(param_1 + 0xdc58) = 1;
    *(undefined4 *)(param_1 + 0xdc5c) = 4;
    lVar1 = param_1 + (ulong)*(uint *)(param_1 + 0x13a08) * 0x44 + 0x13188;
    *(long *)(param_1 + 0xdc48) = lVar1;
    *(ulong *)(param_1 + 0xdc48) = lVar1 + (ulong)(DAT_013b7398 - 1) * 0x44;
    return;
  case 3:
    uVar3 = FUN_002ce900();
    lVar1 = param_1 + 0xdc40 + (ulong)uVar3 * 0x880 + 0x1128;
    piVar2 = (int *)(param_1 + 0xdc40 + ((ulong)uVar3 + 0x1548) * 4 + 8);
    *(long *)(param_1 + 0xdc48) = lVar1;
    *(int **)(param_1 + 0xdc50) = piVar2;
    *(int *)(param_1 + 0xdc5c) = 1 << (ulong)(uVar3 + 3 & 0x1f);
    *(undefined4 *)(param_1 + 0xdc58) = 0x20;
    *(ulong *)(param_1 + 0xdc48) = lVar1 + (ulong)(*piVar2 - 1) * 0x44;
    return;
  default:
    *(ulong *)(param_1 + 0xdc48) =
         *(long *)(param_1 + 0xdc48) + (ulong)(**(int **)(param_1 + 0xdc50) - 1) * 0x44;
    return;
  }
}

