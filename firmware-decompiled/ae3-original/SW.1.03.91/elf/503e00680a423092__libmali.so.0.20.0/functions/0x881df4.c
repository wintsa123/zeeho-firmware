// 功能：功能未能确认；函数体调用了 FUN_007c9100、FUN_0087281c。
// rea decompile_all
// name: FUN_00881df4
// address: 0x881df4
// body: available
// range: 0x881df4-0x881f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00881df4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long local_10;
  undefined4 local_8;
  
  if (((*(long *)(param_2 + 0x30) != 0) && (*(long *)(*(long *)(param_2 + 0x30) + 0x20) == 0)) &&
     (cVar3 = FUN_007c9100(**(undefined8 **)(param_2 + 0x20),1,
                           *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1)), cVar3 != '\0')) {
    lVar5 = *(long *)(**(long **)(param_2 + 0x20) + 0x20);
    uVar4 = *(undefined8 *)(lVar5 + 0x28);
    uVar1 = *(undefined8 *)(lVar5 + 0x30);
    cVar3 = FUN_0087281c(uVar4,uVar1,1);
    if (cVar3 != '\0') {
      local_10 = *(long *)(param_2 + 0x40);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      uVar2 = **(undefined1 **)(param_2 + 0x28);
      puVar6 = *(undefined8 **)(**(long **)(param_2 + 0x20) + 0x20);
      uVar7 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      auVar8 = FUN_007df47c(*param_1,0x9f,&local_10,uVar2,uVar7,*puVar6,puVar6[1],0);
      uVar4 = FUN_007df47c(*param_1,0x9f,&local_10,uVar2,uVar7,uVar4,uVar1,0);
      FUN_0087c148(param_1,auVar8._0_8_);
      FUN_0087c148(param_1,uVar4);
      auVar8 = FUN_007e3d8c(*param_1,0x82,&local_10,uVar2,uVar7,auVar8._0_8_,auVar8._8_8_);
      if (local_10 == 0) {
        return auVar8;
      }
      FUN_00ef1b74(&local_10);
      return auVar8;
    }
  }
  return ZEXT816(0);
}

