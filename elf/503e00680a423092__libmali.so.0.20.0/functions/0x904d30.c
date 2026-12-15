// 功能：功能未能确认；函数体调用了 FUN_008f88a8、FUN_00ef4498。
// rea decompile_all
// name: FUN_00904d30
// address: 0x904d30
// body: available
// range: 0x904d30-0x904efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00904d30(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined1 uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  long local_50;
  uint local_48;
  undefined4 uStack_44;
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_60,&local_50);
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  local_28 = *(undefined8 *)(lVar3 + 0x58);
  local_30[0] = *(undefined1 *)(lVar3 + 0x50);
  FUN_007c9440(&local_20,*(undefined8 *)(param_1 + 8),local_30);
  uVar5 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  uVar1 = *(undefined1 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
  uVar4 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
  auVar6 = FUN_007dcf54(uVar5,local_20,uStack_18);
  auVar7 = FUN_007e3d8c(uVar5,uVar2,&local_40,uVar1,uVar4,local_60,CONCAT44(uStack_54,local_58),
                        uVar2,auVar6,0);
  *param_3 = auVar7;
  uVar4 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  uVar1 = *(undefined1 *)(*(long *)(local_50 + 0x28) + (ulong)local_48 * 0x10);
  uVar5 = *(undefined8 *)(*(long *)(local_50 + 0x28) + (ulong)local_48 * 0x10 + 8);
  FUN_007dcf54(uVar4,local_10,uStack_8);
  auVar7 = FUN_007e3d8c(uVar4,uVar2,&local_40,uVar1,uVar5,local_50,CONCAT44(uStack_44,local_48));
  *param_4 = auVar7;
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return;
}

