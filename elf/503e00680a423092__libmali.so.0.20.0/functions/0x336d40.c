// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00336d40
// address: 0x336d40
// body: available
// range: 0x336d40-0x336e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00336d40(long param_1)

{
  code *pcVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar5 = *(uint *)(param_1 + 0x1f0);
    if (uVar5 == 0) {
      uVar5 = *(uint *)(param_1 + 0x250);
      if (uVar5 == 0) {
        return '\0';
      }
      goto LAB_00336e00;
    }
LAB_00336dc8:
    lVar2 = 0;
    uVar4 = 0;
    while( true ) {
      uVar4 = uVar4 + 1;
      cVar3 = *(char *)(*(long *)(param_1 + 0x1f8) + lVar2 + 0x2e);
      if (uVar5 <= uVar4) break;
      lVar2 = lVar2 + 0x30;
      if (cVar3 != '\0') {
        return '\x01';
      }
    }
  }
  else {
    puVar6 = (uint *)(param_1 + 0x70);
    cVar3 = '\0';
    do {
      uVar5 = *puVar6;
      if ((uVar5 != 0) && (cVar3 == '\0')) {
        lVar2 = 0;
        while ((cVar3 = *(char *)(*(long *)(puVar6 + 2) + lVar2 + 0x2e),
               lVar2 != (ulong)(uVar5 - 1) * 0x30 && (lVar2 = lVar2 + 0x30, cVar3 == '\0'))) {
          if (lVar2 == (ulong)uVar5 * 0x30) goto LAB_00336e44;
        }
      }
      puVar6 = puVar6 + 0x18;
    } while (puVar6 != (uint *)(param_1 + (ulong)(*(int *)(param_1 + 0x10) - 1) * 0x60 + 0xd0));
    uVar5 = *(uint *)(param_1 + 0x1f0);
    if (uVar5 != 0) {
      if (cVar3 != '\0') {
        return '\x01';
      }
      goto LAB_00336dc8;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x250);
  if (uVar5 == 0) {
    return cVar3;
  }
  if (cVar3 != '\0') {
    return cVar3;
  }
LAB_00336e00:
  lVar2 = 0;
  do {
    cVar3 = *(char *)(*(long *)(param_1 + 600) + lVar2 + 0x2e);
    if ((lVar2 == (ulong)(uVar5 - 1) * 0x30) || (lVar2 = lVar2 + 0x30, cVar3 != '\0')) {
      return cVar3;
    }
  } while (lVar2 != (ulong)uVar5 * 0x30);
LAB_00336e44:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x336e50);
  (*pcVar1)();
}

