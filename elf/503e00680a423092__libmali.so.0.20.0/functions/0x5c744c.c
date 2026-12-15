// 功能：功能未能确认；通过 *param_1 + 0x1f8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005c744c
// address: 0x5c744c
// body: available
// range: 0x5c744c-0x5c7603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5c755c to 0xb31c58 FUN_00b31c58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c744c(long *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x1f8))();
  if (cVar1 == '\0') {
    uVar3 = FUN_00600304();
    FUN_00b31c58(param_1,uVar3,1);
  }
  uVar3 = FUN_006165e8();
  FUN_00b31c58(param_1,uVar3,1);
  uVar3 = FUN_00718c4c();
  FUN_00b31c58(param_1,uVar3,1);
  uVar3 = FUN_0060cdf8();
  FUN_00b31c58(param_1,uVar3,1);
  iVar2 = FUN_00babe50(param_1[0xf]);
  if (iVar2 - 2U < 2) {
    cVar1 = (**(code **)(*param_1 + 0x200))(param_1);
    if ((cVar1 != '\0') || (cVar1 = (**(code **)(*param_1 + 0x208))(param_1), cVar1 != '\0')) {
      uVar3 = FUN_005d2bac();
      FUN_00b31c58(param_1,uVar3,1);
    }
    puVar4 = PTR_DAT_01385180;
    FUN_00b34a10(param_1,PTR_DAT_01385180,1);
    uVar3 = FUN_0060478c();
    FUN_00b31c58(param_1,uVar3,1);
  }
  else {
    puVar4 = PTR_DAT_01385180;
  }
  uVar3 = FUN_0069cdd4();
  FUN_00b31c58(param_1,uVar3,1);
  uVar3 = FUN_0069ca50();
  FUN_00b31c58(param_1,uVar3,1);
  (**(code **)(*param_1 + 0x230))(param_1);
  uVar3 = FUN_006600a8();
  FUN_00b31c58(param_1,uVar3,1);
  FUN_00b34a10(param_1,puVar4,1);
  uVar3 = FUN_0069463c();
  FUN_00b31c58(param_1,uVar3,1);
  return;
}

