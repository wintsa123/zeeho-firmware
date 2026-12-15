// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00722028
// address: 0x722028
// body: available
// range: 0x722028-0x72216f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00722028(ulong *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  uVar10 = param_1[3];
  uVar3 = param_1[1] + *param_1 + uVar10 + param_2[1];
  uVar2 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d;
  *param_1 = uVar2;
  uVar3 = param_1[5] + param_1[2];
  lVar7 = param_2[6];
  uVar2 = uVar2 ^ param_1[6];
  *param_1 = uVar2;
  uVar5 = param_1[4] + param_1[1] + lVar7;
  uVar4 = uVar2 + param_1[5];
  uVar8 = (uVar3 >> 0x21 | uVar3 * 0x80000000) * -0x4b6d499041670d8d;
  uVar6 = (uVar5 >> 0x2a | uVar5 * 0x400000) * -0x4b6d499041670d8d;
  param_1[1] = uVar6;
  uVar1 = uVar8 + param_1[6];
  uVar3 = param_1[4] * -0x4b6d499041670d8d;
  lVar7 = param_2[5];
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[2] = uVar8;
  uVar6 = uVar10 + lVar7 + uVar6;
  param_1[1] = uVar6;
  uVar3 = uVar3 + *param_2;
  param_1[3] = uVar3;
  lVar11 = param_2[3];
  uVar4 = uVar3 + lVar11 + uVar4;
  uVar4 = uVar4 >> 0x15 | uVar4 << 0x2b;
  param_1[4] = uVar4;
  lVar9 = param_2[1];
  lVar7 = param_2[2];
  param_1[5] = uVar1;
  uVar5 = lVar7 + lVar9 + uVar3;
  param_1[3] = uVar5 + lVar11;
  param_1[4] = (uVar5 >> 0x2c | uVar5 * 0x100000) + uVar3 + uVar4;
  uVar6 = uVar6 + param_2[2];
  param_1[6] = uVar6;
  uVar1 = uVar1 + param_2[4];
  param_1[5] = uVar1;
  lVar9 = param_2[7];
  uVar6 = uVar1 + lVar9 + uVar6;
  uVar5 = uVar6 >> 0x15 | uVar6 << 0x2b;
  param_1[6] = uVar5;
  lVar11 = param_2[6];
  lVar7 = param_2[5];
  param_1[2] = uVar2;
  *param_1 = uVar8;
  uVar3 = lVar11 + lVar7 + uVar1;
  param_1[5] = uVar3 + lVar9;
  param_1[6] = (uVar3 >> 0x2c | uVar3 * 0x100000) + uVar1 + uVar5;
  return;
}

