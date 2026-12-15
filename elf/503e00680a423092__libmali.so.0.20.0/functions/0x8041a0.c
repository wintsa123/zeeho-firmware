// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_008041a0
// address: 0x8041a0
// body: available
// range: 0x8041a0-0x804383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008041a0(long *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  long local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [12];
  undefined1 local_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [32];
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  uVar5 = *param_2;
  local_b8 = 0;
  uVar6 = param_2[-3];
  local_b0 = 0;
  local_a8 = 0;
  FUN_00e40714(param_2,&local_b8,0);
  local_50 = local_40;
  local_44 = 4;
  uVar3 = *(undefined8 *)(param_1[0x41] + 0x10);
  local_80 = auStack_70;
  local_74 = 4;
  local_48 = 0;
  local_78 = 0;
  uVar2 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  FUN_009a9be0(uVar3,uVar2,uVar5,&local_50,&local_80,0);
  lVar4 = param_1[0x41];
  auVar8 = FUN_007f6f58(param_1);
  local_c0 = (undefined4)param_1[0x3f];
  local_c8 = 0;
  if (*param_1 != 0) {
    FUN_007c4e20(&local_c8,*param_1 + 0x30);
  }
  uVar1 = FUN_008cf0f0(param_1[0x54],param_2,*(undefined8 *)(param_1[0x54] + 0x298),uVar6);
  uVar2 = *local_50;
  uVar3 = local_50[1];
  auVar7 = FUN_007d44b0(lVar4,uVar2,uVar3,1,0);
  local_a0 = auVar8;
  local_90 = FUN_007d8e58(lVar4,uVar1,uVar2,uVar3);
  auVar8 = FUN_007e7e64(lVar4,0x30,&local_c8,auVar7._0_8_,auVar7._8_8_,local_a0,2);
  if (local_c8 != 0) {
    FUN_00ef1b74(&local_c8);
  }
  local_a0._0_8_ = param_2;
  lVar4 = FUN_00803a94(param_1 + 1,local_a0);
  *(undefined1 (*) [12])(lVar4 + 8) = auVar8;
  if (local_80 != auStack_70) {
    free(local_80);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

