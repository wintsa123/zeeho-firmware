// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00623870
// address: 0x623870
// body: available
// range: 0x623870-0x623923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00623870(long param_1,short *param_2,short *param_3,short *param_4)

{
  uint3 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  if (*param_2 == 0) {
    cVar3 = '\0';
  }
  else {
    local_10 = (ulong)(byte)*param_2 << 8;
    if (*param_3 == 0) {
      cVar3 = '\x01';
    }
    else {
      local_10._0_3_ = CONCAT12((char)*param_3,(undefined2)local_10);
      uVar1 = (uint3)local_10;
      local_10 = (ulong)(uint3)local_10;
      cVar3 = '\x02';
      if (*param_4 != 0) {
        local_10 = (ulong)CONCAT13((char)*param_4,uVar1);
        cVar3 = '\x03';
      }
    }
  }
  local_10 = CONCAT71(local_10._1_7_,cVar3 << 4);
  uVar2 = local_10;
  local_8 = 0;
  local_10 = 0;
  auVar4 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),uVar2,&local_10,6,0,1,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar4;
}

