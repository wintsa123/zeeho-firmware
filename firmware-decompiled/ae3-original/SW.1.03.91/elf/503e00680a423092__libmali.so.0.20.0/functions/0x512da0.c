// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00512da0
// address: 0x512da0
// body: available
// range: 0x512da0-0x512edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00512da0(long param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  
  plVar4 = *(long **)(param_1 + 0x30);
  lVar11 = 0;
  iVar5 = 0;
  iVar6 = 0;
  iVar12 = 0;
  iVar1 = 0;
  while (iVar9 = iVar1, iVar6 < param_2) {
    if ((*(int *)(param_1 + 0x50) == 0) ||
       (iVar1 = *(int *)(*(long *)(param_1 + 0x48) + lVar11), iVar1 < 1)) {
      iVar8 = 1;
    }
    else {
      iVar10 = 0;
      iVar8 = 1;
      iVar7 = iVar6;
      do {
        for (; (plVar4 != (long *)0x0 && (*(int *)(plVar4 + 1) <= iVar7)); plVar4 = (long *)*plVar4)
        {
          iVar8 = *(int *)(plVar4 + 2);
          iVar9 = *(int *)((long)plVar4 + 0xc);
        }
        cVar3 = *(char *)(*(long *)(param_1 + 0x38) + (long)iVar7);
        if ((cVar3 == '\r') || (cVar3 == '\n')) {
          iVar6 = iVar7 + 1;
          if (((iVar6 < *(int *)(param_1 + 0x40)) &&
              ((iVar6 < param_2 &&
               (cVar2 = *(char *)(*(long *)(param_1 + 0x38) + (long)iVar7 + 1), cVar3 != cVar2))))
             && ((cVar2 == '\n' || (cVar2 == '\r')))) {
            iVar10 = iVar10 + 1;
            iVar6 = iVar7 + 2;
          }
          iVar8 = iVar8 + 1;
          iVar5 = 1;
        }
        else {
          iVar6 = iVar7 + 1;
          iVar5 = 0;
        }
        iVar10 = iVar10 + 1;
        if (param_2 <= iVar6) goto LAB_00512e58;
        iVar7 = iVar6;
      } while (iVar10 < iVar1);
    }
    iVar12 = iVar12 + 1;
    lVar11 = lVar11 + 4;
    iVar1 = iVar9 + 1;
    if (*(int *)(param_1 + 0x50) <= iVar12) goto LAB_00512e58;
  }
  iVar8 = 1;
LAB_00512e58:
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar9;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar8 - iVar5;
  }
  return;
}

