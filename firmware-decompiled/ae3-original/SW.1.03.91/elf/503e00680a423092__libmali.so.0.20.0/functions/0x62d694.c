// 功能：功能未能确认；函数体调用了 FUN_007d7788、FUN_00ef1b74。
// rea decompile_all
// name: FUN_0062d694
// address: 0x62d694
// body: available
// range: 0x62d694-0x62d7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0062d694(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  ushort unaff_w20;
  long lVar3;
  ulong unaff_x22;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  local_20 = param_3;
  uStack_18 = param_4;
  auVar4 = FUN_007d7788(param_6,0x31,&local_10,param_3,param_4);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  if ((char)local_20 == '\0') {
    iVar2 = FUN_00b44b50(&local_20);
  }
  else {
    iVar2 = FUN_005c80c4(&local_20);
  }
  lVar3 = 0;
  if (iVar2 != 0) {
    do {
      unaff_x22 = unaff_x22 & 0xffffffffffffff00 | 5;
      unaff_w20 = unaff_w20 & 0xf000;
      lVar1 = lVar3 + 1;
      auVar5 = FUN_007e2ee4(param_6,lVar3,param_5,unaff_x22,0,0,0);
      auVar5 = FUN_007e15d4(param_6,0x75,param_5,local_20,uStack_18,auVar4._0_8_,auVar4._8_8_,
                            param_8,param_1,param_2,auVar5,unaff_w20);
      auVar4._8_8_ = auVar4._8_8_ & 0xffffffff00000000 | auVar5._8_8_ & 0xffffffff;
      auVar4._0_8_ = auVar5._0_8_;
      lVar3 = lVar1;
    } while (iVar2 != (int)lVar1);
  }
  return auVar4;
}

