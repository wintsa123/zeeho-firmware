// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd5aac。
// rea decompile_all
// name: FUN_00e98dc8
// address: 0xe98dc8
// body: available
// range: 0xe98dc8-0xe98ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe98e2c to 0xfd3640 FUN_00fd3640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe98e44 to 0xfd5aac FUN_00fd5aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e98dc8(long *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  if ((char)param_1[2] == '\x0e') {
    lVar5 = FUN_00fcdc28();
    if (param_1[4] == lVar5) {
      uVar3 = FUN_00fd5aac(param_1 + 4,0);
      return uVar3;
    }
    uVar3 = FUN_00fd3640(param_1 + 4,0);
    return uVar3;
  }
  if (*(char *)(*param_1 + 8) == '\x10') {
    iVar6 = 0;
    iVar1 = (int)*(undefined8 *)(*param_1 + 0x20);
    if (iVar1 != 0) {
      do {
        lVar5 = FUN_00e98888(param_1,iVar6);
        if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\x0e')) goto LAB_00e98df4;
        lVar4 = FUN_00fcdc28();
        if (*(long *)(lVar5 + 0x20) == lVar4) {
          cVar2 = FUN_00fd5aac(lVar5 + 0x20,0);
        }
        else {
          cVar2 = FUN_00fd3640(lVar5 + 0x20,0);
        }
        iVar6 = iVar6 + 1;
        if (cVar2 == '\0') goto LAB_00e98df4;
      } while (iVar6 != iVar1);
    }
    uVar3 = 1;
  }
  else {
LAB_00e98df4:
    uVar3 = 0;
  }
  return uVar3;
}

