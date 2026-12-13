// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d1e894
// address: 0xd1e894
// body: available
// range: 0xd1e894-0xd1e98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00d1e894(long param_1,undefined8 param_2,void *param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  void *local_10;
  uint local_8;
  
  lVar4 = *(long *)(param_1 + 8);
  while( true ) {
    if (lVar4 == 0) {
      local_8 = 0x40;
      local_10 = param_3;
      FUN_00620e88(&local_10);
      cVar1 = FUN_00daef68(param_2,1,&local_10,param_4,0,0);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if (cVar1 == '\0') {
        return 0;
      }
      lVar4 = FUN_00ecdb68(param_1);
      bVar2 = FUN_00e78644(lVar4 + 0x70,0x2c);
      return bVar2 ^ 1;
    }
    lVar3 = FUN_00f0b6b8(lVar4);
    if (*(char *)(lVar3 + 0x10) != 'L') {
      return 0;
    }
    if (0x10 < *(byte *)(*(long *)(lVar3 + -0x18) + 0x10)) break;
    cVar1 = FUN_00e8e9b0(*(long *)(lVar3 + -0x18));
    if (cVar1 == '\0') {
      return 0;
    }
    lVar4 = *(long *)(lVar4 + 8);
  }
  return 0;
}

