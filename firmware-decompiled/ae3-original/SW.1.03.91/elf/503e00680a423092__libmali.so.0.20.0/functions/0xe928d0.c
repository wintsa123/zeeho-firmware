// 功能：功能未能确认；函数体调用了 FUN_00e8f2f4。
// rea decompile_all
// name: FUN_00e928d0
// address: 0xe928d0
// body: available
// range: 0xe928d0-0xe929bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e928d0(long *param_1,uint *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  lVar4 = param_1[2];
  lVar7 = *param_1;
  if ((int)lVar4 == 0) {
    *param_3 = 0;
    return '\0';
  }
  iVar9 = 1;
  lVar8 = 0;
  uVar2 = *param_2;
  do {
    uVar2 = (int)lVar4 - 1U & uVar2;
    plVar6 = *(long **)(lVar7 + (ulong)uVar2 * 8);
    lVar3 = (ulong)uVar2 * 8;
    lVar1 = lVar7 + lVar3;
    if ((plVar6 == (long *)&DAT_fffffffffffffff8) || (plVar6 == (long *)&DAT_fffffffffffffff0)) {
LAB_00e929a0:
      if (plVar6 == (long *)&DAT_fffffffffffffff8) {
        if (lVar8 == 0) {
          lVar8 = lVar1;
        }
        *param_3 = lVar8;
        return '\0';
      }
    }
    else if (*(long *)(param_2 + 2) == *plVar6) {
      cVar5 = FUN_00e8f2f4(param_2 + 4);
      if (cVar5 != '\0') {
        *param_3 = lVar1;
        return cVar5;
      }
      plVar6 = *(long **)(lVar7 + lVar3);
      goto LAB_00e929a0;
    }
    if ((plVar6 == (long *)&DAT_fffffffffffffff0) && (lVar8 == 0)) {
      lVar8 = lVar1;
    }
    uVar2 = iVar9 + uVar2;
    iVar9 = iVar9 + 1;
  } while( true );
}

