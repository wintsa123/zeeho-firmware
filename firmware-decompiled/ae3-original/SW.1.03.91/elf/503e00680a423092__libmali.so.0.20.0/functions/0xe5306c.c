// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00e50a14。
// rea decompile_all
// name: FUN_00e5306c
// address: 0xe5306c
// body: available
// range: 0xe5306c-0xe531df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00e5306c(long param_1,ulong param_2,undefined4 param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,undefined1 param_7)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  ulong local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x10) == '\r') {
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar5 = 1L << (uVar1 - 1 & 0x3f);
    if (uVar1 < 0x41) {
      if ((uVar5 & *(ulong *)(param_1 + 0x18)) != 0) {
        return 0;
      }
      bVar2 = *(ulong *)(param_1 + 0x18) == 0;
    }
    else {
      if ((uVar5 & *(ulong *)(*(long *)(param_1 + 0x18) + (ulong)(uVar1 - 1 >> 6) * 8)) != 0) {
        return 0;
      }
      uVar4 = FUN_00fd9f6c(param_1 + 0x18);
      bVar2 = uVar1 == uVar4;
    }
    bVar3 = bVar2 ^ 1;
  }
  else {
    FUN_00e50a14(&local_60);
    if (0x40 < (uint)local_58) {
      local_60 = *(ulong *)(local_60 + (ulong)((uint)local_58 - 1 >> 6) * 8);
    }
    FUN_007a2304(&local_60);
    bVar3 = 0;
    if ((local_60 & 1L << ((uint)local_58 - 1 & 0x3f)) != 0) {
      if ((((param_5 == 0) || (*(long *)(param_5 + 0x28) == 0)) &&
          (param_5 = 0, 0x17 < *(byte *)(param_1 + 0x10))) &&
         (param_5 = param_1, *(long *)(param_1 + 0x28) == 0)) {
        param_5 = 0;
      }
      local_40 = 0;
      local_4 = 0;
      local_60 = param_2;
      local_58 = param_4;
      local_50 = param_5;
      local_48 = param_6;
      local_8 = param_7;
      bVar3 = FUN_00e5199c(param_1,param_3,&local_60);
    }
  }
  return bVar3;
}

