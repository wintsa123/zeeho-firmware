// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e7b680
// address: 0xe7b680
// body: available
// range: 0xe7b680-0xe7b823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7b680(long *param_1,undefined4 param_2,undefined4 *param_3,long param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  undefined8 local_128;
  undefined1 *local_120;
  uint local_118;
  uint local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  puVar1 = param_3 + param_4;
  local_120 = auStack_110;
  local_118 = 0;
  local_114 = 8;
  if (puVar1 == param_3) {
    iVar7 = 0;
  }
  else {
    uVar3 = local_118;
    do {
      local_118 = uVar3;
      uVar2 = *param_3;
      lVar8 = *param_1;
      local_88 = 0;
      local_84 = 0x20;
      local_90 = auStack_80;
      FUN_00fec53c(&local_90,uVar2);
      lVar4 = FUN_00fed10c(lVar8 + 0xb0,&local_90,&local_128);
      if ((lVar4 == 0) || (puVar5 = (undefined8 *)(lVar4 + -8), puVar5 == (undefined8 *)0x0)) {
        puVar5 = operator_new(0x18);
        *puVar5 = &PTR_LAB_01386ea0;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *(undefined4 *)((long)puVar5 + 0x14) = uVar2;
        FUN_00fecf2c(lVar8 + 0xb0,puVar5 + 1,local_128);
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
      if (local_114 <= local_118) {
        FUN_00e79114(&local_120,0);
      }
      if (local_120 + (ulong)local_118 * 0x10 != (undefined1 *)0x0) {
        *(undefined4 *)(local_120 + (ulong)local_118 * 0x10) = param_2;
        *(undefined8 **)(local_120 + (ulong)local_118 * 0x10 + 8) = puVar5;
      }
      param_3 = param_3 + 1;
      uVar3 = local_118 + 1;
    } while (puVar1 != param_3);
    iVar7 = local_118 + 1;
    local_118 = local_118 + 1;
  }
  uVar6 = FUN_00e7b3e4(param_1,local_120,iVar7);
  if (local_120 != auStack_110) {
    free(local_120);
  }
  return uVar6;
}

