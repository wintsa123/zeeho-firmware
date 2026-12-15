// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_003f7260
// address: 0x3f7260
// body: available
// range: 0x3f7260-0x3f7377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003f7260(undefined8 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_3 - 1;
  if (uVar1 < 4) {
    if (param_2 == 1) {
      if (param_4 == 2) {
        return (int *)param_1[(ulong)uVar1 + 0xd];
      }
      if (param_4 == 3) {
        return (int *)param_1[(ulong)uVar1 + 0x1d];
      }
    }
    else if (param_2 == 2) {
      if (param_5 == 1) {
        if (param_4 == 2) {
          return (int *)param_1[(ulong)uVar1 + 5];
        }
        if (param_4 == 3) {
          return (int *)param_1[(ulong)uVar1 + 0x15];
        }
      }
      else {
        if (param_4 == 2) {
          return (int *)param_1[(ulong)uVar1 + 1];
        }
        if (param_4 == 3) {
          return (int *)param_1[(ulong)uVar1 + 0x11];
        }
      }
    }
    else if (param_2 == 3) {
      if (param_4 == 2) {
        return (int *)param_1[(ulong)uVar1 + 9];
      }
      if (param_4 == 3) {
        return (int *)param_1[(ulong)uVar1 + 0x19];
      }
    }
  }
  piVar2 = (int *)FUN_003d5880(*param_1,0x40);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
    *(char *)(piVar2 + 5) = (char)param_3;
    piVar2[6] = param_4;
    piVar2[7] = param_5;
  }
  return piVar2;
}

