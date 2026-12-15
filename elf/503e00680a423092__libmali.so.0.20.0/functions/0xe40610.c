// 功能：功能未能确认；函数体调用了 FUN_00e3e844、FUN_00e3e2a0。
// rea decompile_all
// name: FUN_00e40610
// address: 0xe40610
// body: available
// range: 0xe40610-0xe40713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e40610(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 uStack_9;
  long local_8;
  
  if (param_1 != param_2) {
    if ((param_1 != 0) && (param_2 != 0)) {
      pbVar3 = *(byte **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 8);
      if (pbVar3 == (byte *)0x0) {
        pbVar3 = (byte *)0x0;
      }
      else if (0x1a < *pbVar3 - 4) {
        pbVar3 = (byte *)0x0;
      }
      pbVar4 = *(byte **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8);
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = (byte *)0x0;
      }
      else if (0x1a < *pbVar4 - 4) {
        pbVar4 = (byte *)0x0;
      }
      lVar2 = FUN_00e3e844(pbVar3,pbVar4);
      if (lVar2 != 0) {
        cVar1 = FUN_00e3e2a0(param_1,param_2,lVar2,&local_8,&uStack_9);
        if ((cVar1 == '\0') &&
           (cVar1 = FUN_00e3e2a0(param_2,param_1,lVar2,&local_8,&uStack_9), cVar1 == '\0')) {
          lVar2 = FUN_00e3e188(lVar2);
          return lVar2;
        }
        return local_8;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

