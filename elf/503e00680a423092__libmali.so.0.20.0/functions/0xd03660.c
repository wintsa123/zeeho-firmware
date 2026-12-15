// 功能：功能未能确认；函数体调用了 FUN_00cd0c48、FUN_00ecdbac。
// rea decompile_all
// name: FUN_00d03660
// address: 0xd03660
// body: available
// range: 0xd03660-0xd0372f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd036e4 to 0xcd2a18 FUN_00cd2a18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d03660(long param_1)

{
  char cVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\x1b') {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      plVar3 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar3 = *(long **)(param_1 + -8);
    }
    lVar4 = *plVar3;
    bVar2 = *(byte *)(lVar4 + 0x10);
  }
  else if (cVar1 == '\x1a') {
    if ((*(uint *)(param_1 + 0x14) & 0xfffffff) != 3) goto LAB_00d03688;
    lVar4 = *(long *)(param_1 + -0x48);
    bVar2 = *(byte *)(lVar4 + 0x10);
  }
  else {
    if (cVar1 != '\x1c') goto LAB_00d03688;
    lVar4 = FUN_00cd0c48(param_1,0);
    bVar2 = *(byte *)(lVar4 + 0x10);
  }
  if (0x17 < bVar2) {
    FUN_00ecdbac(param_1);
    FUN_00cd2a18(lVar4,0,0);
    return;
  }
LAB_00d03688:
  FUN_00ecdbac(param_1);
  return;
}

