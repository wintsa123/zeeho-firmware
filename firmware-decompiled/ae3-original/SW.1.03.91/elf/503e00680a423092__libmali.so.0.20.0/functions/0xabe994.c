// 功能：功能未能确认；函数体调用了 FUN_00f015f4、FUN_00f01624。
// rea decompile_all
// name: FUN_00abe994
// address: 0xabe994
// body: available
// range: 0xabe994-0xabed87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xabec6c to 0xa58388 FUN_00a58388 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abe994(undefined8 param_1,long param_2)

{
  uint uVar1;
  
  FUN_00f015f4(param_2);
  FUN_00f01624(param_2,&DAT_013e9a22);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013e9a22;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013f4188);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013f4188;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013e9919);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013e9919;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013edba9);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013edba9;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013e9918);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013e9918;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013e99f9);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013e99f9;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013eac10);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013eac10;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013eb090);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013eb090;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013f10e0);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013f10e0;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013e99f8);
  uVar1 = *(uint *)(param_2 + 0x78);
  if (*(uint *)(param_2 + 0x7c) <= uVar1) {
    FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,8);
    uVar1 = *(uint *)(param_2 + 0x78);
  }
  *(undefined **)(*(long *)(param_2 + 0x70) + (ulong)uVar1 * 8) = &DAT_013e99f8;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  FUN_00f01624(param_2,&DAT_013e95d0);
  FUN_00f01624(param_2,&DAT_013edbc0);
  FUN_00f01624(param_2,&DAT_013eb168);
  FUN_00a58388(param_1,param_2);
  return;
}

