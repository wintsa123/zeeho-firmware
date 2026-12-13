// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x400 处的操作。
// rea decompile_all
// name: FUN_00336e80
// address: 0x336e80
// body: available
// range: 0x336e80-0x336faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00336e80(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x400) = param_2;
  *(undefined4 *)(param_1 + 0x404) = param_3;
  *(undefined4 *)(param_1 + 0x3fc) = param_4;
  *(undefined4 *)(param_1 + 200) = 0;
  FUN_00335f60((undefined4 *)(param_1 + 200));
  uVar3 = *(uint *)(param_1 + 0x138);
  if (uVar3 == 0) {
    uVar3 = *(uint *)(param_1 + 0x198);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x198);
    if ((uVar1 != 0) && (uVar1 < uVar3)) {
      uVar3 = uVar1;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x1f8);
  if ((uVar1 != 0) && ((uVar1 < uVar3 || (uVar3 == 0)))) {
    uVar3 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 600);
  if ((uVar1 != 0) && ((uVar1 < uVar3 || (uVar3 == 0)))) {
    uVar3 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x2b8);
  if ((uVar1 != 0) && ((uVar1 < uVar3 || (uVar3 == 0)))) {
    uVar3 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x318);
  if (uVar1 == 0) {
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_1 + 0x3fc);
    }
  }
  else if ((uVar1 < uVar3) || (uVar3 == 0)) {
    iVar2 = FUN_00330b00(param_1,uVar1);
    goto joined_r0x00336f34;
  }
  iVar2 = FUN_00330b00(param_1,uVar3);
joined_r0x00336f34:
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00334f20(param_1 + 0x208);
  FUN_00334f20(param_1 + 0x1a8);
  FUN_00334f20(param_1 + 0x148);
  FUN_00334f20(param_1 + 0xe8);
  FUN_00334f20(param_1 + 0x268);
  FUN_00334f20(param_1 + 0x2c8);
  return iVar2;
}

