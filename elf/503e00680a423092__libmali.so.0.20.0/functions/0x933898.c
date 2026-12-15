// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_00933898
// address: 0x933898
// body: available
// range: 0x933898-0x933a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00933898(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined2 uVar9;
  long local_10;
  undefined4 local_8;
  
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               param_3,param_4);
  lVar3 = *(long *)(*(long *)*param_3 + 0x28);
  lVar2 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  uVar1 = *(undefined1 *)(lVar3 + lVar2);
  uVar4 = *(undefined8 *)(lVar3 + lVar2 + 8);
  auVar6 = FUN_007df47c(*(undefined8 *)(param_1 + 8),0x90,&local_10,uVar1,uVar4,
                        *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
  uVar5 = *(undefined8 *)(param_1 + 8);
  auVar7 = FUN_007df47c(uVar5,0x90,&local_10,uVar1,uVar4,*(undefined8 *)*param_4,
                        *(undefined8 *)(*param_4 + 8),0);
  uVar9 = 0;
  auVar8 = FUN_007e3d8c(uVar5,0x35,&local_10,uVar1,uVar4,auVar6._0_8_,auVar6._8_8_);
  *param_3 = auVar8;
  auVar8 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_10,uVar1,uVar4,0,0,auVar8._0_8_,auVar7
                        ,uVar9);
  *param_4 = auVar8;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return;
}

