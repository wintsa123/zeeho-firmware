// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00e5e3c0
// address: 0xe5e3c0
// body: available
// range: 0xe5e3c0-0xe5e4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5e3c0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_28 [10];
  
  uVar2 = param_1 & 0x7fffffff;
  uVar3 = 0x95 - (uVar2 >> 0x17);
  uVar1 = param_2 * 2 - ((int)param_1 >> 0x1f);
  if (uVar3 < 0x17) {
    uVar3 = -2 << (ulong)(uVar3 & 0x1f);
    switch(uVar1) {
    case 0:
    case 3:
      param_1 = (param_1 - uVar3) - 1;
      break;
    case 6:
    case 7:
      param_1 = param_1 - (param_1 >> (ulong)(0x96 - (uVar2 >> 0x17) & 0x1f) & 1 ^ 1);
    case 8:
    case 9:
      param_1 = param_1 - ((int)uVar3 >> 1);
    }
    return param_1 & uVar3;
  }
  if ((int)uVar3 < 0) {
    uVar1 = param_1 | 0x400000;
    if (uVar2 < 0x7f800001) {
      uVar1 = param_1;
    }
    return uVar1;
  }
  local_28[8] = 0x3effffff;
  local_28[9] = 0x3effffff;
  local_28[0] = 0;
  local_28[1] = 0x7fffffff;
  local_28[2] = 0x7fffffff;
  local_28[3] = 0;
  local_28[4] = 0x7fffffff;
  local_28[5] = 0x7fffffff;
  local_28[6] = 0x3f000000;
  local_28[7] = 0x3f000000;
  uVar3 = 0x3f800000;
  if (uVar2 <= local_28[uVar1]) {
    uVar3 = 0;
  }
  return uVar3 | param_1 & 0x80000000;
}

