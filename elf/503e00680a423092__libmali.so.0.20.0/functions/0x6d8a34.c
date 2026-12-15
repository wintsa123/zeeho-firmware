// 功能：功能未能确认；可见返回表达式 piVar1 != piVar4。
// rea decompile_all
// name: FUN_006d8a34
// address: 0x6d8a34
// body: available
// range: 0x6d8a34-0x6d8b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006d8a34(long param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  
  lVar2 = (param_1 - 0x1261300U >> 3 & 0xffff) * 2;
  lVar3 = (ulong)(byte)(&DAT_012631f0)[lVar2] * 4;
  piVar5 = (int *)(&DAT_01265f68 + lVar3);
  lVar6 = (long)((ulong)(byte)(&DAT_012631f1)[lVar2] * 4) >> 4;
  piVar1 = piVar5 + (byte)(&DAT_012631f1)[lVar2];
  if (lVar6 != 0) {
    if (param_2 == *(int *)(&DAT_01265f68 + (ulong)(byte)(&DAT_012631f0)[lVar2] * 4))
    goto LAB_006d8b18;
    if (param_2 == *(int *)(&DAT_01265f6c + lVar3)) {
      piVar4 = (int *)(&DAT_01265f6c + lVar3);
LAB_006d8b5c:
      return piVar1 != piVar4;
    }
    if (param_2 == *(int *)(&DAT_01265f70 + lVar3)) {
      piVar4 = (int *)(&DAT_01265f70 + lVar3);
      goto LAB_006d8b5c;
    }
    piVar4 = piVar5;
    if (param_2 == *(int *)(&DAT_01265f74 + lVar3)) {
      piVar4 = (int *)(&DAT_01265f74 + lVar3);
      goto LAB_006d8b5c;
    }
    while( true ) {
      lVar6 = lVar6 + -1;
      piVar5 = piVar4 + 4;
      if (lVar6 == 0) break;
      if (piVar4[4] == param_2) goto LAB_006d8b18;
      if (piVar4[5] == param_2) {
        piVar4 = piVar4 + 5;
        goto LAB_006d8b5c;
      }
      if (piVar4[6] == param_2) {
        piVar4 = piVar4 + 6;
        goto LAB_006d8b5c;
      }
      if (piVar4[7] == param_2) {
        piVar4 = piVar4 + 7;
        goto LAB_006d8b5c;
      }
      piVar4 = piVar5;
    }
  }
  lVar3 = (long)piVar1 - (long)piVar5 >> 2;
  if (lVar3 == 2) {
LAB_006d8b34:
    if (param_2 == *piVar5) goto LAB_006d8b18;
    piVar5 = piVar5 + 1;
  }
  else {
    if (lVar3 == 3) {
      if (param_2 == *piVar5) goto LAB_006d8b18;
      piVar5 = piVar5 + 1;
      goto LAB_006d8b34;
    }
    if (lVar3 != 1) {
      return false;
    }
  }
  if (param_2 != *piVar5) {
    return false;
  }
LAB_006d8b18:
  return piVar1 != piVar5;
}

