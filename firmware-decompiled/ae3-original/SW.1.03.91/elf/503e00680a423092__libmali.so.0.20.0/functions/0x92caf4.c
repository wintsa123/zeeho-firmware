// 功能：功能未能确认；函数体调用了 FUN_0092ae40、FUN_00ef4498。
// rea decompile_all
// name: FUN_0092caf4
// address: 0x92caf4
// body: available
// range: 0x92caf4-0x92cbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092caf4(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long local_10;
  undefined4 local_8;
  
  auVar4 = FUN_0092ae40(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
  auVar5 = FUN_0092ae40(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x78),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x80));
  local_10 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  puVar1 = *(undefined8 **)(param_2 + 0x20);
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  puVar2 = *(undefined1 **)(auVar4._0_8_ + 0x28);
  auVar4 = FUN_007e7e24(uVar3,0x96,&local_10,*puVar2,*(undefined8 *)(puVar2 + 8),*puVar1,puVar1[1],
                        puVar1 + 5,puVar1[5],puVar1[6],auVar4,auVar5,puVar1[0x14],puVar1[0x15]);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar4;
}

