// 功能：功能未能确认；可见将 0 写入 DAT_013bd5e8 的操作。
// rea decompile_all
// name: FUN_0020a7d4
// address: 0x20a7d4
// body: available
// range: 0x20a7d4-0x20a877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020a7d4(undefined8 param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  undefined8 local_20;
  undefined4 *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  iVar2 = 0x300c;
  local_18 = &DAT_013bd5e8;
  local_10 = DAT_013bd5e8;
  DAT_013bd5e8 = 0;
  piVar3 = (int *)0x0;
  if (DAT_013bd5b0 != 0) {
    piVar3 = (int *)(DAT_013bd5b0 + -0x28);
  }
  local_8 = param_1;
  do {
    if (piVar3 == (int *)0x0) {
      return iVar2;
    }
    if ((*piVar3 == 2) && ((piVar3[2] & 1U) != 0)) {
      local_20 = *(undefined8 *)(piVar3 + 6);
      iVar2 = (**(code **)(piVar3 + 4))(&local_20);
      if ((iVar2 != 0x300c) && (iVar2 != 0x3000)) {
        return iVar2;
      }
    }
    plVar1 = (long *)(piVar3 + 10);
    piVar3 = (int *)(*plVar1 + -0x28);
    if (*plVar1 == 0) {
      return iVar2;
    }
  } while( true );
}

