// 功能：功能未能确认；通过 *plVar3 + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0064cbb4
// address: 0x64cbb4
// body: available
// range: 0x64cbb4-0x64cd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0064cbb4(long *param_1,long param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  lVar5 = *(long *)(param_4 + 0x20);
  uVar2 = FUN_0064c654(param_1,lVar5,param_5);
  plVar3 = *(long **)(lVar5 + 0x10);
  lVar5 = (**(code **)(*plVar3 + 0x70))(plVar3);
  plVar3 = (long *)FUN_00b37160(lVar5,uVar2,1);
  iVar1 = *(int *)(*(long *)(lVar5 + 0x108) +
                  (ulong)((uint)*(ushort *)(*plVar3 + 0x18) +
                         *(int *)(lVar5 + 0x110) *
                         (int)(*(long *)(lVar5 + 0xf8) - *(long *)(lVar5 + 0xf0) >> 3)) * 0x18);
  if (iVar1 == 0x20) {
    lVar5 = 5;
    uVar6 = 5;
  }
  else {
    if (iVar1 == 0x40) {
      lVar5 = 6;
      uVar6 = 6;
      pcVar4 = *(code **)(*param_1 + 0x130);
      goto joined_r0x0064cd6c;
    }
    lVar5 = 1;
    uVar6 = 1;
  }
  pcVar4 = *(code **)(*param_1 + 0x130);
joined_r0x0064cd6c:
  if (pcVar4 == (code *)&LAB_00620a30) {
    lVar5 = param_1[lVar5 + 0xe];
  }
  else {
    lVar5 = (*pcVar4)(param_1,uVar6);
  }
  uVar2 = FUN_00a51f80(*(undefined8 *)(param_4 + 0x20),uVar2,lVar5);
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  auVar7 = FUN_007d44b0(param_4,uVar6,0,1,0);
  local_18 = 0;
  local_20 = param_4 + 0x58;
  local_10 = FUN_007d8e58(param_4,uVar2,uVar6,0);
  auVar7 = FUN_007e7e64(param_4,0x30,&local_30,auVar7._0_8_,auVar7._8_8_,&local_20,2);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar7;
}

