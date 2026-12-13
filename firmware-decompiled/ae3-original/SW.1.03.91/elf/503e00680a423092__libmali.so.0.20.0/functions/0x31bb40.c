// 功能：功能未能确认；通过 piVar3 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0031bb40
// address: 0x31bb40
// body: available
// range: 0x31bb40-0x31bbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0031bb40(uint param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((DAT_013bd5b0 != 0) && (piVar3 = (int *)(DAT_013bd5b0 + -0x28), piVar3 != (int *)0x0)) {
    local_28 = param_2;
    local_20 = param_3;
    local_18 = param_4;
    local_10 = param_5;
    local_8 = param_6;
    do {
      if ((*piVar3 == 0) && ((param_1 & piVar3[2]) != 0)) {
        local_30 = *(undefined8 *)(piVar3 + 6);
        uVar2 = (**(code **)(piVar3 + 4))(&local_30);
        if ((int)uVar2 != 0x300c) {
          return uVar2;
        }
      }
      plVar1 = (long *)(piVar3 + 10);
      piVar3 = (int *)(*plVar1 + -0x28);
    } while ((*plVar1 != 0) && (piVar3 != (int *)0x0));
  }
  return 0x300c;
}

