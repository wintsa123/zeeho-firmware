// 功能：功能未能确认；检查 *pbVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d75954
// address: 0xd75954
// body: available
// range: 0xd75954-0xd75a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00d75954(undefined8 param_1,byte param_2,undefined8 param_3,long param_4,long param_5,
            undefined1 param_6,long param_7,undefined4 param_8)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined **local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  byte local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (param_5 == 0) {
    local_28 = &PTR_LAB_013868e0;
    local_20._0_2_ = (ushort)param_2;
    FUN_00d74c54(param_1,&local_28,param_8);
    local_6 = local_20._1_1_;
  }
  else {
    local_18 = param_4;
    local_10 = param_5;
    local_8 = param_2;
    local_7 = param_6;
    if (param_7 == 0) {
      uVar2 = *(undefined8 *)(param_4 + 0x28);
      pbVar1 = operator_new(0x220);
      FUN_00dd6a60(pbVar1,uVar2);
      local_28 = &PTR_LAB_01386920;
      local_6 = 0;
      local_20 = pbVar1;
      FUN_00d74c54(param_1,&local_28,param_8);
      if ((*pbVar1 & 1) == 0) {
        operator_delete(*(void **)(pbVar1 + 8));
        operator_delete(pbVar1);
      }
      else {
        operator_delete(pbVar1);
      }
    }
    else {
      local_28 = &PTR_LAB_01386920;
      local_6 = 0;
      local_20 = (byte *)param_7;
      FUN_00d74c54(param_1,&local_28,param_8);
    }
  }
  return local_6;
}

