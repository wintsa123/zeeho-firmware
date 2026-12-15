// 功能：功能未能确认；可见返回表达式 piVar1 != piVar4。
// rea decompile_all
// name: FUN_007a4000
// address: 0x7a4000
// body: available
// range: 0x7a4000-0x7a414f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007a4000(undefined8 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  
  piVar3 = (int *)*param_1;
  lVar5 = (long)((ulong)*(uint *)(param_1 + 1) * 4) >> 4;
  piVar1 = piVar3 + *(uint *)(param_1 + 1);
  if (lVar5 != 0) {
    iVar2 = *param_2;
    if (*piVar3 == iVar2) goto LAB_007a40bc;
    if (iVar2 == piVar3[1]) {
      piVar4 = piVar3 + 1;
LAB_007a40f4:
      return piVar1 != piVar4;
    }
    if (iVar2 == piVar3[2]) {
      piVar4 = piVar3 + 2;
      goto LAB_007a40f4;
    }
    piVar4 = piVar3;
    if (iVar2 == piVar3[3]) {
      piVar4 = piVar3 + 3;
      goto LAB_007a40f4;
    }
    while( true ) {
      lVar5 = lVar5 + -1;
      piVar3 = piVar4 + 4;
      if (lVar5 == 0) break;
      if (iVar2 == piVar4[4]) goto LAB_007a40bc;
      if (iVar2 == piVar4[5]) {
        piVar4 = piVar4 + 5;
        goto LAB_007a40f4;
      }
      if (iVar2 == piVar4[6]) {
        piVar4 = piVar4 + 6;
        goto LAB_007a40f4;
      }
      if (iVar2 == piVar4[7]) {
        piVar4 = piVar4 + 7;
        goto LAB_007a40f4;
      }
      piVar4 = piVar3;
    }
  }
  lVar5 = (long)piVar1 - (long)piVar3 >> 2;
  if (lVar5 == 2) {
    iVar2 = *param_2;
LAB_007a40cc:
    if (*piVar3 == iVar2) goto LAB_007a40bc;
    piVar3 = piVar3 + 1;
  }
  else {
    if (lVar5 == 3) {
      iVar2 = *param_2;
      if (*piVar3 == iVar2) goto LAB_007a40bc;
      piVar3 = piVar3 + 1;
      goto LAB_007a40cc;
    }
    if (lVar5 != 1) {
      return false;
    }
    iVar2 = *param_2;
  }
  if (*piVar3 != iVar2) {
    return false;
  }
LAB_007a40bc:
  return piVar1 != piVar3;
}

