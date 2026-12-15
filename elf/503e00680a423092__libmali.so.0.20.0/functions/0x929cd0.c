// 功能：功能未能确认；函数体调用了 FUN_00926c90、FUN_00ef4498。
// rea decompile_all
// name: FUN_00929cd0
// address: 0x929cd0
// body: available
// range: 0x929cd0-0x929e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00929cd0(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 local_40 [16];
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  plVar5 = *(long **)(param_2 + 0x20);
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar6 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  cVar2 = *(char *)(*(long *)(*plVar5 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10);
  uVar7 = *(undefined8 *)(*(long *)(*plVar5 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10 + 8);
  local_40 = FUN_00926c90(param_1,*plVar5,plVar5[1]);
  if (cVar2 == '\b') {
    local_20 = *(long *)(param_2 + 0x40);
    uVar7 = param_1[1];
    plVar5 = &local_20;
    if (local_20 != 0) {
      FUN_00ef4498(plVar5,local_20,2);
    }
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    auVar9 = FUN_007df47c(uVar7,0xae,plVar5,uVar1,uVar6,local_40._0_8_,local_40._8_8_,0);
    lVar3 = local_20;
  }
  else {
    uVar4 = FUN_00b2a664(cVar2,uVar7,uVar1,uVar6);
    uVar7 = *param_1;
    local_30 = *(long *)(param_2 + 0x40);
    uVar8 = param_1[1];
    plVar5 = &local_30;
    if (local_30 != 0) {
      FUN_00ef4498(plVar5,local_30,2);
    }
    local_28 = *(undefined4 *)(param_2 + 0x3c);
    FUN_00861738(&local_20,uVar7,uVar8,uVar4,uVar1,uVar6,local_40,1,0,plVar5,0,1);
    auVar9._12_4_ = uStack_14;
    auVar9._8_4_ = local_18;
    auVar9._0_8_ = local_20;
    lVar3 = local_30;
  }
  if (lVar3 != 0) {
    FUN_00ef1b74(plVar5);
  }
  return auVar9;
}

