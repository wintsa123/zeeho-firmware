// 功能：功能未能确认；函数体调用了 FUN_00a5f31c、FUN_00a59df0。
// rea decompile_all
// name: FUN_00aa4f88
// address: 0xaa4f88
// body: available
// range: 0xaa4f88-0xaa508f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00aa4f88(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  lVar8 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
  }
  else {
    uVar2 = (int)param_1[2] - 1;
    iVar10 = 1;
    lVar9 = 0;
    uVar5 = FUN_00a5f31c();
    uVar11 = (ulong)(uVar5 & uVar2);
    while( true ) {
      lVar3 = uVar11 * 0x10;
      lVar7 = *param_2;
      lVar1 = lVar8 + lVar3;
      lVar6 = *(long *)(lVar8 + lVar3);
      if ((lVar6 - 1U < 0xfffffffffffffffd || lVar6 == -2) &&
         (lVar7 - 1U < 0xfffffffffffffffd || lVar7 == -2)) {
        cVar4 = FUN_00a59df0(lVar7,lVar6,3);
      }
      else {
        cVar4 = lVar7 == lVar6;
      }
      if (cVar4 != '\0') {
        *param_3 = lVar1;
        return cVar4;
      }
      if (*(long *)(lVar8 + lVar3) == 0) break;
      uVar11 = (ulong)(iVar10 + (int)uVar11 & uVar2);
      iVar10 = iVar10 + 1;
      if ((*(long *)(lVar8 + lVar3) == -1) && (lVar9 == 0)) {
        lVar9 = lVar1;
      }
    }
    if (lVar9 == 0) {
      lVar9 = lVar1;
    }
    *param_3 = lVar9;
  }
  return '\0';
}

