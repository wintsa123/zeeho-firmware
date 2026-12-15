// 功能：功能未能确认；可见返回表达式 plVar3 != plVar1。
// rea decompile_all
// name: FUN_00d635f0
// address: 0xd635f0
// body: available
// range: 0xd635f0-0xd63747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d635f0(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  plVar3 = (long *)*param_1;
  lVar5 = (long)((ulong)*(uint *)(param_1 + 1) * 8) >> 5;
  plVar1 = plVar3 + *(uint *)(param_1 + 1);
  if (lVar5 != 0) {
    lVar2 = *param_2;
    if (*plVar3 == lVar2) {
LAB_00d636ac:
      return plVar3 != plVar1;
    }
    if (lVar2 == plVar3[1]) {
      plVar4 = plVar3 + 1;
LAB_00d636ec:
      return plVar1 != plVar4;
    }
    if (lVar2 == plVar3[2]) {
      plVar4 = plVar3 + 2;
      goto LAB_00d636ec;
    }
    plVar4 = plVar3;
    if (lVar2 == plVar3[3]) {
      plVar4 = plVar3 + 3;
      goto LAB_00d636ec;
    }
    while( true ) {
      lVar5 = lVar5 + -1;
      plVar3 = plVar4 + 4;
      if (lVar5 == 0) break;
      if (lVar2 == plVar4[4]) goto LAB_00d636ac;
      if (lVar2 == plVar4[5]) {
        plVar4 = plVar4 + 5;
        goto LAB_00d636ec;
      }
      if (lVar2 == plVar4[6]) {
        plVar4 = plVar4 + 6;
        goto LAB_00d636ec;
      }
      if (lVar2 == plVar4[7]) {
        plVar4 = plVar4 + 7;
        goto LAB_00d636ec;
      }
      plVar4 = plVar3;
    }
  }
  lVar5 = (long)plVar1 - (long)plVar3 >> 3;
  if (lVar5 == 2) {
    lVar5 = *param_2;
LAB_00d636bc:
    if (*plVar3 == lVar5) goto LAB_00d636dc;
    plVar3 = plVar3 + 1;
  }
  else {
    if (lVar5 == 3) {
      lVar5 = *param_2;
      if (*plVar3 == lVar5) goto LAB_00d636dc;
      plVar3 = plVar3 + 1;
      goto LAB_00d636bc;
    }
    if (lVar5 != 1) {
      return false;
    }
    lVar5 = *param_2;
  }
  if (*plVar3 != lVar5) {
    return false;
  }
LAB_00d636dc:
  return plVar1 != plVar3;
}

