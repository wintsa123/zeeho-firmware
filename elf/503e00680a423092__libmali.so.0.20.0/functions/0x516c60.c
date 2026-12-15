// 功能：功能未能确认；函数体调用了 FUN_003e3720、FUN_003e36a0。
// rea decompile_all
// name: FUN_00516c60
// address: 0x516c60
// body: available
// range: 0x516c60-0x516db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x516d2c to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00516c60(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  uVar1 = FUN_003e3720(*(undefined8 *)(param_3 + 8));
  lVar7 = param_4[1];
  uVar8 = *param_4;
  uVar2 = FUN_003e36a0(*(undefined4 *)(*(long *)(param_3 + 8) + 0x18));
  uVar3 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
  if (uVar2 < uVar3) {
    uVar4 = FUN_0050b480(*(undefined4 *)(lVar7 + 0x44));
    uVar5 = FUN_0050b460(uVar1);
    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
    uVar4 = FUN_0050b420(uVar4,uVar5,uVar6);
    lVar7 = FUN_004c0be0(param_1,param_2,0x38,uVar4,lVar7);
  }
  else {
    uVar2 = FUN_003e36a0(*(undefined4 *)(*(long *)(param_3 + 8) + 0x18));
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
    if (uVar2 <= uVar3) goto LAB_00516d04;
    uVar4 = FUN_0050b480(*(undefined4 *)(lVar7 + 0x44));
    uVar5 = FUN_0050b460(uVar1);
    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
    uVar4 = FUN_0050b420(uVar4,uVar5,uVar6);
    lVar7 = FUN_004c0be0(param_1,param_2,0x3f,uVar4,lVar7);
  }
  if (lVar7 == 0) {
    return 0;
  }
LAB_00516d04:
  uVar8 = FUN_004c0c80(param_1,param_2,0xb3,uVar1,uVar8,lVar7);
  return uVar8;
}

