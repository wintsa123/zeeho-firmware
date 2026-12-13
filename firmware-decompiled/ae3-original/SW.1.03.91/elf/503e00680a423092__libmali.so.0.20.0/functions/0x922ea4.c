// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f8d88。
// rea decompile_all
// name: FUN_00922ea4
// address: 0x922ea4
// body: available
// range: 0x922ea4-0x92304b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00922ea4(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined1 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  long local_20;
  undefined4 local_18;
  long local_10;
  uint local_8;
  undefined4 uStack_4;
  
  local_20 = *(long *)(param_2 + 0x40);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  local_10 = 0;
  local_8 = 0;
  FUN_008f8d88(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               param_3,&local_10);
  auVar8 = FUN_007df47c(*(undefined8 *)(param_1 + 8),0xb1,&local_20,
                        *(undefined1 *)(*(long *)(local_10 + 0x28) + (ulong)local_8 * 0x10),
                        *(undefined8 *)(*(long *)(local_10 + 0x28) + (ulong)local_8 * 0x10 + 8),
                        local_10,CONCAT44(uStack_4,local_8),0);
  *param_4 = auVar8;
  uVar6 = *(undefined8 *)(param_1 + 8);
  lVar4 = *(long *)(*(long *)*param_3 + 0x28);
  lVar3 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  FUN_007df47c(uVar6,0xb0,&local_20,*(undefined1 *)(lVar4 + lVar3),
               *(undefined8 *)(lVar4 + lVar3 + 8),*(undefined8 *)*param_3,
               *(undefined8 *)(*param_3 + 8),0);
  lVar4 = local_10;
  uVar2 = CONCAT44(uStack_4,local_8);
  lVar3 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  lVar5 = *(long *)(*(long *)*param_3 + 0x28);
  uVar1 = *(undefined1 *)(lVar5 + lVar3);
  uVar7 = *(undefined8 *)(lVar5 + lVar3 + 8);
  FUN_007c7c78(uVar6,0x11);
  auVar8 = FUN_007e7e24(uVar6,0x96,&local_20,uVar1,uVar7,lVar4,uVar2);
  *param_3 = auVar8;
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20,local_20);
  }
  return;
}

