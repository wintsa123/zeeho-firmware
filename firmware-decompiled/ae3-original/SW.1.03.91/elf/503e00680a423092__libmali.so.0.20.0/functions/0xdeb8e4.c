// 功能：功能未能确认；函数体调用了 FUN_00deb7e4、FUN_00deb710。
// rea decompile_all
// name: FUN_00deb8e4
// address: 0xdeb8e4
// body: available
// range: 0xdeb8e4-0xdeba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deb8e4(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = param_2 - param_1;
  local_20 = *param_4;
  uStack_18 = param_4[1];
  local_10 = param_4[2];
  uStack_8 = param_4[3];
  if (lVar1 < 0x38) {
    lVar2 = param_1;
  }
  else {
    lVar3 = param_1;
    do {
      local_40 = local_20;
      uStack_38 = uStack_18;
      lVar2 = lVar3 + 0x38;
      local_30 = local_10;
      uStack_28 = uStack_8;
      FUN_00deb7e4(lVar3,lVar2,&local_40);
      lVar3 = lVar2;
    } while (0x37 < param_2 - lVar2);
  }
  lVar3 = 7;
  local_40 = local_20;
  uStack_38 = uStack_18;
  local_30 = local_10;
  uStack_28 = uStack_8;
  FUN_00deb7e4(lVar2,param_2,&local_40);
  if (7 < lVar1 >> 3) {
    do {
      local_40 = *param_4;
      uStack_38 = param_4[1];
      local_30 = param_4[2];
      uStack_28 = param_4[3];
      lVar2 = lVar3 * 2;
      FUN_00deb710(param_1,param_2,param_3,lVar3,&local_40);
      lVar3 = lVar3 * 4;
      local_40 = *param_4;
      uStack_38 = param_4[1];
      local_30 = param_4[2];
      uStack_28 = param_4[3];
      FUN_00deb710(param_3,param_3 + lVar1,param_1,lVar2,&local_40);
    } while (lVar3 < lVar1 >> 3);
  }
  return;
}

