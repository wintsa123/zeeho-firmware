// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e78810
// address: 0xe78810
// body: available
// range: 0xe78810-0xe788cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e78810(long *param_1,int param_2,ulong param_3)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *param_1;
  uVar2 = 0;
  if (param_2 != -1) {
    uVar2 = param_2 + 1;
  }
  if (lVar4 == 0) {
    return 0;
  }
  if (((uVar2 < *(uint *)(lVar4 + 0x18)) &&
      (lVar4 = *(long *)(lVar4 + (ulong)uVar2 * 8 + 0x20), lVar4 != 0)) &&
     ((*(ulong *)(lVar4 + 8) >> (param_3 & 0x3f) & 1) != 0)) {
    plVar3 = (long *)(lVar4 + 0x18);
    plVar1 = (long *)(lVar4 + (ulong)*(uint *)(lVar4 + 0x10) * 8 + 0x18);
    if (plVar3 != plVar1) {
      if ((int)param_3 != 0) {
        while( true ) {
          lVar4 = *plVar3;
          plVar3 = plVar3 + 1;
          if (((lVar4 != 0) && (*(char *)(lVar4 + 0x10) != '\x02')) &&
             ((int)param_3 == *(int *)(lVar4 + 0x14))) break;
          if (plVar1 == plVar3) {
            return 0;
          }
        }
        return lVar4;
      }
      while( true ) {
        lVar4 = *plVar3;
        plVar3 = plVar3 + 1;
        if (lVar4 == 0) {
          return 0;
        }
        if ((*(char *)(lVar4 + 0x10) != '\x02') && (*(int *)(lVar4 + 0x14) == 0)) break;
        if (plVar1 == plVar3) {
          return 0;
        }
      }
      return lVar4;
    }
  }
  return 0;
}

