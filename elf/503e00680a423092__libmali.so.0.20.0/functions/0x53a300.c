// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0053a300
// address: 0x53a300
// body: available
// range: 0x53a300-0x53a643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053a300(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[3];
  fVar4 = param_2[7];
  fVar3 = param_2[0xb];
  fVar2 = param_2[0xf];
  param_1[3] = fVar1 * *param_3 + fVar4 * param_3[1] + fVar3 * param_3[2] + fVar2 * param_3[3];
  param_1[7] = fVar1 * param_3[4] + fVar4 * param_3[5] + fVar3 * param_3[6] + fVar2 * param_3[7];
  param_1[0xb] = fVar1 * param_3[8] + fVar4 * param_3[9] + fVar3 * param_3[10] +
                 fVar2 * param_3[0xb];
  param_1[0xf] = fVar1 * param_3[0xc] + fVar4 * param_3[0xd] + fVar3 * param_3[0xe] +
                 fVar2 * param_3[0xf];
  fVar1 = param_2[2];
  fVar4 = param_2[6];
  fVar3 = param_2[10];
  fVar2 = param_2[0xe];
  param_1[2] = fVar1 * *param_3 + fVar4 * param_3[1] + fVar3 * param_3[2] + fVar2 * param_3[3];
  param_1[6] = fVar1 * param_3[4] + fVar4 * param_3[5] + fVar3 * param_3[6] + fVar2 * param_3[7];
  param_1[10] = fVar1 * param_3[8] + fVar4 * param_3[9] + fVar3 * param_3[10] + fVar2 * param_3[0xb]
  ;
  param_1[0xe] = fVar1 * param_3[0xc] + fVar4 * param_3[0xd] + fVar3 * param_3[0xe] +
                 fVar2 * param_3[0xf];
  fVar1 = param_2[1];
  fVar4 = param_2[5];
  fVar3 = param_2[9];
  fVar2 = param_2[0xd];
  param_1[1] = fVar1 * *param_3 + fVar4 * param_3[1] + fVar3 * param_3[2] + fVar2 * param_3[3];
  param_1[5] = fVar1 * param_3[4] + fVar4 * param_3[5] + fVar3 * param_3[6] + fVar2 * param_3[7];
  param_1[9] = fVar1 * param_3[8] + fVar4 * param_3[9] + fVar3 * param_3[10] + fVar2 * param_3[0xb];
  param_1[0xd] = fVar1 * param_3[0xc] + fVar4 * param_3[0xd] + fVar3 * param_3[0xe] +
                 fVar2 * param_3[0xf];
  fVar1 = *param_2;
  fVar4 = param_2[4];
  fVar3 = param_2[8];
  fVar2 = param_2[0xc];
  *param_1 = fVar1 * *param_3 + fVar4 * param_3[1] + fVar3 * param_3[2] + fVar2 * param_3[3];
  param_1[4] = fVar1 * param_3[4] + fVar4 * param_3[5] + fVar3 * param_3[6] + fVar2 * param_3[7];
  param_1[8] = fVar1 * param_3[8] + fVar4 * param_3[9] + fVar3 * param_3[10] + fVar2 * param_3[0xb];
  param_1[0xc] = fVar1 * param_3[0xc] + fVar4 * param_3[0xd] + fVar3 * param_3[0xe] +
                 fVar2 * param_3[0xf];
  return;
}

