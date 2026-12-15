// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00d777c4
// address: 0xd777c4
// body: available
// range: 0xd777c4-0xd77877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d777c4(long param_1,byte param_2,long param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_9;
  undefined8 local_8;
  
  uVar1 = *(uint *)(param_3 + 8);
  uVar5 = 3;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  local_9 = 0;
  lVar3 = FUN_00fcdc28();
  if (*(long *)(param_1 + 8) == lVar3) {
    iVar2 = FUN_00fd5538(param_1 + 8,&local_8,1,uVar1 >> 8,param_4,uVar5,&local_9);
  }
  else {
    iVar2 = FUN_00fd010c();
  }
  if ((iVar2 == 0) || ((iVar2 != 0x10) < param_2)) {
    uVar4 = FUN_00e985c8(param_3,local_8,param_4);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

