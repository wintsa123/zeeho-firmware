// 功能：功能未能确认；函数体调用了 FUN_00a8438c。
// rea decompile_all
// name: FUN_00a84940
// address: 0xa84940
// body: available
// range: 0xa84940-0xa849fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a84940(long param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 == puVar2) {
    uVar3 = 0;
  }
  else {
    local_a0 = *(undefined8 *)(param_1 + 0x10);
    uStack_98 = *(undefined8 *)(param_1 + 0x18);
    local_90 = *(undefined8 *)(param_1 + 0x20);
    if (0xf < (long)puVar2 - (long)puVar1) {
      uVar3 = puVar2[-1];
      puVar2[-1] = *puVar1;
      local_78 = local_a0;
      uStack_70 = uStack_98;
      local_68 = local_90;
      local_60 = local_a0;
      uStack_58 = uStack_98;
      local_50 = local_90;
      local_48 = local_a0;
      uStack_40 = uStack_98;
      local_38 = local_90;
      local_30 = local_a0;
      uStack_28 = uStack_98;
      local_20 = local_90;
      local_18 = local_a0;
      uStack_10 = uStack_98;
      local_8 = local_90;
      FUN_00a8438c(puVar1,0,(long)(puVar2 + -1) - (long)puVar1 >> 3,uVar3,&local_a0);
      puVar2 = *(undefined8 **)(param_1 + 0x30);
    }
    uVar3 = puVar2[-1];
    *(undefined8 **)(param_1 + 0x30) = puVar2 + -1;
    *param_2 = 0;
  }
  return uVar3;
}

