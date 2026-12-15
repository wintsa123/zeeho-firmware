// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_00f52ea4
// address: 0xf52ea4
// body: available
// range: 0xf52ea4-0xf52feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f52ea4(undefined4 *param_1,long param_2)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar5 = *(byte **)(param_2 + 0x70);
  pbVar6 = (byte *)(*(long *)(param_2 + 0x78) + *(long *)(param_2 + 0x80));
  if (pbVar5 == pbVar6) {
    uVar3 = 0xffffffff;
    pbVar1 = pbVar5;
  }
  else {
    *(byte **)(param_2 + 0x70) = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
    pbVar1 = pbVar5 + 1;
  }
  while ((uVar3 != 0xd && (uVar3 != 10))) {
    if (uVar3 == 0xffffffff) goto LAB_00f52f80;
    if (pbVar1 == pbVar6) goto LAB_00f52f08;
    *(byte **)(param_2 + 0x70) = pbVar1 + 1;
    uVar3 = (uint)*pbVar1;
    pbVar1 = pbVar1 + 1;
  }
  if (uVar3 == 0xd) {
    if ((pbVar6 != pbVar1) && (pbVar6 = pbVar1, *pbVar1 == 10)) {
      pbVar6 = pbVar1 + 1;
      *(byte **)(param_2 + 0x70) = pbVar6;
    }
  }
  else {
LAB_00f52f80:
    pbVar6 = pbVar1;
  }
LAB_00f52f08:
  plVar2 = *(long **)(param_2 + 0x60);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,pbVar5,pbVar5,pbVar6 + (-1 - (long)pbVar5));
    pbVar6 = *(byte **)(param_2 + 0x70);
  }
  *(undefined1 *)(param_2 + 0x88) = 1;
  if (*(char *)(param_2 + 0x89) == '\0') {
    lVar4 = *(long *)(param_2 + 0x50);
    *(undefined1 *)(param_2 + 0x89) = 1;
    *(long *)(param_1 + 2) = lVar4;
    *param_1 = 9;
    *(byte **)(param_1 + 4) = pbVar6 + (-1 - lVar4);
    param_1[8] = 0x40;
    *(undefined8 *)(param_1 + 6) = 0;
    return param_1;
  }
  lVar4 = *(long *)(param_2 + 0x50);
  *(long *)(param_1 + 2) = lVar4;
  *param_1 = 9;
  param_1[8] = 0x40;
  *(long *)(param_1 + 4) = (long)pbVar6 - lVar4;
  *(undefined8 *)(param_1 + 6) = 0;
  return param_1;
}

