// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00e4589c
// address: 0xe4589c
// body: available
// range: 0xe4589c-0xe459d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00e4589c(long param_1,long param_2,long param_3)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  
  if (param_3 == 0) {
    lVar4 = *(long *)(param_1 + 0x28);
    lVar3 = FUN_00e7d574(*(undefined8 *)(param_2 + 0x28));
    if (lVar4 == lVar3) {
      return 1;
    }
    if (*(long *)(param_1 + 0x28) != *(long *)(param_2 + 0x28)) {
      return 0;
    }
    for (lVar3 = *(long *)(param_1 + 0x20); *(long *)(param_1 + 0x28) + 0x28 != lVar3;
        lVar3 = *(long *)(lVar3 + 8)) {
      if ((lVar3 != 0) && (param_2 == lVar3 + -0x18)) {
        return 1;
      }
    }
  }
  else {
    cVar1 = FUN_00eb716c(param_3,param_1,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
    if (*(long *)(param_1 + 0x28) != *(long *)(param_2 + 0x28)) {
      return 0;
    }
  }
  lVar3 = *(long *)(param_2 + 0x20);
  while( true ) {
    if (param_1 + 0x18 == lVar3) {
      bVar2 = FUN_00e45338(param_1,param_2);
      return bVar2 ^ 1;
    }
    lVar4 = lVar3 + -0x18;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    cVar1 = FUN_00e450a0(lVar4,0,0);
    if ((cVar1 == '\0') && (cVar1 = FUN_00e42548(lVar4), cVar1 == '\0')) break;
    lVar3 = *(long *)(lVar3 + 8);
  }
  return 0;
}

