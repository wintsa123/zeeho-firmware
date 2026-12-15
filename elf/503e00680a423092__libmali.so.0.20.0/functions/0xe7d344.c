// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e7d344
// address: 0xe7d344
// body: available
// range: 0xe7d344-0xe7d3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7d344(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x30);
  while( true ) {
    if (param_1 + 0x28 == lVar6) {
      return;
    }
    if (lVar6 == 0) break;
    if ((*(byte *)(lVar6 + -1) >> 6 & 1) == 0) {
      plVar3 = (long *)(lVar6 + -0x18 + ((ulong)*(uint *)(lVar6 + -4) & 0xfffffff) * -0x18);
    }
    else {
      plVar3 = *(long **)(lVar6 + -0x20);
    }
    plVar1 = plVar3 + ((ulong)*(uint *)(lVar6 + -4) & 0xfffffff) * 3;
    for (; plVar3 != plVar1; plVar3 = plVar3 + 3) {
      if (*plVar3 != 0) {
        uVar4 = plVar3[2];
        *(long *)(uVar4 & 0xfffffffffffffffc) = plVar3[1];
        lVar5 = plVar3[1];
        if (lVar5 != 0) {
          *(ulong *)(lVar5 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar5 + 0x10) & 3;
        }
      }
      *plVar3 = 0;
    }
    lVar6 = *(long *)(lVar6 + 8);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7d3d8);
  (*pcVar2)();
}

