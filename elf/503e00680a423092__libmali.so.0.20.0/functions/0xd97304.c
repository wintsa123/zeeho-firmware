// 功能：功能未能确认；函数体调用了 FUN_00e81b48、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00d97304
// address: 0xd97304
// body: available
// range: 0xd97304-0xd973e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd9736c to 0xe939c8 FUN_00e939c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd97390 to 0xe939c8 FUN_00e939c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd973a8 to 0xe81b48 FUN_00e81b48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d97304(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  
  plVar1 = param_1;
  if (0x10 < *(byte *)(param_1 + 2)) {
    plVar1 = (long *)0x0;
  }
  bVar3 = *(byte *)(param_3 + 0x10);
  if (*(byte *)(param_2 + 0x10) < 0x11) {
    if (0x10 < bVar3) goto LAB_00d97378;
    if (plVar1 != (long *)0x0) {
      uVar5 = FUN_00e81b48(plVar1);
      return uVar5;
    }
  }
  if (bVar3 == 0xd) {
    uVar2 = *(uint *)(param_3 + 0x20);
    lVar6 = *param_1;
    uVar7 = *(ulong *)(lVar6 + 0x20);
    if (uVar2 < 0x41) {
      if (*(ulong *)(param_3 + 0x18) < uVar7) {
        return 0;
      }
    }
    else {
      iVar4 = FUN_00fd9f6c(param_3 + 0x18);
      if ((uVar2 - iVar4 < 0x41) && (**(ulong **)(param_3 + 0x18) < uVar7)) {
        return 0;
      }
    }
    uVar5 = FUN_00e939c8(lVar6);
    return uVar5;
  }
LAB_00d97378:
  if (bVar3 == 9) {
    uVar5 = FUN_00e939c8(*param_1);
    return uVar5;
  }
  return 0;
}

