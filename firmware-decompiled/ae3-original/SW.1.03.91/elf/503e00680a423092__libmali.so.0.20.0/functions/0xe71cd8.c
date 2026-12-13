// 功能：功能未能确认；函数体调用了 FUN_005debd0、FUN_00e66a0c。
// rea decompile_all
// name: FUN_00e71cd8
// address: 0xe71cd8
// body: available
// range: 0xe71cd8-0xe71de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e71cd8(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined1 auVar1 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined2 *puStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_005debd0(param_1,"!DITemplateValueParameter(");
  uStack_28 = 1;
  puStack_20 = &DAT_011cf468;
  uStack_30 = param_1;
  uStack_18 = param_3;
  uStack_10 = param_4;
  uStack_8 = param_5;
  if (*(short *)(param_2 + 2) != 0x30) {
    FUN_00e66a0c(&uStack_30,param_2);
  }
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8) == 0) {
    auVar1 = ZEXT816(0);
  }
  else {
    auVar1 = FUN_00ef0c6c();
  }
  FUN_00e670f4(&uStack_30,&LAB_012fa770,4,auVar1._0_8_,auVar1._8_8_);
  FUN_00e6e7ec(&uStack_30,&LAB_013010a8,4,
               *(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8));
  FUN_00e71a8c(&uStack_30,"value",5,
               *(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10),0);
  FUN_005debd0(param_1,&DAT_0130d950);
  return;
}

