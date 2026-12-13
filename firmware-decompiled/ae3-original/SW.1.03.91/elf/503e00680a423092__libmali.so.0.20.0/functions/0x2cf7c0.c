// 功能：功能未能确认；函数体调用了 FUN_002cdfe0、FUN_002cf680。
// rea decompile_all
// name: FUN_002cf7c0
// address: 0x2cf7c0
// body: available
// range: 0x2cf7c0-0x2cf8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cf85c to 0x2cf1a0 FUN_002cf1a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2cf8ac to 0x2cf680 FUN_002cf680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2cf8e4 to 0x2cf740 FUN_002cf740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cf7c0(long param_1,long param_2,char param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = param_1 + 0x3618;
  if (*(int *)(param_1 + 0x76b0) == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    FUN_002cdfe0(lVar1);
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar2 == 1) {
    lVar6 = *(long *)(param_2 + 0x2a208);
    if (*(char *)(lVar6 + 0x70) == '\0') {
      uVar5 = FUN_002cf680(param_1,param_2,lVar1);
      return uVar5;
    }
    uVar4 = 0;
    if (param_3 != '\0') {
      uVar4 = 6;
    }
    lVar7 = *(long *)(lVar6 + (ulong)uVar4 * 8 + 0x38);
    if (((*(char *)(lVar6 + 0x72) == '\0') && (*(char *)(lVar6 + 0x71) == '\0')) ||
       (cVar3 = FUN_002cdea0(param_1), cVar3 != '\0')) {
      uVar5 = FUN_002cf1a0(param_1,param_2,param_3,*(undefined8 *)(lVar7 + 0x50),
                           *(undefined4 *)(lVar7 + 0x60),lVar1,
                           *(undefined4 *)(*(long *)(*(long *)(lVar7 + 0x30) + 0x10) + 0x428));
      return uVar5;
    }
  }
  else if (iVar2 == 0) {
    uVar5 = FUN_002cf740(param_1,param_2,lVar1);
    return uVar5;
  }
  return 0;
}

