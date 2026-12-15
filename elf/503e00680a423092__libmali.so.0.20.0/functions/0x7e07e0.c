// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00b2af30。
// rea decompile_all
// name: FUN_007e07e0
// address: 0x7e07e0
// body: available
// range: 0x7e07e0-0x7e0907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e07e0(long param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char local_20 [8];
  long local_18;
  long local_10;
  undefined4 local_8;
  
  auVar2._8_8_ = param_5;
  auVar2._0_8_ = param_4;
  auVar1._8_8_ = param_5;
  auVar1._0_8_ = param_4;
  auVar8._8_8_ = param_5;
  auVar8._0_8_ = param_4;
  lVar6 = (param_5 & 0xffffffff) * 0x10;
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  cVar3 = *(char *)(*(long *)(param_4 + 0x28) + lVar6);
  lVar6 = *(long *)(*(long *)(param_4 + 0x28) + lVar6 + 8);
  local_20[0] = cVar3;
  local_18 = lVar6;
  uVar4 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  auVar7 = FUN_00b2af30(uVar5,param_2,param_3,uVar4,1);
  if (auVar7[0] == cVar3) {
    if (auVar7[0] != '\0') {
      return auVar1;
    }
    if (auVar7._8_8_ == lVar6) {
      return auVar2;
    }
  }
  else if (cVar3 != '\0') {
    cVar3 = (byte)(cVar3 - 0xeU) < 0x69;
    goto LAB_007e0870;
  }
  cVar3 = FUN_00b44b3c(local_20);
LAB_007e0870:
  if (cVar3 == '\0') {
    local_10 = *(long *)(param_4 + 0x40);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_4 + 0x3c);
    auVar8 = FUN_007e06b4(param_1,param_4,param_5,&local_10,auVar7._0_8_,auVar7._8_8_);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  return auVar8;
}

