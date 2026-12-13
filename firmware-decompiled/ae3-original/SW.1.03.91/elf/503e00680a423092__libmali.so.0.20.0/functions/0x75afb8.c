// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0075afb8
// address: 0x75afb8
// body: available
// range: 0x75afb8-0x75b0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0075afb8(undefined8 param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  
  lVar1 = param_2 + 0x48;
  lVar5 = *(long *)(param_2 + 0x50);
  if (lVar1 == lVar5) {
    lVar6 = 0;
  }
  else {
    do {
      if (lVar5 == 0) {
LAB_0075b088:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x75b090);
        (*pcVar2)();
      }
      lVar6 = *(long *)(lVar5 + 0x18);
    } while ((lVar5 + 0x10 == lVar6) && (lVar5 = *(long *)(lVar5 + 8), lVar1 != lVar5));
  }
  bVar7 = 0;
LAB_0075aff8:
  if (lVar1 == lVar5) {
    return bVar7;
  }
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x75b098);
    (*pcVar2)();
  }
  if (((((*(char *)(lVar6 + -8) == 'O') && (lVar4 = *(long *)(lVar6 + -0x30), lVar4 != 0)) &&
       (*(char *)(lVar4 + 0x10) == '\0')) &&
      (((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0 && (lVar6 + -0x18 != 0)))) &&
     (*(int *)(lVar4 + 0x24) == 0x541)) {
    bVar3 = FUN_0075a848(lVar6 + -0x18);
    bVar7 = bVar3 | bVar7;
    lVar6 = *(long *)(lVar6 + 8);
  }
  else {
    lVar6 = *(long *)(lVar6 + 8);
  }
  if (lVar5 == 0) goto LAB_0075b040;
  do {
    lVar4 = lVar5 + -0x18;
    while( true ) {
      if ((lVar4 + 0x28 != lVar6) || (lVar5 = *(long *)(lVar5 + 8), lVar1 == lVar5))
      goto LAB_0075aff8;
      if (lVar5 == 0) goto LAB_0075b088;
      lVar6 = *(long *)(lVar5 + 0x18);
      if (lVar5 != 0) break;
LAB_0075b040:
      lVar4 = 0;
    }
  } while( true );
}

