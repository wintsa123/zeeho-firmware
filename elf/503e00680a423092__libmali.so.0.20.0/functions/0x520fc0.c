// 功能：功能未能确认；函数体调用了 FUN_0041ed60、FUN_004b6f40。
// rea decompile_all
// name: FUN_00520fc0
// address: 0x520fc0
// body: available
// range: 0x520fc0-0x52109b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00520fc0(ulong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  
  piVar3 = (int *)FUN_0041ed60(param_2);
  iVar1 = piVar3[6];
  iVar2 = *piVar3;
  if (iVar1 == 0) {
    if (iVar2 == 2) {
LAB_0052104c:
      return (long)(int)param_1;
    }
    if (iVar2 != 1) {
      return param_1;
    }
  }
  else {
    if (iVar2 == 2) {
      if (piVar3[7] != 0) {
        uVar4 = param_1 & 0xffffffff;
        if (iVar1 == 2) {
          uVar4 = param_1 & 0xffff;
        }
        return uVar4;
      }
      if (iVar1 == 2) {
        return (long)(short)param_1;
      }
      goto LAB_0052104c;
    }
    if (iVar2 != 1) {
      return param_1;
    }
    if (iVar1 == 2) {
      FUN_004b6f40(param_1,3);
      FUN_004b69e0();
      uVar4 = FUN_004b6be0();
      return uVar4;
    }
    if (iVar1 != 3) {
      return param_1;
    }
  }
  FUN_004b6dc0(param_1,3);
  uVar4 = FUN_004b6be0();
  return uVar4;
}

