// 功能：功能未能确认；可见将 0xffffffff 写入 lVar3 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_0083324c
// address: 0x83324c
// body: available
// range: 0x83324c-0x8333eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083324c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long local_48;
  undefined4 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_48 = *(long *)(param_2 + 0x40);
  if (local_48 != 0) {
    FUN_00ef4498(&local_48,local_48,2);
  }
  puVar7 = *(undefined8 **)(param_2 + 0x20);
  local_40 = *(undefined4 *)(param_2 + 0x3c);
  puVar1 = puVar7 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  lVar3 = (long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3;
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
  if (lVar3 * -0x3333333333333333 == 0) {
    uVar6 = 0;
    local_38 = (undefined8 *)0x0;
  }
  else {
    uVar6 = lVar3 * -0x3333333333333330;
    local_38 = operator_new(uVar6);
  }
  local_28 = (long)local_38 + uVar6;
  local_30 = local_38;
  if (puVar7 != puVar1) {
    puVar4 = local_38;
    puVar5 = puVar7;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        uVar2 = puVar5[1];
        *puVar4 = *puVar5;
        puVar4[1] = uVar2;
      }
      puVar5 = puVar5 + 5;
      puVar4 = puVar4 + 2;
    } while (puVar1 != puVar5);
    local_30 = local_38 + ((ulong)((long)puVar1 - (long)(puVar7 + 5)) >> 3) * -0x666666666666666 + 2
    ;
  }
  FUN_00832f38(param_1,&local_38,&local_48);
  local_20 = 1;
  uStack_18 = 0;
  local_10 = 0x78;
  uStack_8 = 0;
  lVar3 = FUN_007e82f4(*(undefined8 *)(param_1 + 0x98),0xd2,&local_48,&local_20,2,local_38,
                       (long)local_30 - (long)local_38 >> 4);
  *(undefined4 *)(lVar3 + 0x1c) = 0xffffffff;
  FUN_007ec4c4(*(undefined8 *)(param_1 + 0x98),param_2,lVar3);
  FUN_008309a0(lVar3);
  FUN_007db584(*(undefined8 *)(param_1 + 0x98),param_2);
  if (local_38 != (undefined8 *)0x0) {
    operator_delete(local_38);
  }
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

