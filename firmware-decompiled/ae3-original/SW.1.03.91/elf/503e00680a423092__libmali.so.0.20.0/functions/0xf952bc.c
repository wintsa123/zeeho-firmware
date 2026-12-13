// 功能：功能未能确认；通过 *param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f952bc
// address: 0xf952bc
// body: available
// range: 0xf952bc-0xf95397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f952bc(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = param_1[1];
  if (((*(int *)(*(long *)(lVar2 + 0x10) + 0x15c) == 4) &&
      (iVar1 = *(int *)(*(long *)(lVar2 + 0x10) + 0x160), iVar1 != 6)) && (iVar1 != 0)) {
    lVar4 = param_1[9];
    if ((lVar4 != 0) && (*(long *)(lVar4 + 8) == 0)) {
      if (*(long *)(lVar4 + 0x48) != 0) {
        local_7 = 1;
        local_18[0] = "Not all chained regions terminated!";
        local_8 = 3;
        FUN_00f6d3ac(lVar2,param_2,local_18);
      }
      uVar3 = (**(code **)(*param_1 + 0x48))(param_1);
      *(undefined8 *)(lVar4 + 0x10) = uVar3;
      return;
    }
    local_18[0] = ".seh_ directive must appear within an active frame";
  }
  else {
    local_18[0] = ".seh_* directives are not supported on this target";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f6d3ac(lVar2,param_2,local_18);
  return;
}

