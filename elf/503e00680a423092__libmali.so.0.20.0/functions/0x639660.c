// 功能：功能未能确认；函数体调用了 FUN_0062c7fc、FUN_00636b64。
// rea decompile_all
// name: FUN_00639660
// address: 0x639660
// body: available
// range: 0x639660-0x639827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00639660(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  long local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40 [12];
  undefined1 local_30 [12];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = *(long *)(param_2 + 0x20);
  lVar1 = *(long *)(*(long *)(lVar3 + 0x78) + 0x50);
  if (*(uint *)(lVar1 + 0x20) < 0x41) {
    uVar4 = *(ulong *)(lVar1 + 0x18);
  }
  else {
    uVar4 = **(ulong **)(lVar1 + 0x18);
  }
  uVar2 = FUN_0062c7fc(&PTR_s_blend_descriptor_0_013b9f00,uVar4 & 0xffffffff,param_4,1);
  auVar6 = FUN_00636b64(param_1,uVar2,5,0,param_4,1);
  uVar2 = FUN_0062c7fc(&PTR_s_blend_descriptor_0_013b9f00,uVar4 & 0xffffffff,param_4,0);
  auVar7 = FUN_00636b64(param_1,uVar2,5,0,param_4,2);
  auVar5 = FUN_007d7430(param_4,1,0);
  local_50 = *(undefined8 *)(lVar3 + 0x50);
  uStack_48 = *(undefined8 *)(lVar3 + 0x58);
  local_60 = **(undefined8 **)(param_2 + 0x20);
  uStack_58 = (*(undefined8 **)(param_2 + 0x20))[1];
  local_10 = *(undefined8 *)(lVar3 + 0xa0);
  uStack_8 = *(undefined8 *)(lVar3 + 0xa8);
  local_20 = *(undefined8 *)(lVar3 + 0x78);
  uStack_18 = *(undefined8 *)(lVar3 + 0x80);
  local_70 = *(long *)(param_2 + 0x40);
  local_40 = auVar6;
  local_30 = auVar7;
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  auVar5 = FUN_007d327c(param_4,0x2a4,&local_70,auVar5._0_8_,auVar5._8_8_,&local_60,6,local_68,
                        *(undefined1 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                        *(undefined8 *)(param_2 + 0x60));
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar5;
}

