// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007df47c。
// rea decompile_all
// name: FUN_00890890
// address: 0x890890
// body: available
// range: 0x890890-0x890997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00890890(long *param_1,long param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  long local_30;
  undefined4 local_28;
  undefined **local_20;
  undefined8 local_18;
  long local_10;
  long *local_8;
  
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  auVar1 = FUN_007df47c(*param_1,0x9f,&local_30,**(undefined1 **)(param_2 + 0x28),
                        *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),param_3,0,0);
  local_10 = *param_1;
  local_18 = *(undefined8 *)(local_10 + 0x280);
  *(undefined ****)(local_10 + 0x280) = &local_20;
  local_20 = &PTR_LAB_013a4e40;
  local_8 = param_1;
  FUN_007ecae0(*param_1,param_2,0,auVar1._0_8_,auVar1._8_8_);
  FUN_007ecae0(*param_1,param_2,1,param_3);
  FUN_0087d5a0(param_1,param_2);
  FUN_0087c148(param_1,auVar1._0_8_);
  *(undefined8 *)(local_10 + 0x280) = local_18;
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return;
}

