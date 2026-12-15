// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dc9778
// address: 0xdc9778
// body: available
// range: 0xdc9778-0xdc984b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dc9778(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = FUN_00dc94f4(param_1 + 0x30);
  if (lVar3 != *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x10) {
    lVar6 = *(long *)(lVar3 + 8);
    for (lVar3 = *(long *)(lVar6 + 8); lVar3 != lVar6; lVar3 = *(long *)(lVar3 + 8)) {
      if (lVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xdc9804);
        (*pcVar2)();
      }
      cVar1 = *(char *)(lVar3 + -0x10);
      lVar5 = lVar3 + -0x20;
      if ((byte)(cVar1 - 0x15U) < 2) {
        if (lVar5 == 0) {
          param_3 = 0;
        }
        else if (cVar1 == '\x15') {
          plVar4 = (long *)(lVar3 + -0x38);
          if (*plVar4 == 0) goto LAB_00dc981c;
        }
        else {
          plVar4 = (long *)(lVar3 + -0x50);
          if (*plVar4 == 0) {
LAB_00dc981c:
            FUN_00780f44(plVar4,param_3);
            cVar1 = *(char *)(lVar3 + -0x10);
          }
          if (cVar1 == '\x16') {
            param_3 = lVar5;
          }
        }
      }
      else {
        param_3 = lVar5;
      }
    }
  }
  return param_3;
}

