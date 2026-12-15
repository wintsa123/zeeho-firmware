// 功能：功能未能确认；函数体调用了 FUN_00ed3928。
// rea decompile_all
// name: FUN_0072c228
// address: 0x72c228
// body: available
// range: 0x72c228-0x72c353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0072c228(long param_1,ulong param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          cVar1 = *(char *)(param_1 + 0x10);
          if (cVar1 != 'V') break;
          uVar3 = FUN_00ed3928(*(undefined8 *)(param_1 + -0x18));
          if ((int)uVar3 < 0) {
            return 0;
          }
          uVar2 = 0;
          uVar5 = (uint)*(undefined8 *)(**(long **)(param_1 + -0x48) + 0x20);
          if (uVar5 != 0) {
            uVar2 = uVar3 / uVar5;
          }
          param_2 = (ulong)(uVar3 - uVar2 * uVar5);
          param_1 = *(long *)(param_1 + (ulong)uVar2 * 0x18 + -0x48);
        }
        if ((byte)(cVar1 + 0xacU) < 2) break;
        if ((cVar1 != 'E') && (cVar1 != 'D')) goto LAB_0072c328;
        param_1 = *(long *)(param_1 + -0x18);
      }
      lVar4 = *(long *)(param_1 + -0x18);
      if (cVar1 == 'U') break;
      if (*(char *)(lVar4 + 0x10) != '\r') goto LAB_0072c328;
      param_1 = *(long *)(param_1 + -0x30);
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        param_2 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        param_2 = **(ulong **)(lVar4 + 0x18);
      }
    }
    if (*(char *)(lVar4 + 0x10) != '\r') break;
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      if ((param_2 & 0xffffffff) != *(ulong *)(lVar4 + 0x18)) goto LAB_0072c2f8;
LAB_0072c310:
      param_1 = *(long *)(param_1 + -0x30);
      param_2 = 0;
    }
    else {
      if ((param_2 & 0xffffffff) == **(ulong **)(lVar4 + 0x18)) goto LAB_0072c310;
LAB_0072c2f8:
      param_1 = *(long *)(param_1 + -0x48);
    }
  }
LAB_0072c328:
  *param_3 = (int)param_2;
  return param_1;
}

