// 功能：功能未能确认；通过 *plVar2 + 400 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009699e8
// address: 0x9699e8
// body: available
// range: 0x9699e8-0x969af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x969a94 to 0x95144c FUN_0095144c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x969ad8 to 0x95144c FUN_0095144c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009699e8(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  FUN_0095d240(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 2),0);
  FUN_0095d240(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_2 + 0x18),0);
  lVar1 = (ulong)*(uint *)(param_2 + 8) * 8;
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8) == 0) {
    auVar5 = ZEXT816(0);
  }
  else {
    auVar5 = FUN_00ef0c6c();
    lVar1 = (ulong)*(uint *)(param_2 + 8) << 3;
  }
  uVar3 = auVar5._8_8_;
  uVar4 = auVar5._0_8_;
  if (*(long *)((param_2 - lVar1) + 8) == 0) {
    lVar1 = *(long *)(param_1 + 8);
  }
  else {
    auVar5 = FUN_00ef0c6c();
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar2 + 400))(plVar2,uVar4,uVar3);
    if (auVar5._8_8_ == 0) {
      FUN_0095144c(*(undefined8 *)(param_1 + 8),0);
      return;
    }
    FUN_0095144c(*(undefined8 *)(param_1 + 8),0x20);
    lVar1 = *(long *)(param_1 + 8);
  }
  (**(code **)(**(long **)(lVar1 + 0x88) + 400))(*(long **)(lVar1 + 0x88),auVar5._0_8_,auVar5._8_8_)
  ;
  FUN_0095144c(*(undefined8 *)(param_1 + 8),0);
  return;
}

