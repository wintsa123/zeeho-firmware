// 功能：功能未能确认；可见返回表达式 plVar1 != plVar2。
// rea decompile_all
// name: FUN_0021af80
// address: 0x21af80
// body: available
// range: 0x21af80-0x21b077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0021af80(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  plVar2 = (long *)*param_1;
  plVar1 = plVar2 + *(uint *)(param_1 + 1);
  plVar4 = (long *)((long)plVar2 + ((ulong)*(uint *)(param_1 + 1) * 8 & 0x7ffffffe0));
  for (; plVar2 != plVar4; plVar2 = plVar2 + 4) {
    if (*(byte *)(*plVar2 + 0x10) < 0x11) goto LAB_0021b06c;
    if (*(byte *)(plVar2[1] + 0x10) < 0x11) {
      plVar2 = plVar2 + 1;
      goto LAB_0021b06c;
    }
    if (*(byte *)(plVar2[2] + 0x10) < 0x11) {
      plVar2 = plVar2 + 2;
      goto LAB_0021b06c;
    }
    if (*(byte *)(plVar2[3] + 0x10) < 0x11) {
      plVar2 = plVar2 + 3;
      goto LAB_0021b06c;
    }
  }
  lVar3 = (long)plVar1 - (long)plVar2 >> 3;
  plVar2 = plVar4;
  if (lVar3 == 2) {
LAB_0021b03c:
    if (*(byte *)(*plVar2 + 0x10) < 0x11) goto LAB_0021b06c;
    plVar4 = plVar2 + 1;
  }
  else {
    if (lVar3 == 3) {
      if (*(byte *)(*plVar4 + 0x10) < 0x11) goto LAB_0021b06c;
      plVar2 = plVar4 + 1;
      goto LAB_0021b03c;
    }
    if (lVar3 != 1) {
      plVar2 = plVar1;
      goto LAB_0021b06c;
    }
  }
  plVar2 = plVar1;
  if (*(byte *)(*plVar4 + 0x10) < 0x11) {
    plVar2 = plVar4;
  }
LAB_0021b06c:
  return plVar1 != plVar2;
}

