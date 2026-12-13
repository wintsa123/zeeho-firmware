// 功能：功能未能确认；函数体调用了 FUN_009516e4、FUN_00963d18。
// rea decompile_all
// name: FUN_00964070
// address: 0x964070
// body: available
// range: 0x964070-0x964197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00964070(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = "debug_rnglist_table_start";
  local_7 = 1;
  local_8 = 3;
  uVar2 = FUN_009516e4(param_1,local_18);
  local_18[0] = "debug_rnglist_table_end";
  local_7 = 1;
  local_8 = 3;
  uVar3 = FUN_009516e4(param_1,local_18);
  FUN_00963d18(param_1,uVar2,uVar3);
  pcVar4 = *(code **)(**(long **)(param_1 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "Offset entry count";
  local_8 = 3;
  if (pcVar4 != (code *)&LAB_006d8d24) {
    (*pcVar4)(*(long **)(param_1 + 0x88),local_18,1);
  }
  FUN_00951484(param_1,*(undefined4 *)(param_2 + 0x108));
  (**(code **)(**(long **)(param_1 + 0x88) + 0xb0))
            (*(long **)(param_1 + 0x88),*(undefined8 *)(param_2 + 0x158),0);
  puVar5 = *(undefined8 **)(param_2 + 0x100);
  puVar1 = puVar5 + (ulong)*(uint *)(param_2 + 0x108) * 8;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 8) {
    FUN_009514b8(param_1,*puVar5,*(undefined8 *)(param_2 + 0x158),4);
  }
  return uVar3;
}

