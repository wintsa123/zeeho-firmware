// 功能：功能未能确认；通过 *plVar7 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0098dafc
// address: 0x98dafc
// body: available
// range: 0x98dafc-0x98dcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098dafc(long param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = 0;
  lVar4 = *(long *)(param_1 + 8);
  lVar9 = *param_2;
  plVar7 = *(long **)(*(long *)(lVar4 + 0x88) + 0x10);
  if ((*(ushort *)(lVar9 + 0x12) >> 3 & 1) == 0) {
LAB_0098db30:
    lVar4 = **(long **)(lVar4 + 0x90);
    bVar1 = param_2[0x33] != param_2[0x34];
    cVar2 = FUN_00e78644(lVar4 + 0x70,0x39);
    if ((cVar2 == '\0') && (cVar2 = FUN_00e78644(lVar4 + 0x70,0x1e), cVar2 != '\0')) {
LAB_0098dca0:
      if ((*(ushort *)(lVar4 + 0x12) >> 3 & 1) != 0) goto LAB_0098db60;
      if (bVar1) goto LAB_0098dbf8;
      (**(code **)(*plVar7 + 0x60))(plVar7);
    }
    else {
LAB_0098db60:
      if (bVar1) goto LAB_0098dbf8;
    }
    iVar3 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 0x78) + 0x15c);
  }
  else {
    FUN_00ec7548(lVar9);
    lVar8 = FUN_00f0cba0();
    if (*(char *)(lVar8 + 0x10) != '\0') {
      lVar8 = 0;
    }
    if (((*(ushort *)(lVar9 + 0x12) >> 3 & 1) == 0) || (iVar3 = FUN_00d89610(lVar8), iVar3 != 0)) {
LAB_0098dcdc:
      lVar4 = *(long *)(param_1 + 8);
      goto LAB_0098db30;
    }
    cVar2 = FUN_00e78644(lVar9 + 0x70,0x39);
    if ((cVar2 == '\0') &&
       ((cVar2 = FUN_00e78644(lVar9 + 0x70,0x1e), cVar2 != '\0' &&
        ((*(ushort *)(lVar9 + 0x12) >> 3 & 1) == 0)))) goto LAB_0098dcdc;
    lVar4 = **(long **)(*(long *)(param_1 + 8) + 0x90);
    cVar2 = FUN_00e78644(lVar4 + 0x70,0x39);
    if (cVar2 == '\0') {
      bVar1 = true;
      cVar2 = FUN_00e78644(lVar4 + 0x70,0x1e);
      if (cVar2 == '\0') goto LAB_0098dbf8;
      goto LAB_0098dca0;
    }
LAB_0098dbf8:
    if (lVar8 != 0) {
      uVar5 = FUN_009508b4(*(undefined8 *)(param_1 + 8),lVar8);
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      (**(code **)(*plVar6 + 0x100))(plVar6,uVar5,8);
      (**(code **)(*plVar7 + 0x68))(plVar7,uVar5);
    }
    (**(code **)(*plVar7 + 0x78))(plVar7);
    FUN_00986f70(param_1);
    iVar3 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 0x78) + 0x15c);
  }
  if (iVar3 == 3) {
                    /* WARNING: Could not recover jumptable at 0x0098dc88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 0x58))(plVar7);
    return;
  }
  return;
}

