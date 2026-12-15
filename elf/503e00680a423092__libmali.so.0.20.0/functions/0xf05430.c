// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00f05638。
// rea decompile_all
// name: FUN_00f05430
// address: 0xf05430
// body: available
// range: 0xf05430-0xf05637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f05430(long param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [12];
  
  if ((*(uint *)(param_1 + 8) >> 0xb & 1) != 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 8) >> 8 & 1) == 0) {
    return 0;
  }
  if (param_2 == (long *)0x0) goto LAB_00f054c8;
  plVar3 = (long *)*param_2;
  if (plVar3 == (long *)param_2[1]) {
    uVar4 = *(uint *)((long)param_2 + 0x14);
    plVar7 = plVar3 + uVar4;
    if (plVar3 == plVar7) {
LAB_00f055f8:
      if (*(uint *)(param_2 + 2) <= uVar4) goto LAB_00f0546c;
      *(uint *)((long)param_2 + 0x14) = uVar4 + 1;
      *plVar7 = param_1;
      uVar4 = 1;
      lVar6 = *param_2;
      plVar5 = (long *)(lVar6 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
      goto LAB_00f05480;
    }
    plVar5 = (long *)0x0;
    lVar6 = *plVar3;
    while (param_1 != lVar6) {
      if (lVar6 == -2) {
        plVar5 = plVar3;
      }
      plVar3 = plVar3 + 1;
      if (plVar7 == plVar3) {
        if (plVar5 == (long *)0x0) goto LAB_00f055f8;
        *plVar5 = param_1;
        uVar4 = 1;
        lVar6 = *param_2;
        *(int *)(param_2 + 3) = (int)param_2[3] + -1;
        goto LAB_00f05480;
      }
      lVar6 = *plVar3;
    }
    uVar4 = 0;
  }
  else {
LAB_00f0546c:
    auVar8 = FUN_00ffdf30(param_2,param_1);
    plVar5 = auVar8._0_8_;
    uVar4 = auVar8._8_4_ & 0xff;
    lVar6 = *param_2;
LAB_00f05480:
    plVar3 = plVar5;
    if (param_2[1] == lVar6) {
      plVar7 = (long *)(lVar6 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
    }
    else {
      plVar7 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
    }
  }
  if (plVar7 != plVar3) {
    lVar6 = *plVar3;
    while ((lVar6 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar7))) {
      lVar6 = *plVar3;
    }
  }
  if (uVar4 == 0) {
    return 0;
  }
LAB_00f054c8:
  plVar3 = *(long **)(param_1 + 0x10);
  plVar7 = plVar3 + *(uint *)(param_1 + 0xc);
  while( true ) {
    if (plVar3 == plVar7) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800;
      return 1;
    }
    bVar1 = *(byte *)(*plVar3 + 8);
    uVar4 = (uint)bVar1;
    if ((((5 < (byte)(bVar1 - 1)) && (uVar4 != 0xf)) && ((bVar1 & 0xfd) != 9)) &&
       (((1 < uVar4 - 0xd && (uVar4 != 0x10)) ||
        (cVar2 = FUN_00f05638(*plVar3,param_2), cVar2 == '\0')))) break;
    plVar3 = plVar3 + 1;
  }
  return 0;
}

