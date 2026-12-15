// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0093bea0
// address: 0x93bea0
// body: available
// range: 0x93bea0-0x93c003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093bea0(long param_1,long param_2,int param_3)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined1 local_10;
  undefined8 local_8;
  
  if (param_3 == 1) {
    auVar5 = FUN_0092de50();
    return auVar5;
  }
  auVar5 = FUN_0093b8d4(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar6 = FUN_0093b8d4(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  lVar2 = *(long *)(auVar5._0_8_ + 0x28);
  lVar3 = (auVar5._8_8_ & 0xffffffff) * 0x10;
  local_30 = *(long *)(param_2 + 0x40);
  local_20[0] = *(undefined1 *)(lVar2 + lVar3);
  local_10 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
  local_18 = *(undefined8 *)(lVar2 + lVar3 + 8);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  uVar4 = *(undefined8 *)(param_1 + 8);
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  auVar7 = FUN_007d3f84(uVar4,local_20,2);
  lVar3 = *(long *)(param_2 + 0x20);
  auVar5._0_8_ = FUN_007e8394(uVar4,uVar1,&local_30,auVar7._0_8_,auVar7._8_8_,auVar5._0_8_,
                              auVar5._8_8_,lVar3,auVar6,*(undefined8 *)(lVar3 + 0x50),
                              *(undefined8 *)(lVar3 + 0x58));
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  FUN_008f5d78(param_1,param_2,1,auVar5._0_8_);
  auVar5._8_8_ = 0;
  return auVar5;
}

