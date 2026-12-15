// 功能：功能未能确认；函数体调用了 FUN_00f06fbc、FUN_00f08c08。
// rea decompile_all
// name: FUN_00ea1d7c
// address: 0xea1d7c
// body: available
// range: 0xea1d7c-0xea1e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xea1e94 to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea1d7c(long param_1,undefined8 *param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  puVar7 = param_2;
  if (*(char *)(param_2 + 1) == '\x10') {
    puVar7 = *(undefined8 **)param_2[2];
  }
  lVar12 = *(long *)(param_1 + 200);
  lVar3 = (ulong)*(uint *)(param_1 + 0xd0) * 0x14;
  uVar2 = *(uint *)(puVar7 + 1) >> 8;
  lVar10 = (lVar3 >> 2) * -0x3333333333333333;
  lVar9 = lVar10;
  lVar11 = lVar12;
  while (0 < lVar9) {
    lVar4 = lVar9 >> 1;
    lVar8 = lVar11 + lVar4 * 0x14;
    lVar5 = lVar4;
    if (*(uint *)(lVar8 + 0xc) < uVar2) {
      lVar5 = lVar9;
    }
    else {
      while( true ) {
        lVar4 = lVar5 >> 1;
        if (lVar5 == 0) goto LAB_00ea1e10;
        lVar8 = lVar11 + lVar4 * 0x14;
        if (*(uint *)(lVar8 + 0xc) < uVar2) break;
        lVar5 = lVar4;
      }
    }
    lVar11 = lVar8 + 0x14;
    lVar9 = (lVar5 - lVar4) + -1;
  }
LAB_00ea1e10:
  if ((lVar12 + lVar3 == lVar11) || (uVar2 != *(uint *)(lVar11 + 0xc))) {
    for (; lVar10 != 0; lVar10 = lVar10 >> 1) {
    }
    uVar6 = FUN_00f06fbc(*param_2,*(int *)(lVar12 + 0x10) << 3);
    cVar1 = *(char *)(param_2 + 1);
  }
  else {
    uVar6 = FUN_00f06fbc(*param_2,*(int *)(lVar11 + 0x10) << 3);
    cVar1 = *(char *)(param_2 + 1);
  }
  if (cVar1 == '\x10') {
    FUN_00f08c08(uVar6,*(undefined4 *)(param_2 + 4));
    return;
  }
  return;
}

