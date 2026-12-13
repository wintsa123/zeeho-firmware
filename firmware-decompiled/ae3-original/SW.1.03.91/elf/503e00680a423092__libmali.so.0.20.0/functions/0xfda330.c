// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00fda330
// address: 0xfda330
// body: available
// range: 0xfda330-0xfda407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fda330(undefined8 *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (param_3 < 0x41) {
    if (0x40 < *(uint *)(param_2 + 1)) {
      param_2 = (long *)*param_2;
    }
    uVar4 = *param_2;
    *(uint *)(param_1 + 1) = param_3;
    *param_1 = uVar4;
    FUN_00620e88(param_1);
    return param_1;
  }
  pvVar3 = operator_new__(((ulong)param_3 + 0x3f >> 6) << 3);
  uVar2 = param_3 >> 6;
  lVar5 = 0;
  do {
    *(undefined8 *)((long)pvVar3 + lVar5) = *(undefined8 *)(*param_2 + lVar5);
    lVar5 = lVar5 + 8;
  } while (lVar5 != ((ulong)(uVar2 - 1) + 1) * 8);
  uVar1 = -param_3 & 0x3f;
  if (uVar1 != 0) {
    *(ulong *)((long)pvVar3 + (ulong)uVar2 * 8) =
         (ulong)(*(long *)(*param_2 + (ulong)uVar2 * 8) << uVar1) >> uVar1;
  }
  *param_1 = pvVar3;
  *(uint *)(param_1 + 1) = param_3;
  return param_1;
}

