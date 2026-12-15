// 功能：功能未能确认；通过 *plVar3 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0097de40
// address: 0x97de40
// body: available
// range: 0x97de40-0x97df6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097de40(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar2 = 6;
  if (*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') {
    uVar2 = 2;
  }
  FUN_0097daac(param_1,param_2,uVar2);
  plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
  local_7 = 1;
  local_18[0] = "Type Signature";
  local_8 = 3;
  if (*(code **)(*plVar3 + 0x68) != (code *)&LAB_006d8d24) {
    (**(code **)(*plVar3 + 0x68))(plVar3,local_18);
    plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
  }
  (**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(param_1 + 0x148),8);
  plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
  local_7 = 1;
  local_18[0] = "Type DIE Offset";
  local_8 = 3;
  if (*(code **)(*plVar3 + 0x68) == (code *)&LAB_006d8d24) {
    lVar1 = *(long *)(param_1 + 0x150);
    pcVar4 = *(code **)(*plVar3 + 0x1a8);
  }
  else {
    (**(code **)(*plVar3 + 0x68))(plVar3,local_18);
    lVar1 = *(long *)(param_1 + 0x150);
    plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
    pcVar4 = *(code **)(*plVar3 + 0x1a8);
  }
  if (lVar1 == 0) {
    (*pcVar4)(plVar3,0,4);
    return;
  }
  (*pcVar4)(plVar3,*(undefined4 *)(lVar1 + 0x10),4);
  return;
}

