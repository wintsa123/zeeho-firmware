// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ed11cc
// address: 0xed11cc
// body: available
// range: 0xed11cc-0xed12b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ed11cc(long param_1)

{
  long *plVar1;
  ulong uVar2;
  code *pcVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  iVar5 = (int)uVar2;
  if (iVar5 != 0) {
    plVar4 = (long *)(param_1 + uVar2 * -0x18);
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) != 0) {
      plVar4 = *(long **)(param_1 + -8);
      lVar7 = 0;
      plVar1 = plVar4 + ((ulong)(iVar5 - 1) + 1) * 3;
      lVar6 = *plVar4;
      while (lVar6 != 0) {
        if ((lVar6 != param_1) && (*(char *)(lVar6 + 0x10) != '\t')) {
          if ((lVar6 != lVar7) && (lVar7 != 0)) {
            return 0;
          }
          lVar7 = lVar6;
        }
        plVar4 = plVar4 + 3;
        if (plVar4 == plVar1) {
          return 1;
        }
        lVar6 = *plVar4;
      }
LAB_00ed12a0:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xed12ac);
      (*pcVar3)();
    }
    lVar7 = 0;
    plVar1 = plVar4 + ((ulong)(iVar5 - 1) + 1) * 3;
    do {
      lVar6 = *plVar4;
      if (lVar6 == 0) goto LAB_00ed12a0;
      if ((lVar6 != param_1) && (*(char *)(lVar6 + 0x10) != '\t')) {
        if ((lVar6 != lVar7) && (lVar7 != 0)) {
          return 0;
        }
        lVar7 = lVar6;
      }
      plVar4 = plVar4 + 3;
    } while (plVar4 != plVar1);
  }
  return 1;
}

