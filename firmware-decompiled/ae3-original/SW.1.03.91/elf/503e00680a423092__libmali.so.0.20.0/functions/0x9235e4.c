// 功能：功能未能确认；函数体调用了 FUN_00921848、FUN_00ef4498。
// rea decompile_all
// name: FUN_009235e4
// address: 0x9235e4
// body: available
// range: 0x9235e4-0x923727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009235e4(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  local_30 = *puVar3;
  uStack_28 = puVar3[1];
  local_10 = puVar3[10];
  uStack_8 = puVar3[0xb];
  local_20 = puVar3[5];
  uStack_18 = puVar3[6];
  uVar5 = *param_1;
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  uVar6 = param_1[1];
  uVar2 = FUN_00921848(uVar1,uVar4,0x50,0x51,0x52,0x53,0x54);
  local_60 = *(long *)(param_2 + 0x40);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00861738(&local_50,uVar5,uVar6,uVar2,uVar1,uVar4,&local_30,3,0,&local_60,0,1);
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  FUN_008efa94(param_1,local_50,uStack_48,param_3,param_4);
  return;
}

