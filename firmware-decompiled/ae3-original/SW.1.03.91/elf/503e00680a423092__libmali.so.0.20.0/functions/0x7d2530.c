// 功能：功能未能确认；函数体调用了 FUN_00b44b50、FUN_005c80c4。
// rea decompile_all
// name: FUN_007d2530
// address: 0x7d2530
// body: available
// range: 0x7d2530-0x7d25b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007d2530(int *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = param_2;
  uStack_8 = param_3;
  if ((char)param_2 == '\0') {
    uVar1 = FUN_00b44b50();
  }
  else {
    uVar1 = FUN_005c80c4(&local_10);
  }
  if (uVar1 != 0) {
    iVar3 = *param_1;
    if (iVar3 < 0) {
      uVar2 = 0;
      piVar4 = param_1;
      do {
        piVar4 = piVar4 + 1;
        uVar2 = uVar2 + 1;
        if (uVar2 == uVar1) {
          return 1;
        }
        iVar3 = *piVar4;
      } while (iVar3 < 0);
    }
    else {
      uVar2 = 0;
    }
    while (uVar2 = uVar2 + 1, uVar2 != uVar1) {
      if ((param_1[uVar2] != iVar3) && (-1 < param_1[uVar2])) {
        return 0;
      }
    }
  }
  return 1;
}

