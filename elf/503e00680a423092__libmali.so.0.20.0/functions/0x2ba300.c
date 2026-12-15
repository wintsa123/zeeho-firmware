// 功能：功能未能确认；可见对 fegetround、fesetround 的调用。
// rea decompile_all
// name: FUN_002ba300
// address: 0x2ba300
// body: available
// range: 0x2ba300-0x2ba3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba39c to 0x2f8180 FUN_002f8180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002ba300(long param_1)

{
  byte bVar1;
  int __rounding_direction;
  uint uVar2;
  ulong uVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0xc9c);
  if ((*(int *)(param_1 + 0x10) == 0) && (*(long *)(param_1 + 0x30) != 0)) {
    bVar1 = FUN_002a4fe0(param_1,0xb20);
    uVar3 = (ulong)bVar1;
    if (bVar1 != 0) goto LAB_002ba35c;
  }
  __rounding_direction = fegetround();
  if (__rounding_direction == 0) {
    uVar2 = 0;
  }
  else {
    fesetround(0);
    uVar2 = fesetround(__rounding_direction);
  }
  uVar3 = (ulong)uVar2;
  fVar4 = (float)(int)fVar4;
  if (fVar4 <= 1.0) {
    fVar4 = 1.0;
  }
  else if (4095.9375 < fVar4) {
    fVar4 = 4095.9375;
  }
LAB_002ba35c:
  if (*(float *)(param_1 + 0xca4) != fVar4) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x10);
    *(float *)(param_1 + 0xca4) = fVar4;
    if (*(uint *)(param_1 + 0x10) == 1) {
      uVar3 = FUN_002f8180(fVar4,param_1);
      return uVar3;
    }
  }
  return uVar3;
}

