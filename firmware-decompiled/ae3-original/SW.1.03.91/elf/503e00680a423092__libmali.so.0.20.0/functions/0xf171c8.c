// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_00f171c8
// address: 0xf171c8
// body: available
// range: 0xf171c8-0xf172d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f171c8(undefined8 *param_1,char *param_2,long *param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  long lVar1;
  undefined1 *puVar2;
  long *plVar3;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar3 = (long *)*param_1;
  if (plVar3 != (long *)0x0) {
    local_8 = 1;
    local_7 = 1;
    if (*param_2 != '\0') {
      local_8 = 3;
      local_18[0] = param_2;
    }
    FUN_00f12934(*plVar3,plVar3 + 9,local_18);
    if (*plVar3 != 0) {
      if (*param_3 != 0) {
        FUN_00f1304c(plVar3);
      }
      FUN_00f13df8(plVar3,*param_4);
      lVar1 = FUN_0101f034(*plVar3,*param_5);
      puVar2 = *(undefined1 **)(lVar1 + 0x18);
      if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
        *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
        *puVar2 = 10;
      }
      else {
        FUN_0101f140(lVar1,10);
      }
      lVar1 = FUN_0101f034(*plVar3,*param_6);
      puVar2 = *(undefined1 **)(lVar1 + 0x18);
      if (*(undefined1 **)(lVar1 + 0x10) <= puVar2) {
        FUN_0101f140(lVar1,10);
        return;
      }
      *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
      *puVar2 = 10;
    }
  }
  return;
}

