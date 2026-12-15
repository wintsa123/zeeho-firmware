// 功能：功能未能确认；函数体调用了 FUN_00f81714、FUN_00f6d3ac。
// rea decompile_all
// name: FUN_00f83b90
// address: 0xf83b90
// body: available
// range: 0xf83b90-0xf83d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f83b90(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined1 local_57;
  char *local_50;
  char **local_48;
  undefined1 local_40;
  undefined1 local_3f;
  char **local_38;
  char *local_30;
  undefined1 local_28;
  undefined1 local_27;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((*(byte *)((long)param_2 + 9) & 0xc) == 8) {
    lVar3 = param_2[3];
    *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 4;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    cVar1 = FUN_00f81714(lVar3,&local_20,param_1);
    if (cVar1 == '\0') {
      local_38 = (char **)0x1308e78;
      local_27 = 1;
      local_28 = 3;
      FUN_00f6d3ac(*(undefined8 *)*param_1,*(undefined8 *)(lVar3 + 8),&local_38);
      param_2 = (undefined8 *)0x0;
    }
    else if (local_18 == 0) {
      if (local_20 == 0) {
        param_2 = (undefined8 *)0x0;
      }
      else {
        param_2 = *(undefined8 **)(local_20 + 0x18);
        if ((*(byte *)((long)param_2 + 9) & 0xc) == 0xc) {
          if (((uint)*param_2 >> 2 & 1) == 0) {
            local_60 = 0;
            local_68 = (char *)0x0;
          }
          else {
            local_68 = (char *)((undefined8 *)param_2[-1] + 2);
            local_60 = *(undefined8 *)param_2[-1];
          }
          local_50 = "Common symbol \'";
          local_3f = 5;
          local_38 = &local_50;
          local_48 = &local_68;
          local_30 = "\' cannot be used in assignment expr";
          local_28 = 2;
          local_40 = 3;
          local_27 = 3;
          FUN_00f6d3ac(*(undefined8 *)*param_1,*(undefined8 *)(lVar3 + 8),&local_38);
          param_2 = (undefined8 *)0x0;
        }
      }
    }
    else {
      local_57 = 1;
      local_68 = "symbol \'";
      local_58 = 3;
      if (((uint)**(undefined8 **)(local_18 + 0x18) >> 2 & 1) == 0) {
        local_70 = 0;
        local_78 = (undefined8 *)0x0;
      }
      else {
        puVar2 = (undefined8 *)(*(undefined8 **)(local_18 + 0x18))[-1];
        local_78 = puVar2 + 2;
        local_70 = *puVar2;
      }
      local_50 = "symbol \'";
      local_48 = (char **)&local_78;
      local_38 = &local_50;
      local_28 = 2;
      local_40 = 3;
      local_3f = 5;
      local_30 = "\' could not be evaluated in a subtraction expression";
      local_27 = 3;
      FUN_00f6d3ac(*(undefined8 *)*param_1,*(undefined8 *)(lVar3 + 8),&local_38);
      param_2 = (undefined8 *)0x0;
    }
  }
  return param_2;
}

