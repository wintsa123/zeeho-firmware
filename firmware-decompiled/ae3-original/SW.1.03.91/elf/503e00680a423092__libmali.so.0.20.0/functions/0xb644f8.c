// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00b644f8
// address: 0xb644f8
// body: available
// range: 0xb644f8-0xb645a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b644f8(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  uint uVar1;
  void *pvVar2;
  long *plVar3;
  
  param_1[2] = param_2;
  param_1[1] = param_3;
  *param_1 = param_6;
  if (param_1[4] != (ulong)*(uint *)(param_6 + 0x10)) {
    free((void *)param_1[3]);
    uVar1 = *(uint *)(*param_1 + 0x10);
    param_1[4] = (ulong)uVar1;
    pvVar2 = calloc((ulong)uVar1,1);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[3] = (long)pvVar2;
  }
  plVar3 = param_1 + 6;
  do {
    *(undefined4 *)plVar3 = 0;
    plVar3[2] = param_2;
    plVar3[3] = param_4;
    plVar3[4] = param_5;
    plVar3 = plVar3 + 0x5a;
  } while (plVar3 != param_1 + 0xb46);
  return;
}

