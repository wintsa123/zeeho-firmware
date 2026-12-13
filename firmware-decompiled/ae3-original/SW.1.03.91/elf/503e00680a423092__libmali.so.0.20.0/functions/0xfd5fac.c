// 功能：功能未能确认；函数体调用了 FUN_00fcdf0c、FUN_00fd34e8。
// rea decompile_all
// name: FUN_00fd5fac
// address: 0xfd5fac
// body: available
// range: 0xfd5fac-0xfd609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd5fac(undefined8 *param_1,undefined8 *param_2,undefined *param_3)

{
  undefined *local_58 [3];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [18];
  byte local_6;
  
  if (param_3 == &DAT_0130b6a0) {
    local_58[0] = &DAT_0130b6c0;
    FUN_00fcdf0c(local_58);
    FUN_00fd34e8(auStack_40,local_58,*param_2);
    FUN_00fcdc3c(auStack_18,&LAB_0130b6d0);
    local_6 = local_6 & 0xf0 | 3;
    if (param_1 != (undefined8 *)0x0) {
      FUN_00fd33e8(param_1,&DAT_0130b6a0,auStack_40,auStack_20);
    }
    FUN_005deeac(auStack_18);
    FUN_005deeac(auStack_38);
    if (0x7f < *(int *)(local_58[0] + 4) + 0x40U) {
      FUN_00fccb98(local_58);
    }
  }
  else if (param_1 != (undefined8 *)0x0) {
    *param_1 = &DAT_0130b6c0;
    FUN_00fcdf0c();
  }
  return;
}

