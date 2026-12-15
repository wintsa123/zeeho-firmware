// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00924f5c。
// rea decompile_all
// name: FUN_00925ab8
// address: 0x925ab8
// body: available
// range: 0x925ab8-0x925b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00925ab8(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 local_34;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  undefined4 local_8;
  
  puVar1 = *(undefined8 **)(param_2 + 0x20);
  local_10 = *(long *)(param_2 + 0x40);
  local_30 = *puVar1;
  local_28 = puVar1[1];
  local_20 = puVar1[5];
  uStack_18 = puVar1[6];
  local_34 = *(undefined4 *)(puVar1[10] + 0x4c);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00924f5c(param_1,&local_30,&local_20,&local_34,&local_10);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  if (local_20 == 0) {
    auVar3._8_8_ = local_28;
    auVar3._0_8_ = local_30;
    return auVar3;
  }
  uVar2 = *(undefined8 *)(param_1 + 8);
  auVar3 = FUN_007c7c78(uVar2,local_34);
  auVar4._0_8_ = FUN_007dc1c8(uVar2,param_2,local_30,local_28,local_20,uStack_18,auVar3._0_8_,
                              auVar3._8_8_);
  auVar4._8_8_ = 0;
  return auVar4;
}

