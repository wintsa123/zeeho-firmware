// 功能：功能未能确认；函数体调用了 FUN_00926c90、FUN_00ef4498。
// rea decompile_all
// name: FUN_00929f98
// address: 0x929f98
// body: available
// range: 0x929f98-0x92a193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00929f98(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined4 local_34;
  long local_30;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar2 = *(long *)(param_2 + 0x20);
  local_30 = *(long *)(lVar2 + 0x50);
  local_28 = *(ulong *)(lVar2 + 0x58);
  local_34 = *(undefined4 *)(*(long *)(lVar2 + 0x28) + 0x4c);
  local_20 = *(long *)(lVar2 + 0x78);
  local_18 = *(undefined8 *)(lVar2 + 0x80);
  lVar2 = (local_28 & 0xffffffff) * 0x10;
  uVar1 = *(undefined1 *)(*(long *)(local_30 + 0x28) + lVar2);
  uVar6 = *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar2 + 8);
  auVar8 = FUN_00926c90(param_1,local_30,local_28);
  local_30 = auVar8._0_8_;
  local_28 = CONCAT44(local_28._4_4_,auVar8._8_4_);
  auVar8 = FUN_00926c90(param_1,local_20,local_18);
  local_20 = auVar8._0_8_;
  local_10 = *(long *)(param_2 + 0x40);
  local_18 = CONCAT44(local_18._4_4_,auVar8._8_4_);
  uVar4 = *param_1;
  uVar5 = param_1[1];
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00861ca0(uVar4,uVar5,uVar1,uVar6,&local_30,&local_20,&local_34,&local_10);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  if (local_20 == 0) {
    local_10 = *(long *)(param_2 + 0x40);
    uVar4 = param_1[1];
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    lVar2 = (local_28 & 0xffffffff) * 0x10;
    auVar8 = FUN_007e2ee4(uVar4,0,&local_10,*(undefined1 *)(*(long *)(local_30 + 0x28) + lVar2),
                          *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar2 + 8),0,0);
    local_20 = auVar8._0_8_;
    local_18 = CONCAT44(local_18._4_4_,auVar8._8_4_);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    local_34 = 0x16;
  }
  uVar4 = param_1[1];
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  auVar7 = FUN_007c7c78(uVar4,local_34);
  FUN_007dc780(uVar4,param_2,*puVar3,puVar3[1],auVar7._0_8_,auVar7._8_8_,local_30,local_28,local_20,
               local_18,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0xa0),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0xa8));
  return;
}

