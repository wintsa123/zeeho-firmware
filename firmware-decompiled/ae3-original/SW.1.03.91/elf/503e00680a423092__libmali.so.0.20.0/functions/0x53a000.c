// 功能：功能未能确认；可见对 sincosf 的调用。
// rea decompile_all
// name: FUN_0053a000
// address: 0x53a000
// body: available
// range: 0x53a000-0x53a0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053a000(float param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_8;
  float local_4;
  
  sincosf(param_1,&local_4,&local_8);
  fVar4 = 1.0 - local_8;
  *(undefined1 *)(param_5 + 0x10) = 0;
  fVar2 = param_3 * param_2 * fVar4;
  *(undefined1 *)((long)param_5 + 0x41) = 1;
  fVar1 = param_2 * param_4 * fVar4;
  fVar3 = param_3 * param_4 * fVar4;
  param_5[1] = fVar2 + param_4 * local_4;
  param_5[2] = fVar1 - param_3 * local_4;
  param_5[3] = 0.0;
  *param_5 = param_2 * param_2 * fVar4 + local_8;
  param_5[4] = fVar2 - param_4 * local_4;
  param_5[5] = param_3 * param_3 * fVar4 + local_8;
  param_5[6] = fVar3 + param_2 * local_4;
  param_5[7] = 0.0;
  param_5[8] = fVar1 + param_3 * local_4;
  param_5[9] = fVar3 - param_2 * local_4;
  param_5[10] = param_4 * param_4 * fVar4 + local_8;
  param_5[0xb] = 0.0;
  param_5[0xc] = 0.0;
  param_5[0xd] = 0.0;
  param_5[0xe] = 0.0;
  param_5[0xf] = 1.0;
  return;
}

