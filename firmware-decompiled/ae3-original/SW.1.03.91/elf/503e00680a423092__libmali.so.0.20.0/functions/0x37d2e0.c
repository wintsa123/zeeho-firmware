// 功能：功能未能确认；函数体调用了 FUN_0037d2e0。
// rea decompile_all
// name: FUN_0037d2e0
// address: 0x37d2e0
// body: available
// range: 0x37d2e0-0x37d427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0037d2e0(long param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  iVar3 = 1;
  iVar6 = 1;
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 == 8) {
    iVar3 = *(int *)(param_1 + 0x20);
    if ((iVar3 == 0) || (param_2 == 5)) {
      iVar3 = 1;
    }
    iVar6 = 1;
    while( true ) {
      param_1 = *(long *)(param_1 + 0x18);
      iVar5 = *(int *)(param_1 + 0x3c);
      if (iVar5 != 8) break;
      iVar6 = iVar6 * iVar3;
      iVar3 = *(int *)(param_1 + 0x20);
    }
  }
  if (iVar5 == 6) {
    iVar5 = 0;
    if (*(char *)(param_1 + 0x85) != '\0') {
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar2 != 0) {
        lVar8 = *(long *)(param_1 + 0x20);
        lVar7 = 0;
        iVar5 = 0;
        do {
          puVar1 = (undefined8 *)(lVar8 + lVar7);
          lVar7 = lVar7 + 8;
          iVar4 = FUN_0037d2e0(*puVar1,10);
          iVar5 = iVar5 + iVar4 * iVar6 * iVar3;
        } while (lVar7 != ((ulong)(iVar2 - 1) + 1) * 8);
        return iVar5;
      }
    }
  }
  else if (iVar5 == 10) {
    iVar5 = 0;
    if ((*(char *)(param_1 + 0x85) != '\0') && (iVar6 = *(int *)(param_1 + 0x18), iVar6 != 0)) {
      lVar8 = *(long *)(param_1 + 0x20);
      lVar7 = 0;
      iVar5 = 0;
      do {
        puVar1 = (undefined8 *)(lVar8 + lVar7);
        lVar7 = lVar7 + 8;
        iVar3 = FUN_0037d2e0(*puVar1,param_2);
        iVar5 = iVar5 + iVar3;
      } while (lVar7 != ((ulong)(iVar6 - 1) + 1) * 8);
      return iVar5;
    }
  }
  else {
    if (*(char *)(param_1 + 0x85) == '\0') {
      iVar6 = 0;
    }
    iVar5 = iVar6;
  }
  return iVar5;
}

