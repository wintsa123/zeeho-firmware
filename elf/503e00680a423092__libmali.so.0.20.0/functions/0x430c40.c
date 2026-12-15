// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00430c40
// address: 0x430c40
// body: available
// range: 0x430c40-0x430d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430ce8 to 0x4c1160 FUN_004c1160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00430c40(undefined8 param_1,char param_2,long param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = *param_4;
  if (lVar6 == 0) {
    *param_4 = param_3;
  }
  else {
    uVar4 = 0x38;
    uVar5 = FUN_004c8ea0(lVar6,0);
    uVar1 = FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
    uVar2 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    if (uVar2 <= uVar1) {
      uVar2 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
      if (uVar1 <= uVar2) goto LAB_00430cc0;
      uVar4 = 0x3c;
      if (param_2 == '\0') {
        uVar4 = 0x3f;
      }
    }
    uVar3 = FUN_0050b3c0(*(undefined4 *)(param_3 + 0x44),uVar1);
    param_3 = FUN_004d1660(param_1,*(undefined8 *)(param_3 + 0x50),uVar4,uVar3,param_3);
    if (param_3 != 0) {
LAB_00430cc0:
      lVar6 = FUN_004c1160(param_1,*(undefined8 *)(param_3 + 0x50),0x108,
                           *(undefined4 *)(lVar6 + 0x44),1,uVar5);
      return lVar6;
    }
    param_3 = 0;
  }
  return param_3;
}

