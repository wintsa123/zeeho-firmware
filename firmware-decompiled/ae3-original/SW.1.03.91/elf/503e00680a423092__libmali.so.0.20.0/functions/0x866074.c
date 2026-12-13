// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_007e2ee4。
// rea decompile_all
// name: FUN_00866074
// address: 0x866074
// body: available
// range: 0x866074-0x866137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00866074(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,char param_6)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar1 = (byte)param_3;
  local_10 = param_3;
  uStack_8 = param_4;
  if (bVar1 == 0) {
    cVar2 = FUN_00b44b3c(&local_10);
  }
  else {
    cVar2 = (byte)(bVar1 - 0xe) < 0x69;
  }
  if (((cVar2 == '\0') || (param_6 == '\0')) ||
     (((uVar4 = (uint)bVar1, uVar4 == 1 ||
       ((uVar4 != 0 && (*(long *)(param_2 + ((long)(int)uVar4 + 0xe) * 8) != 0)))) &&
      (*(char *)(param_2 + (ulong)uVar4 * 0x113 + 0xa94) == '\0')))) {
    uVar3 = FUN_007e2ee4(param_5,0,param_1,local_10,uStack_8,0,0);
    return uVar3;
  }
  return 0;
}

