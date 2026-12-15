// 功能：功能未能确认；函数体调用了 FUN_00f01624、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ce4d6c
// address: 0xce4d6c
// body: available
// range: 0xce4d6c-0xce50f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce4d6c(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  FUN_00f01624(param_1,&DAT_013f8f70);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f8f70;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  FUN_00f01624(param_1,&DAT_013f5430);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f5430;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  puVar1 = PTR_DAT_01386440;
  FUN_00f01624(param_1,PTR_DAT_01386440);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = puVar1;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  puVar1 = PTR_DAT_01386438;
  FUN_00f01624(param_1,PTR_DAT_01386438);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = puVar1;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  FUN_00f01624(param_1,&DAT_013f5449);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f5449;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  FUN_00f01624(param_1,&DAT_013f4188);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f4188;
  uVar2 = *(int *)(param_1 + 0x78) + 1;
  *(uint *)(param_1 + 0x78) = uVar2;
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f43d0;
  uVar2 = *(int *)(param_1 + 0x78) + 1;
  *(uint *)(param_1 + 0x78) = uVar2;
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f51d0;
  uVar2 = *(int *)(param_1 + 0x78) + 1;
  *(uint *)(param_1 + 0x78) = uVar2;
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f6618;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  FUN_00f01624(param_1,&DAT_013f6040);
  uVar2 = *(uint *)(param_1 + 0x78);
  if (*(uint *)(param_1 + 0x7c) <= uVar2) {
    FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  *(undefined **)(*(long *)(param_1 + 0x70) + (ulong)uVar2 * 8) = &DAT_013f6040;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  return;
}

