// 功能：功能未能确认；检查条件 param_2 == 0xec。
// rea decompile_all
// name: FUN_007d461c
// address: 0x7d461c
// body: available
// range: 0x7d461c-0x7d473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d461c(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,long param_11,ulong param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  ulong local_8;
  
  lVar1 = (param_12 & 0xffffffff) * 0x10;
  if (param_2 == 0xec) {
    if (DAT_013e6298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
    }
    auVar2._8_8_ = 1;
    auVar2._0_8_ = *DAT_013e6298 + 0x10;
  }
  else {
    auVar2 = FUN_007d44b0(param_1,*(undefined1 *)(*(long *)(param_11 + 0x28) + lVar1),
                          *(undefined8 *)(*(long *)(param_11 + 0x28) + lVar1 + 8),1,0);
  }
  local_10 = param_11;
  local_20 = param_9;
  uStack_18 = param_10;
  local_8 = param_12;
  local_30 = param_6;
  uStack_28 = param_7;
  FUN_007d2eec(param_1,param_2,param_3,param_4,param_5,auVar2._0_8_,auVar2._8_8_,param_9,&local_30,3
               ,param_13);
  return;
}

