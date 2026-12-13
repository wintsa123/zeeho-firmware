// 功能：功能未能确认；检查 bVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fd0b84
// address: 0xfd0b84
// body: available
// range: 0xfd0b84-0xfd0c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd0b84(undefined8 param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long local_10;
  ulong local_8;
  
  bVar2 = *(byte *)((long)param_2 + 0x12);
  if ((bVar2 & 7) < 2) {
    if ((bVar2 & 7) == 0) {
      uVar3 = 0;
      uVar4 = 0x7fff000000000000;
      local_10 = 0;
    }
    else {
      if (*(int *)(*param_2 + 4) + 0x40U < 0x80) {
        local_10 = param_2[1];
        param_2 = param_2 + 1;
      }
      else {
        param_2 = (long *)param_2[1];
        local_10 = *param_2;
      }
      uVar4 = 0x7fff000000000000;
      uVar3 = param_2[1] & 0xffffffffffff;
    }
  }
  else if ((bVar2 & 7) == 3) {
    uVar3 = 0;
    uVar4 = 0;
    local_10 = 0;
  }
  else {
    uVar1 = (int)(short)param_2[2] + 0x3fff;
    if (*(int *)(*param_2 + 4) + 0x40U < 0x80) {
      local_10 = param_2[1];
      uVar3 = param_2[2];
    }
    else {
      local_10 = *(long *)param_2[1];
      uVar3 = ((long *)param_2[1])[1];
    }
    if (uVar1 == 1) {
      uVar4 = uVar3 & 0x1000000000000;
      uVar3 = uVar3 & 0xffffffffffff;
    }
    else {
      uVar4 = ((ulong)uVar1 & 0x7fff) << 0x30;
      uVar3 = uVar3 & 0xffffffffffff;
    }
  }
  local_8 = uVar4 | uVar3 | (ulong)(bVar2 >> 3) << 0x3f;
  FUN_00fd8d0c(param_1,0x80,&local_10,2);
  return param_1;
}

