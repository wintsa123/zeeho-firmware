// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ff1ef4
// address: 0xff1ef4
// body: available
// range: 0xff1ef4-0xff1f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ff1ef4(undefined8 *param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = param_2 - 1;
  uVar4 = (ulong)uVar2;
  plVar6 = (long *)*param_1;
  if (uVar2 == 0) {
LAB_00ff1f68:
    if (*(int *)((long)plVar6 + 0xc) == 0) {
      return 0;
    }
    iVar3 = 1;
    uVar4 = *(ulong *)(*plVar6 + (ulong)(*(int *)((long)plVar6 + 0xc) - 1) * 8);
    if (param_2 == 1) {
      return uVar4;
    }
  }
  else {
    plVar1 = plVar6 + uVar4 * 2;
    iVar5 = *(int *)((long)plVar1 + 0xc);
    if (iVar5 == 0) {
      do {
        uVar2 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar2;
        plVar1 = plVar6 + uVar4 * 2;
        if (uVar2 == 0) goto LAB_00ff1f68;
        iVar5 = *(int *)((long)plVar1 + 0xc);
      } while (iVar5 == 0);
    }
    iVar3 = uVar2 + 1;
    uVar4 = *(ulong *)(*plVar1 + (ulong)(iVar5 - 1) * 8);
    if (param_2 == iVar3) {
      return uVar4;
    }
  }
  do {
    iVar3 = iVar3 + 1;
    uVar4 = *(ulong *)((uVar4 & 0xffffffffffffffc0) + (uVar4 & 0x3f) * 8);
  } while (iVar3 != param_2);
  return uVar4;
}

