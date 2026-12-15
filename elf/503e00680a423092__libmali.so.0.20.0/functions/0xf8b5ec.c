// 功能：功能未能确认；可见将 1 写入 plVar3 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00f8b5ec
// address: 0xf8b5ec
// body: available
// range: 0xf8b5ec-0xf8b713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8b5ec(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 local_8;
  
  if (*(code **)(*param_1 + 0x40) == (code *)&LAB_00f8b148) {
    if (*(char *)((long)param_1 + 0xfc) == '\0') {
      lVar6 = 0;
    }
    else {
      lVar6 = param_1[0x20];
    }
  }
  else {
    lVar6 = (**(code **)(*param_1 + 0x40))();
  }
  cVar2 = FUN_00f81578(param_2,&local_8,lVar6);
  if (cVar2 != '\0') {
    FUN_00f9571c(param_1,local_8);
    return;
  }
  plVar3 = operator_new(0x58);
  FUN_00f83f88(plVar3,8,0,0);
  plVar3[6] = param_2;
  plVar3[8] = (long)(plVar3 + 10);
  *(undefined4 *)((long)plVar3 + 0x4c) = 8;
  *(undefined1 *)(plVar3 + 7) = 1;
  *(undefined1 *)(plVar3 + 10) = 0;
  *(undefined4 *)(plVar3 + 9) = 1;
  if ((int)param_1[0x24] == 0) {
    uVar1 = *(uint *)(param_1 + 0xe);
  }
  else {
    FUN_00f8b350(param_1,plVar3,0);
    uVar1 = *(uint *)(param_1 + 0xe);
  }
  lVar6 = 0;
  if (uVar1 != 0) {
    lVar6 = *(long *)(param_1[0xd] + (ulong)uVar1 * 0x20 + -0x20);
  }
  plVar4 = (long *)param_1[0x21];
  lVar5 = *plVar4;
  *plVar3 = lVar5;
  plVar3[1] = (long)plVar4;
  *(long **)(lVar5 + 8) = plVar3;
  *plVar4 = (long)plVar3;
  plVar3[3] = lVar6;
  return;
}

