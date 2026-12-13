// 功能：功能未能确认；可见对 fegetround、fesetround 的调用。
// rea decompile_all
// name: FUN_002ba1e0
// address: 0x2ba1e0
// body: available
// range: 0x2ba1e0-0x2ba2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba2c4 to 0x2f8180 FUN_002f8180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ba2dc to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002ba1e0(float param_1,long param_2)

{
  byte bVar1;
  int __rounding_direction;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  if (param_1 <= 0.0) {
    uVar4 = FUN_002b8d80(param_2,2,0x1e);
    return uVar4;
  }
  *(float *)(param_2 + 0xc9c) = param_1;
  uVar5 = 0x80000000;
  lVar3 = (long)(param_1 * 65536.0);
  if (-0x80000000 < lVar3) {
    if (0x7fffffff < lVar3) {
      lVar3 = 0x7fffffff;
    }
    uVar5 = (undefined4)lVar3;
  }
  *(undefined4 *)(param_2 + 0xca0) = uVar5;
  if ((*(int *)(param_2 + 0x10) == 0) && (*(long *)(param_2 + 0x30) != 0)) {
    bVar1 = FUN_002a4fe0(param_2,0xb20);
    uVar4 = (ulong)bVar1;
    if (bVar1 != 0) goto LAB_002ba250;
  }
  __rounding_direction = fegetround();
  if (__rounding_direction == 0) {
    uVar2 = 0;
  }
  else {
    fesetround(0);
    uVar2 = fesetround(__rounding_direction);
  }
  uVar4 = (ulong)uVar2;
  param_1 = (float)(int)param_1;
  if (param_1 <= 1.0) {
    param_1 = 1.0;
  }
  else if (4095.9375 < param_1) {
    param_1 = 4095.9375;
  }
LAB_002ba250:
  if (*(float *)(param_2 + 0xca4) != param_1) {
    uVar4 = (ulong)*(uint *)(param_2 + 0x10);
    *(float *)(param_2 + 0xca4) = param_1;
    if (*(uint *)(param_2 + 0x10) == 1) {
      uVar4 = FUN_002f8180(param_1,param_2);
      return uVar4;
    }
  }
  return uVar4;
}

