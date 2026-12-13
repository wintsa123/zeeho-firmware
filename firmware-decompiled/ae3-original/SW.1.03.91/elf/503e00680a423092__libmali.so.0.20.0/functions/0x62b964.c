// 功能：功能未能确认；检查条件 param_8 != 0。
// rea decompile_all
// name: FUN_0062b964
// address: 0x62b964
// body: available
// range: 0x62b964-0x62ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0062b964(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7,short param_8,short param_9,
                 short param_10)

{
  undefined1 uVar1;
  uint3 uVar2;
  char cVar3;
  undefined8 uVar4;
  ulong in_stack_ffffffffffffff80;
  undefined8 local_8;
  
  uVar1 = **(undefined1 **)(param_3 + 0x28);
  uVar4 = *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8);
  if (*(char *)(param_7 + 0xde) == '\0') {
    FUN_007e3d8c(param_1,0x148,param_2,uVar1,uVar4,param_3,param_4,param_8,param_5,param_6,
                 in_stack_ffffffffffffff80 & 0xffffffffffff0000);
    return;
  }
  local_8 = 0;
  cVar3 = '\0';
  if (param_8 != 0) {
    local_8 = (ulong)(byte)param_8 << 8;
    cVar3 = '\x01';
    if (param_9 != 0) {
      local_8._0_3_ = CONCAT12((char)param_9,(undefined2)local_8);
      uVar2 = (uint3)local_8;
      local_8 = (ulong)(uint3)local_8;
      cVar3 = '\x02';
      if (param_10 != 0) {
        local_8._0_4_ = CONCAT13((char)param_10,uVar2);
        local_8 = (ulong)(uint)local_8;
        cVar3 = '\x03';
      }
    }
  }
  local_8 = CONCAT71(local_8._1_7_,cVar3 << 4);
  FUN_007e2ee4(param_1,local_8,param_2,6,0,0,0);
  FUN_007e15d4(param_1,0x149,param_2,uVar1,uVar4,param_3,param_4);
  return;
}

