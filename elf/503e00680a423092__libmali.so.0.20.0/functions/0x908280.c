// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f88a8。
// rea decompile_all
// name: FUN_00908280
// address: 0x908280
// body: available
// range: 0x908280-0x908447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00908280(long param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 in_x7;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  long local_40;
  undefined4 local_38;
  long local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  char local_10 [8];
  undefined8 local_8;
  
  puVar4 = *(undefined8 **)(param_2 + 0x20);
  local_40 = *(long *)(param_2 + 0x40);
  uVar2 = **(undefined1 **)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  uVar9 = puVar4[6];
  lVar7 = puVar4[5];
  uVar1 = *(uint *)(puVar4 + 6);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
    puVar4 = *(undefined8 **)(param_2 + 0x20);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  FUN_008f88a8(param_1,*puVar4,puVar4[1],&local_30,&local_20);
  local_10[0] = *(char *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10);
  local_8 = *(undefined8 *)(*(long *)(local_30 + 0x28) + (ulong)local_28 * 0x10 + 8);
  if (local_10[0] == '\0') {
    uVar5 = FUN_00b44b50(local_10);
  }
  else {
    uVar5 = FUN_005c80c4(local_10);
  }
  puVar4 = *(undefined8 **)(*(long *)(lVar7 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(lVar7 + 0x50) + 0x20)) {
    puVar4 = (undefined8 *)*puVar4;
  }
  if (puVar4 < (undefined8 *)(uVar5 & 0xffffffff)) {
    auVar10 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x79,&local_40,uVar2,uVar8,local_30,
                           CONCAT44(uStack_24,local_28),in_x7,lVar7,
                           uVar9 & 0xffffffff00000000 | (ulong)uVar1,0);
  }
  else {
    lVar3 = (ulong)uVar1 * 0x10;
    uVar6 = *(undefined8 *)(param_1 + 8);
    auVar10 = FUN_007e2ee4(uVar6,(long)puVar4 - (long)(uVar5 & 0xffffffff),&local_40,
                           *(undefined1 *)(*(long *)(lVar7 + 0x28) + lVar3),
                           *(undefined8 *)(*(long *)(lVar7 + 0x28) + lVar3 + 8),0,0);
    auVar10 = FUN_007e3d8c(uVar6,0x79,&local_40,uVar2,uVar8,local_20,CONCAT44(uStack_14,local_18),
                           in_x7,auVar10,0);
  }
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar10;
}

