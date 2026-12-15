// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00b45f20。
// rea decompile_all
// name: FUN_0062dc74
// address: 0x62dc74
// body: available
// range: 0x62dc74-0x62dd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0062dc74(long param_1,int param_2,ulong param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 extraout_x1;
  ulong local_20;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  local_20 = param_3;
  if (param_2 != 0x97) goto LAB_0062dc8c;
  local_20._0_1_ = (byte)param_3;
  bVar1 = (byte)local_20;
  local_18 = param_4;
  if ((byte)local_20 == 0) {
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 == '\0') goto LAB_0062dcd8;
    local_10[0] = FUN_00b45f20(&local_20);
    local_8 = extraout_x1;
  }
  else {
    bVar2 = (byte)local_20 - 0xe;
    if (bVar2 < 0x69) {
      local_10[0] = FUN_0062d624(&local_20);
      local_8 = 0;
    }
    else {
LAB_0062dcd8:
      local_8 = local_18;
      local_10[0] = bVar1;
    }
  }
  if (local_10[0] == 0) {
    iVar4 = FUN_00b44b5c(local_10);
  }
  else {
    iVar4 = FUN_005c814c(local_10);
  }
  if (iVar4 == 8) {
    return false;
  }
LAB_0062dc8c:
  if ((byte)local_20 == '\0') {
    return false;
  }
  return *(long *)(param_1 + ((local_20 & 0xff) + 0xe) * 8) != 0;
}

