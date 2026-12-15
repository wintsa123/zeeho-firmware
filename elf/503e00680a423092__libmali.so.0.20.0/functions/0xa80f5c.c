// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a80f5c
// address: 0xa80f5c
// body: available
// range: 0xa80f5c-0xa8100f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a80f5c(long param_1,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  
  if ((int)param_2 < 0) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x18) + (param_2 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1 + 0xf8) + (param_2 & 0xffffffff) * 8);
  }
  if ((lVar3 != 0) &&
     (((*(byte *)(lVar3 + 3) & 1) != 0 ||
      ((*(long *)(lVar3 + 0x18) != 0 && ((*(byte *)(*(long *)(lVar3 + 0x18) + 3) & 1) != 0)))))) {
    if ((int)param_2 < 0) {
      lVar3 = *(long *)(*(long *)(param_1 + 0x18) + (param_2 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar3 = *(long *)(*(long *)(param_1 + 0xf8) + (param_2 & 0xffffffff) * 8);
    }
    if ((lVar3 == 0) ||
       (((*(byte *)(lVar3 + 3) & 1) == 0 &&
        ((lVar3 = *(long *)(lVar3 + 0x18), lVar3 == 0 || ((*(byte *)(lVar3 + 3) & 1) == 0)))))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xa80fc0);
      (*pcVar1)();
    }
    lVar2 = *(long *)(lVar3 + 8);
    do {
      lVar3 = *(long *)(lVar3 + 0x18);
      if (lVar3 == 0) {
        return lVar2;
      }
      if ((*(byte *)(lVar3 + 3) & 1) == 0) {
        return lVar2;
      }
    } while (lVar2 == *(long *)(lVar3 + 8));
  }
  return 0;
}

