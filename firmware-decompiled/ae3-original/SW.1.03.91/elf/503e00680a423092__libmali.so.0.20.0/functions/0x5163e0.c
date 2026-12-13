// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_005161e0。
// rea decompile_all
// name: FUN_005163e0
// address: 0x5163e0
// body: available
// range: 0x5163e0-0x5164db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x516478 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005163e0(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  int *piVar5;
  
  uVar1 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
  piVar5 = *(int **)(**(long **)(param_3 + 0x18) + 8);
  if (*piVar5 - 0xbU < 2) {
    uVar2 = piVar5[4];
  }
  else {
    uVar2 = (uint)*(byte *)(piVar5 + 5);
  }
  if (uVar2 == 0) {
    lVar3 = FUN_005161e0(param_1,param_2,param_3);
    if (lVar3 == 0) {
      return 0;
    }
    uVar2 = FUN_0050b460(*(undefined4 *)(lVar3 + 0x44));
    if (uVar2 <= uVar1) goto LAB_00516454;
    lVar3 = FUN_004d1660(param_1,param_2,0x38,*(undefined4 *)(param_4 + 0x44),lVar3);
  }
  else {
    lVar3 = FUN_004ca5a0(param_1,param_2,uVar2 - 1,1,uVar1);
  }
  if (lVar3 == 0) {
    return 0;
  }
LAB_00516454:
  uVar4 = FUN_004c0c80(param_1,param_2,0x8d,*(undefined4 *)(param_4 + 0x44),param_4,lVar3);
  return uVar4;
}

