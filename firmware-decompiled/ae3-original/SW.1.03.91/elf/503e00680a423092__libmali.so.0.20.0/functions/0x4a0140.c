// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004cf360。
// rea decompile_all
// name: FUN_004a0140
// address: 0x4a0140
// body: available
// range: 0x4a0140-0x4a02b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a01c0 to 0x4d1660 FUN_004d1660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a0264 to 0x4b2b80 FUN_004b2b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a0140(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_004c8ea0(param_2,0);
  uVar3 = FUN_004c8ea0(param_2,1);
  cVar1 = FUN_004cf360(0);
  if (cVar1 == '\0') {
    if (((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) == '\0') ||
        (*(int *)(lVar2 + 0x48) != 0xa1)) ||
       (cVar1 = FUN_004cf360(0xbff0000000000000,uVar3), cVar1 == '\0')) goto LAB_004a01d8;
    uVar3 = FUN_004c8ea0(lVar2,0);
    FUN_004c8ea0(lVar2,1);
    cVar1 = FUN_004cf360(0x3ff0000000000000);
    if (cVar1 == '\0') goto LAB_004a01d8;
    lVar2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x119,
                         *(undefined4 *)(param_2 + 0x44),uVar3);
  }
  else {
    if ((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) == '\0') ||
       (*(int *)(lVar2 + 0x48) != 0xa1)) {
LAB_004a01a0:
      lVar2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x118,
                           *(undefined4 *)(param_2 + 0x44),lVar2);
      return lVar2;
    }
    uVar3 = FUN_004c8ea0(lVar2,0);
    FUN_004c8ea0(lVar2,1);
    cVar1 = FUN_004cf360(0x3ff0000000000000);
    if (cVar1 == '\0') goto LAB_004a01a0;
    lVar2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x117,
                         *(undefined4 *)(param_2 + 0x44),uVar3);
  }
  if (lVar2 != 0) {
    lVar2 = FUN_004b2b80(param_1,lVar2);
    return lVar2;
  }
  param_2 = 0;
LAB_004a01d8:
  return param_2;
}

