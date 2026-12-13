// 功能：功能未能确认；函数体调用了 FUN_0037d1a0。
// rea decompile_all
// name: FUN_0037d1a0
// address: 0x37d1a0
// body: available
// range: 0x37d1a0-0x37d2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0037d1a0(long param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  iVar6 = *(int *)(param_1 + 0x3c);
  if (iVar6 == 8) {
    bVar2 = 1;
    iVar5 = 1;
    iVar7 = 1;
    do {
      iVar3 = *(int *)(param_1 + 0x20);
      param_1 = *(long *)(param_1 + 0x18);
      iVar6 = *(int *)(param_1 + 0x3c);
      iVar5 = iVar5 * iVar7;
      if ((bool)(bVar2 & iVar3 == 0)) {
        iVar3 = 1;
      }
      bVar2 = 0;
      iVar7 = iVar3;
    } while (iVar6 == 8);
  }
  else {
    iVar3 = 1;
    iVar5 = 1;
  }
  if (iVar6 == 6) {
    iVar6 = 0;
    if (*(char *)(param_1 + 0x84) != '\0') {
      iVar7 = *(int *)(param_1 + 0x18);
      if (iVar7 != 0) {
        lVar9 = *(long *)(param_1 + 0x20);
        lVar8 = 0;
        iVar6 = 0;
        do {
          puVar1 = (undefined8 *)(lVar9 + lVar8);
          lVar8 = lVar8 + 8;
          iVar4 = FUN_0037d1a0(*puVar1);
          iVar6 = iVar6 + iVar4 * iVar5 * iVar3;
        } while (lVar8 != ((ulong)(iVar7 - 1) + 1) * 8);
        return iVar6;
      }
    }
  }
  else if (iVar6 == 10) {
    iVar6 = 0;
    if (*(char *)(param_1 + 0x84) != '\0') {
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar5 != 0) {
        lVar9 = *(long *)(param_1 + 0x20);
        lVar8 = 0;
        iVar6 = 0;
        do {
          puVar1 = (undefined8 *)(lVar9 + lVar8);
          lVar8 = lVar8 + 8;
          iVar3 = FUN_0037d1a0(*puVar1);
          iVar6 = iVar6 + iVar3;
        } while (lVar8 != ((ulong)(iVar5 - 1) + 1) * 8);
        return iVar6;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x84) == '\0') {
      iVar5 = 0;
    }
    iVar6 = iVar5;
  }
  return iVar6;
}

