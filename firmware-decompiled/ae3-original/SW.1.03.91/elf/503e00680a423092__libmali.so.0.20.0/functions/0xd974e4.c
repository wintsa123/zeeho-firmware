// 功能：功能未能确认；可见将 1 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00d974e4
// address: 0xd974e4
// body: available
// range: 0xd974e4-0xd9761b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d974e4(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_2 + 8) + 0x10))
                             (*(long **)(param_2 + 8),&DAT_013f8f70,1);
  if ((plVar1 == (long *)0x0) ||
     (lVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,&DAT_013f8f70), lVar2 == 0)) {
    lVar2 = 0;
  }
  else {
    lVar2 = lVar2 + 0x28;
  }
  plVar1 = (long *)(**(code **)(**(long **)(param_2 + 8) + 0x10))
                             (*(long **)(param_2 + 8),&DAT_013f8218,1);
  if ((plVar1 == (long *)0x0) ||
     (lVar3 = (**(code **)(*plVar1 + 0x60))(plVar1,&DAT_013f8218), lVar3 == 0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = lVar3 + 0xe8;
  }
  plVar1 = (long *)(**(code **)(**(long **)(param_2 + 8) + 0x10))
                             (*(long **)(param_2 + 8),&DAT_013f4310,1);
  if ((plVar1 == (long *)0x0) ||
     (lVar4 = (**(code **)(*plVar1 + 0x60))(plVar1,&DAT_013f4310), lVar4 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00d43650(lVar4,param_3);
  }
  uVar6 = FUN_00efe4a4(*(undefined8 *)(param_3 + 0x28));
  param_1[1] = lVar3;
  *param_1 = uVar6;
  param_1[2] = lVar2;
  param_1[3] = uVar5;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return param_1;
}

