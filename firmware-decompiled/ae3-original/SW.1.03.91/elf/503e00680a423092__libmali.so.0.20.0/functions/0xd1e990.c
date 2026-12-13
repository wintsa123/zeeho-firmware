// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd3790。
// rea decompile_all
// name: FUN_00d1e990
// address: 0xd1e990
// body: available
// range: 0xd1e990-0xd1ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d1e990(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  char local_21;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if (*(char *)(param_1 + 0x10) == 'E') {
    plVar3 = *(long **)(param_1 + -0x18);
    if (*(char *)(*plVar3 + 8) != '\x02') {
      plVar3 = (long *)0x0;
    }
    return plVar3;
  }
  plVar3 = (long *)0x0;
  if (*(char *)(param_1 + 0x10) == '\x0e') {
    lVar1 = FUN_00fcdc28();
    if (*(long *)(param_1 + 0x20) == lVar1) {
      FUN_00fd3790(auStack_18,param_1 + 0x20);
    }
    else {
      FUN_00fce17c(auStack_18);
    }
    uVar2 = FUN_00fcdbec();
    FUN_00fd6248(auStack_20,uVar2,0,&local_21);
    if (local_21 == '\0') {
      uVar2 = FUN_00f0e9b0(param_1);
      plVar3 = (long *)FUN_00e95ba0(uVar2,auStack_20);
      FUN_005deeac(auStack_18);
    }
    else {
      plVar3 = (long *)0x0;
      FUN_005deeac(auStack_18);
    }
  }
  return plVar3;
}

