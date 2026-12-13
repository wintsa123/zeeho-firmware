// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_00938660
// address: 0x938660
// body: available
// range: 0x938660-0x93880f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00938660(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  long local_50;
  undefined4 local_48;
  long local_40;
  uint local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  local_50 = *(long *)(param_2 + 0x40);
  uVar9 = *puVar8;
  uVar3 = puVar8[1];
  uVar1 = puVar8[5];
  uVar4 = puVar8[6];
  uVar12 = puVar8[0xb];
  lVar11 = puVar8[10];
  uVar6 = *(uint *)(puVar8 + 0xb);
  uVar2 = puVar8[0xf];
  uVar5 = puVar8[0x10];
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  local_40 = 0;
  lVar7 = (ulong)uVar6 * 0x10;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_008f83c8(param_1,uVar9,uVar3,&local_40,&local_30);
  FUN_008f83c8(param_1,uVar1,uVar4,&local_20,&local_10);
  lVar10 = *(long *)(lVar11 + 0x28);
  auVar13 = FUN_007d44b0(*(undefined8 *)(param_1 + 8),
                         *(undefined1 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10),
                         *(undefined8 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10 + 8),
                         *(undefined1 *)(lVar10 + lVar7),*(undefined8 *)(lVar10 + lVar7 + 8));
  uVar9 = FUN_007e8394(*(undefined8 *)(param_1 + 8),0x46,&local_50,auVar13._0_8_,auVar13._8_8_,
                       local_40,CONCAT44(uStack_34,local_38),*(undefined8 *)(param_1 + 8),local_20,
                       CONCAT44(uStack_14,local_18),lVar11,
                       uVar12 & 0xffffffff00000000 | (ulong)uVar6);
  auVar13 = FUN_007e7dec(*(undefined8 *)(param_1 + 8),0x98,&local_50,
                         **(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),local_30,
                         CONCAT44(uStack_24,local_28),*(undefined8 *)(param_1 + 8),local_10,
                         CONCAT44(uStack_4,local_8),uVar9,1,uVar2,uVar5);
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return auVar13;
}

