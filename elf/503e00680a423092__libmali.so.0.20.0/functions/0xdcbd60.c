// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00dcbd60
// address: 0xdcbd60
// body: available
// range: 0xdcbd60-0xdcbee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dcbd60(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  code *pcVar4;
  char cVar5;
  void *pvVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *local_18;
  long local_10;
  long local_8;
  
  lVar7 = param_1 + 0x30;
  local_8 = 0;
  local_10 = param_2;
  cVar5 = FUN_00dc9e1c(lVar7,&local_10,&local_18);
  if (cVar5 != '\0') {
    FUN_00dc984c(&local_8);
    return local_18[1];
  }
  uVar2 = *(uint *)(param_1 + 0x40);
  iVar1 = *(int *)(param_1 + 0x38) + 1;
  if ((uint)(iVar1 * 4) < uVar2 * 3) {
    plVar10 = local_18;
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x3c)) - iVar1) goto LAB_00dcbdec;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00dcbc1c(lVar7,uVar2);
  FUN_00dc9e1c(lVar7,&local_10,&local_18);
  iVar1 = *(int *)(param_1 + 0x38) + 1;
  plVar10 = local_18;
LAB_00dcbdec:
  lVar7 = local_8;
  *(int *)(param_1 + 0x38) = iVar1;
  if (*plVar10 == -8) {
    *plVar10 = local_10;
  }
  else {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    *plVar10 = local_10;
  }
  local_8 = 0;
  plVar10[1] = lVar7;
  FUN_00dc984c(&local_8);
  pvVar6 = operator_new(0x10);
  *(void **)pvVar6 = pvVar6;
  *(void **)((long)pvVar6 + 8) = pvVar6;
  local_10 = 0;
  plVar9 = (long *)plVar10[1];
  plVar10[1] = (long)pvVar6;
  if (plVar9 != (long *)0x0) {
    plVar3 = (long *)plVar9[1];
    while (plVar3 != plVar9) {
      plVar8 = (long *)plVar3[1];
      if (plVar3 == (long *)&DAT_00000020) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xdcbeac);
        (*pcVar4)();
      }
      lVar7 = *plVar3;
      *plVar8 = lVar7;
      *(long **)(lVar7 + 8) = plVar8;
      *plVar3 = 0;
      plVar3[1] = 0;
      FUN_00f100ec();
      plVar3 = plVar8;
    }
    operator_delete(plVar9);
  }
  FUN_00dc984c(&local_10);
  return plVar10[1];
}

