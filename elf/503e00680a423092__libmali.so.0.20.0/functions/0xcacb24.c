// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cacb24
// address: 0xcacb24
// body: available
// range: 0xcacb24-0xcacc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cacb24(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xcacb5c);
    (*pcVar2)();
  }
  if (*(char *)(lVar5 + -8) != 'N') {
    return;
  }
  if (param_2 == 0) {
    do {
      if (*(char *)(lVar5 + -8) != 'N') {
        return;
      }
      lVar1 = lVar5 + -0x18;
      if (lVar1 == 0) {
        return;
      }
      if ((*(byte *)(lVar5 + -1) >> 6 & 1) == 0) {
        plVar3 = (long *)(lVar1 + ((ulong)*(uint *)(lVar5 + -4) & 0xfffffff) * -0x18);
      }
      else {
        plVar3 = *(long **)(lVar5 + -0x20);
      }
      lVar4 = *plVar3;
      if ((lVar4 != 0) && (lVar1 == lVar4)) {
        lVar4 = FUN_00e939c8(*(undefined8 *)(lVar5 + -0x18));
      }
      FUN_00f11284(lVar1,lVar4);
      FUN_00ecdbac(lVar1);
      lVar5 = *(long *)(param_1 + 0x30);
    } while (lVar5 != 0);
  }
  else {
    do {
      if (*(char *)(lVar5 + -8) != 'N') {
        return;
      }
      lVar1 = lVar5 + -0x18;
      if (lVar1 == 0) {
        return;
      }
      if ((*(byte *)(lVar5 + -1) >> 6 & 1) == 0) {
        plVar3 = (long *)(lVar1 + ((ulong)*(uint *)(lVar5 + -4) & 0xfffffff) * -0x18);
      }
      else {
        plVar3 = *(long **)(lVar5 + -0x20);
      }
      lVar4 = *plVar3;
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else if (lVar1 == lVar4) {
        lVar4 = FUN_00e939c8(*(undefined8 *)(lVar5 + -0x18));
      }
      FUN_00f11284(lVar1,lVar4);
      FUN_00dc3678(param_2,lVar1);
      FUN_00ecdbac(lVar1);
      lVar5 = *(long *)(param_1 + 0x30);
    } while (lVar5 != 0);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0xcacbe4);
  (*pcVar2)();
}

