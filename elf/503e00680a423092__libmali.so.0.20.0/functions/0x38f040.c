// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0038f040
// address: 0x38f040
// body: available
// range: 0x38f040-0x38f143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038f040(long param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *param_2 = *param_2 & 0xffffffc0 | *(uint *)(param_1 + 0x5c);
  param_2[1] = param_2[1] & 0xfffff8ff | *(int *)(param_1 + 0x74) << 8;
  if (*(char *)(param_1 + 0x7b) == '\0') {
    return;
  }
  fVar3 = (float)param_2[4];
  fVar1 = -1.0;
  if (*(char *)(param_1 + 0x7c) == '\0') {
    fVar1 = 0.0;
  }
  if (fVar3 <= fVar1) {
    fVar2 = (float)param_2[5];
    param_2[4] = (uint)fVar1;
  }
  else {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    fVar2 = (float)param_2[5];
    param_2[4] = (uint)fVar3;
  }
  if (fVar1 < fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    fVar3 = (float)param_2[6];
    param_2[5] = (uint)fVar2;
  }
  else {
    fVar3 = (float)param_2[6];
    param_2[5] = (uint)fVar1;
  }
  if (fVar3 <= fVar1) {
    fVar2 = (float)param_2[7];
    param_2[6] = (uint)fVar1;
  }
  else {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    fVar2 = (float)param_2[7];
    param_2[6] = (uint)fVar3;
  }
  if (fVar2 <= fVar1) {
    param_2[7] = (uint)fVar1;
  }
  else {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    param_2[7] = (uint)fVar2;
  }
  return;
}

