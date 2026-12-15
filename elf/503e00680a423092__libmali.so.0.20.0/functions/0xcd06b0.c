// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cd06b0
// address: 0xcd06b0
// body: available
// range: 0xcd06b0-0xcd07c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00cd06b0(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  plVar4 = (long *)(param_3 + 0x18);
  if (param_3 == 0) {
    plVar4 = (long *)0x0;
  }
  if (plVar4 != *(long **)(*(long *)(param_3 + 0x28) + 0x30)) {
    lVar6 = *plVar4;
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcd070c);
      (*pcVar2)();
    }
    if (*(char *)(lVar6 + -8) == 'O') {
      lVar5 = *(long *)(lVar6 + -0x30);
      if (lVar5 == 0) {
        return false;
      }
      if ((*(char *)(lVar5 + 0x10) == '\0') && ((*(byte *)(lVar5 + 0x21) >> 5 & 1) != 0)) {
        if (*(int *)(lVar5 + 0x24) != 0x25) {
          return false;
        }
        lVar5 = lVar6 + -0x18;
        if (lVar5 == 0) {
          return false;
        }
        lVar3 = FUN_00ed8884(lVar5,0);
        if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
          plVar4 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar4 = *(long **)(param_3 + -8);
        }
        if (lVar3 != *plVar4) {
          return false;
        }
        uVar1 = (ulong)*(uint *)(lVar6 + -4) & 0xfffffff;
        if (param_1 == *(long *)(*(long *)(lVar5 + uVar1 * -0x18 + 0x18) + 0x18)) {
          return param_2 == *(long *)(*(long *)(lVar5 + uVar1 * -0x18 + 0x30) + 0x18);
        }
        return false;
      }
    }
  }
  return false;
}

