// 功能：功能未能确认；函数体调用了 FUN_0050b480、FUN_0050b4a0。
// rea decompile_all
// name: FUN_003b7e60
// address: 0x3b7e60
// body: available
// range: 0x3b7e60-0x3b7f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003b7e60(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint local_58 [4];
  uint local_48 [18];
  
  local_48[0x10] = 0x1c;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 4;
  local_48[3] = 8;
  local_48[4] = 0xc;
  local_48[5] = 0;
  local_48[6] = 0x10;
  local_48[7] = 0;
  local_48[8] = 0x14;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0x18;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  uVar2 = FUN_0050b480();
  if (uVar2 == 0) {
    return 0x5f;
  }
  local_58[0] = 0;
  local_58[1] = 0x20;
  local_58[2] = 0x40;
  uVar2 = local_58[uVar2 >> 1];
  uVar4 = FUN_0050b4a0(param_1);
  uVar1 = local_48[uVar4 & 0xffffffff];
  uVar3 = FUN_0050b460(param_1);
  return uVar3 | uVar2 | uVar1;
}

