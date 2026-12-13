// 功能：功能未能确认；通过 *plVar2 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00988c38
// address: 0x988c38
// body: available
// range: 0x988c38-0x988d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00988c38(long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_4 [4];
  
  lVar5 = *(long *)(param_1 + 8);
  plVar2 = (long *)0x0;
  lVar4 = *(long *)(lVar5 + 0x90);
  pcVar6 = *(code **)(**(long **)(lVar4 + 0x10) + 0x30);
  if (pcVar6 != (code *)&LAB_005bb304) {
    plVar2 = (long *)(*pcVar6)(*(long **)(lVar4 + 0x10));
    lVar5 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(lVar5 + 0x90);
  }
  if (((*(int *)(*(long *)(lVar5 + 0x78) + 0x15c) == 4) &&
      (iVar1 = *(int *)(*(long *)(lVar5 + 0x78) + 0x160), iVar1 != 6)) && (iVar1 != 0)) {
    pcVar6 = *(code **)(*plVar2 + 0xb8);
    if (pcVar6 == (code *)&LAB_00608148) {
      uVar3 = (**(code **)(*plVar2 + 0xb0))(plVar2,lVar4,param_2,auStack_4);
      return uVar3;
    }
    uVar3 = (*pcVar6)(plVar2,lVar4,param_2,auStack_4,1);
  }
  else {
    iVar1 = (**(code **)(*plVar2 + 0xb0))(plVar2,lVar4,param_2,auStack_4);
    uVar3 = (ulong)(uint)(iVar1 + *(int *)(param_3 + 0x2ac));
  }
  return uVar3;
}

