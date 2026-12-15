// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007df47c。
// rea decompile_all
// name: FUN_006382c8
// address: 0x6382c8
// body: available
// range: 0x6382c8-0x6385a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006382c8(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong in_stack_ffffffffffffff78;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  lVar2 = *(long *)(param_1 + 0x16a58) + 0x308;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  lVar4 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  uVar5 = *(ulong *)(*(long *)(param_2 + 0x20) + 0x30);
  cVar1 = *(char *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
  if (**(char **)(lVar4 + 0x28) != '\t') {
    auVar6 = FUN_007df47c(param_4,0x118,&local_20,9,0,lVar4,uVar5,0);
    lVar4 = auVar6._0_8_;
    uVar5 = auVar6._8_8_ & 0xffffffff;
  }
  local_10 = local_20;
  if (local_20 != 0) {
    FUN_00ef4498(&local_10,local_20,2);
  }
  local_8 = local_18;
  auVar6 = FUN_007e2ee4(param_4,0,&local_20,5,0,0,0);
  in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffffffffff0000;
  auVar6 = FUN_0062b964(param_4,&local_10,lVar4,uVar5 & 0xffffffff,auVar6._0_8_,auVar6._8_8_,lVar2,
                        0x9d,0xbc,in_stack_ffffffffffffff78);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  local_10 = local_20;
  if (local_20 != 0) {
    FUN_00ef4498(&local_10,local_20,2);
  }
  local_8 = local_18;
  auVar7 = FUN_007e2ee4(param_4,1,&local_20,5,0,0,0);
  auVar7 = FUN_0062b964(param_4,&local_10,lVar4,uVar5 & 0xffffffff,auVar7._0_8_,auVar7._8_8_,lVar2,
                        0x9d,0xbc,in_stack_ffffffffffffff78 & 0xffffffffffff0000);
  lVar2 = auVar7._0_8_;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  pcVar3 = *(char **)(auVar6._0_8_ + 0x28);
  if ((*pcVar3 != cVar1) || ((cVar1 == '\0' && (*(long *)(pcVar3 + 8) != 0)))) {
    FUN_007df47c(param_4,0x118,&local_20,cVar1,0,auVar6._0_8_,auVar6._8_8_,0);
  }
  if ((**(char **)(lVar2 + 0x28) == cVar1) &&
     ((cVar1 != '\0' || (*(long *)(*(char **)(lVar2 + 0x28) + 8) == 0)))) {
    auVar6._8_8_ = auVar7._8_8_ & 0xffffffff;
    auVar6._0_8_ = lVar2;
  }
  else {
    auVar6 = FUN_007df47c(param_4,0x118,&local_20,cVar1,0,lVar2,auVar7._8_8_,0);
  }
  auVar6 = FUN_007e3d8c(param_4,0x53,&local_20,cVar1,0,auVar6._0_8_,auVar6._8_8_ & 0xffffffff);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar6;
}

