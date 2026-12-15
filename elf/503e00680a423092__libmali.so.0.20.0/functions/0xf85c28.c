// 功能：功能未能确认；可见将 param_7 写入 puVar1 偏移 0x33 处的操作。
// rea decompile_all
// name: FUN_00f85c28
// address: 0xf85c28
// body: available
// range: 0xf85c28-0xf85d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00f85c28(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,char param_5,
            undefined1 param_6,undefined1 param_7)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *local_10;
  long *local_8;
  
  plVar4 = (long *)*param_2;
  *param_2 = 0;
  plVar3 = (long *)*param_3;
  *param_3 = 0;
  plVar2 = (long *)*param_4;
  *param_4 = 0;
  puVar1 = operator_new(0x1b8);
  local_10 = plVar3;
  local_8 = plVar4;
  FUN_00f8cf98(puVar1,param_1,&local_8,&local_10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (local_10 != (long *)0x0) {
    (**(code **)(*local_10 + 8))();
  }
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  *(undefined1 *)(puVar1 + 0x33) = param_7;
  *(undefined1 *)((long)puVar1 + 0x199) = param_6;
  *(undefined1 *)((long)puVar1 + 0x19a) = 0;
  *puVar1 = &PTR_FUN_013ae9c0;
  *(undefined4 *)(puVar1 + 0x36) = 0;
  puVar1[0x34] = 0;
  *(undefined4 *)(puVar1 + 0x35) = 0;
  *(undefined4 *)((long)puVar1 + 0x1ac) = 0;
  FUN_00f96d38(puVar1,*(long *)(param_1 + 0x20) + 0x2a8,*(long *)(param_1 + 0x20) + 0x2c8);
  if (param_5 != '\0') {
    *(byte *)(puVar1[0x20] + 0x1dc) = *(byte *)(puVar1[0x20] + 0x1dc) | 1;
  }
  return puVar1;
}

