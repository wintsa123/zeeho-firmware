// 功能：功能未能确认；函数体调用了 FUN_007d7788、FUN_00ef1b74。
// rea decompile_all
// name: FUN_007d7f2c
// address: 0x7d7f2c
// body: available
// range: 0x7d7f2c-0x7d805b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d7f2c(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,ulong param_10,undefined8 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined4 param_14,undefined2 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_10;
  undefined4 local_8;
  
  lVar1 = (param_10 & 0xffffffff) * 0x10;
  local_10 = 0;
  local_8 = 0;
  auVar2 = FUN_007d7788(param_1,0x31,&local_10,*(undefined1 *)(*(long *)(param_9 + 0x28) + lVar1),
                        *(undefined8 *)(*(long *)(param_9 + 0x28) + lVar1 + 8));
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  local_30 = *param_11;
  uStack_28 = param_11[1];
  local_20 = param_11[2];
  FUN_007d5324(param_1,0,param_2,param_4,param_5,param_3,param_6,param_7,param_9,param_10,auVar2,
               &local_30,param_12,param_13,param_14,param_15,param_16,0);
  return;
}

