// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00e5e5b0
// address: 0xe5e5b0
// body: available
// range: 0xe5e5b0-0xe5e673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5e5b0(ulong param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar4 = param_1 & 0x7fffffffffffffff;
  uVar5 = (uint)(uVar4 >> 0x34);
  uVar3 = 0x432 - uVar5;
  uVar1 = param_2 * 2 - (int)((long)param_1 >> 0x3f);
  if (0x33 < uVar3) {
    if ((int)uVar3 < 0) {
      uVar2 = param_1 | 0x8000000000000;
      if (uVar4 < 0x7ff0000000000001) {
        uVar2 = param_1;
      }
      return uVar2;
    }
    uVar2 = 0x3ff0000000000000;
    if (uVar4 <= *(ulong *)(&DAT_012b4ea0 + (ulong)uVar1 * 8)) {
      uVar2 = 0;
    }
    return uVar2 | param_1 & 0x8000000000000000;
  }
  uVar4 = -2L << ((ulong)uVar3 & 0x3f);
  switch(uVar1) {
  case 0:
  case 3:
    param_1 = (param_1 - uVar4) - 1 & uVar4;
    break;
  default:
    param_1 = param_1 & uVar4;
    break;
  case 6:
  case 7:
    param_1 = param_1 - (param_1 >> ((ulong)(0x433 - uVar5) & 0x3f) & 1 ^ 1);
  case 8:
  case 9:
    param_1 = param_1 - ((long)uVar4 >> 1) & uVar4;
  }
  return param_1;
}

