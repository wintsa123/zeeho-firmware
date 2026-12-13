// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00f8d998
// address: 0xf8d998
// body: available
// range: 0xf8d998-0xf8dac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00f8d998(long param_1)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  if (*(uint *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xf8d9b4);
    (*pcVar1)();
  }
  if (((*(undefined8 **)
         (*(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20) +
         0x68) == *(undefined8 **)(param_1 + 0x108)) ||
      (plVar5 = (long *)**(undefined8 **)(param_1 + 0x108), plVar5 == (long *)0x0)) ||
     ((char)plVar5[2] != '\t')) {
    plVar5 = operator_new(0x108);
    FUN_00f83f88(plVar5,9,0,0);
    plVar5[6] = 0;
    *(undefined1 *)(plVar5 + 7) = 0;
    plVar5[8] = 0;
    *(undefined1 *)(plVar5 + 9) = 0;
    plVar5[10] = 0;
    plVar5[0xb] = 0;
    plVar5[0xe] = 0;
    plVar5[0xf] = 0;
    plVar5[0x10] = 0;
    plVar5[0x11] = 0;
    plVar5[0x12] = 0;
    plVar5[0x13] = 0;
    plVar5[0x14] = 0;
    plVar5[0x15] = 0;
    plVar5[0x16] = 0;
    plVar5[0x17] = 0;
    plVar5[0x18] = 0;
    plVar5[0x19] = 0;
    plVar5[0x1a] = 0;
    plVar5[0x1b] = 0;
    plVar5[0x1c] = 0;
    plVar5[0x1d] = 0;
    plVar5[0x1e] = 0;
    plVar5[0xc] = (long)(plVar5 + 0xe);
    *(undefined4 *)(plVar5 + 0xd) = 0;
    *(undefined4 *)((long)plVar5 + 0x6c) = 8;
    *(undefined1 *)(plVar5 + 0x1f) = 0;
    plVar5[0x20] = 0;
    if (*(int *)(param_1 + 0x120) != 0) {
      FUN_00f8b350(param_1,plVar5,0);
    }
    lVar4 = 0;
    if (*(uint *)(param_1 + 0x70) != 0) {
      lVar4 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20)
      ;
    }
    plVar2 = *(long **)(param_1 + 0x108);
    lVar3 = *plVar2;
    *plVar5 = lVar3;
    plVar5[1] = (long)plVar2;
    *(long **)(lVar3 + 8) = plVar5;
    *plVar2 = (long)plVar5;
    plVar5[3] = lVar4;
  }
  return plVar5;
}

