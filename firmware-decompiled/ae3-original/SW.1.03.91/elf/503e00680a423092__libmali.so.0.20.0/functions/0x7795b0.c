// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007795b0
// address: 0x7795b0
// body: available
// range: 0x7795b0-0x77967f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007795b0(long *param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  
  if ((char)param_1[2] == 'O') {
    lVar3 = param_1[-3];
    if (lVar3 == 0) {
      return false;
    }
    if ((*(char *)(lVar3 + 0x10) != '\0') || ((*(byte *)(lVar3 + 0x21) >> 5 & 1) == 0)) {
      return false;
    }
    uVar1 = *(uint *)(lVar3 + 0x24);
    if (uVar1 != 0x564) {
      if (uVar1 < 0x564) {
        return false;
      }
      if (2 < uVar1 - 0x566) {
        return false;
      }
    }
  }
  else if ((char)param_1[2] != 'D') {
    return false;
  }
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    cVar2 = *(char *)(*param_1 + 8);
    plVar4 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
  }
  else {
    plVar4 = *(long **)param_1[-1];
    cVar2 = *(char *)(*param_1 + 8);
  }
  if (cVar2 == '\x01') {
    return *(char *)(*plVar4 + 8) == '\x02';
  }
  return false;
}

