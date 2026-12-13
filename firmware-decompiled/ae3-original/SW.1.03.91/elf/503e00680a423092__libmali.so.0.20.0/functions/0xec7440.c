// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ec7440
// address: 0xec7440
// body: available
// range: 0xec7440-0xec7547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ec7440(long param_1)

{
  long lVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = param_1 + 0x48;
  lVar6 = *(long *)(param_1 + 0x50);
  if (lVar1 == lVar6) {
    lVar7 = 0;
  }
  else {
    do {
      if (lVar6 == 0) {
LAB_00ec74dc:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xec74e4);
        (*pcVar3)();
      }
      lVar7 = *(long *)(lVar6 + 0x18);
    } while ((lVar6 + 0x10 == lVar7) && (lVar6 = *(long *)(lVar6 + 8), lVar1 != lVar6));
  }
LAB_00ec747c:
  if (lVar1 == lVar6) {
    return false;
  }
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xec7504);
    (*pcVar3)();
  }
  cVar4 = *(char *)(lVar7 + -8);
  bVar2 = cVar4 == 'O' || cVar4 == '\x1d';
  if ((cVar4 == 'O' || cVar4 == '\x1d') && (lVar7 + -0x18 != 0)) {
    cVar4 = FUN_00e784cc(lVar7 + 0x20,0xffffffff,0x27);
    if (cVar4 != '\0') {
      return bVar2;
    }
    cVar4 = FUN_00ed17cc(lVar7 + -0x18,0x27);
    if (cVar4 != '\0') {
      return bVar2;
    }
    lVar7 = *(long *)(lVar7 + 8);
  }
  else {
    lVar7 = *(long *)(lVar7 + 8);
  }
  if (lVar6 == 0) goto LAB_00ec74d4;
  do {
    lVar5 = lVar6 + -0x18;
    while( true ) {
      if ((lVar7 != lVar5 + 0x28) || (lVar6 = *(long *)(lVar6 + 8), lVar1 == lVar6))
      goto LAB_00ec747c;
      if (lVar6 == 0) goto LAB_00ec74dc;
      lVar7 = *(long *)(lVar6 + 0x18);
      if (lVar6 != 0) break;
LAB_00ec74d4:
      lVar5 = 0;
    }
  } while( true );
}

