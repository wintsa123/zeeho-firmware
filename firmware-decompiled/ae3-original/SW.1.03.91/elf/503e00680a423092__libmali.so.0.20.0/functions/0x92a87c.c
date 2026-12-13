// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0092a87c
// address: 0x92a87c
// body: available
// range: 0x92a87c-0x92a9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092a87c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 local_34;
  undefined1 local_30 [12];
  undefined4 uStack_24;
  long local_20;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  plVar3 = *(long **)(param_2 + 0x20);
  local_30._0_8_ = *plVar3;
  uVar1 = plVar3[1];
  local_30._8_4_ = SUB84(uVar1,0);
  uStack_24 = (undefined4)(uVar1 >> 0x20);
  local_34 = *(undefined4 *)(plVar3[10] + 0x4c);
  local_20 = plVar3[5];
  local_18 = plVar3[6];
  lVar4 = (uVar1 & 0xffffffff) * 0x10;
  uVar2 = *(undefined1 *)(*(long *)(local_30._0_8_ + 0x28) + lVar4);
  uVar7 = *(undefined8 *)(*(long *)(local_30._0_8_ + 0x28) + lVar4 + 8);
  local_30 = FUN_00926c90(param_1,local_30._0_8_,uVar1);
  auVar8 = FUN_00926c90(param_1,local_20,local_18);
  local_20 = auVar8._0_8_;
  local_10 = *(long *)(param_2 + 0x40);
  local_18 = CONCAT44(local_18._4_4_,auVar8._8_4_);
  uVar5 = *param_1;
  uVar6 = param_1[1];
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00861ca0(uVar5,uVar6,uVar2,uVar7,local_30,&local_20,&local_34,&local_10);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  if (local_20 == 0) {
    auVar9._12_4_ = uStack_24;
    auVar9._0_12_ = local_30;
    return auVar9;
  }
  uVar5 = param_1[1];
  auVar9 = FUN_007c7c78(uVar5,local_34);
  auVar10._0_8_ =
       FUN_007dc1c8(uVar5,param_2,local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_),local_20,
                    local_18,auVar9._0_8_,auVar9._8_8_);
  auVar10._8_8_ = 0;
  return auVar10;
}

