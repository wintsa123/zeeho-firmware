// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00aa2abc。
// rea decompile_all
// name: FUN_00aa2abc
// address: 0xaa2abc
// body: available
// range: 0xaa2abc-0xaa2d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00aa2abc(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [12];
  
  plVar5 = (long *)*param_3;
  uVar1 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
  if (plVar5 == (long *)param_3[1]) {
    uVar6 = *(uint *)((long)param_3 + 0x14);
    plVar8 = plVar5 + uVar6;
    if (plVar5 == plVar8) {
LAB_00aa2cbc:
      if (*(uint *)(param_3 + 2) <= uVar6) goto LAB_00aa2ae4;
      *(uint *)((long)param_3 + 0x14) = uVar6 + 1;
      *plVar8 = param_2;
      uVar6 = 1;
      lVar7 = *param_3;
      plVar9 = (long *)(lVar7 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
      goto LAB_00aa2af4;
    }
    plVar9 = (long *)0x0;
    lVar7 = *plVar5;
    while (param_2 != lVar7) {
      if (lVar7 == -2) {
        plVar9 = plVar5;
      }
      plVar5 = plVar5 + 1;
      if (plVar8 == plVar5) {
        if (plVar9 == (long *)0x0) goto LAB_00aa2cbc;
        *plVar9 = param_2;
        uVar6 = 1;
        lVar7 = *param_3;
        *(int *)(param_3 + 3) = (int)param_3[3] + -1;
        goto LAB_00aa2af4;
      }
      lVar7 = *plVar5;
    }
    uVar6 = 0;
  }
  else {
LAB_00aa2ae4:
    auVar10 = FUN_00ffdf30(param_3);
    plVar9 = auVar10._0_8_;
    uVar6 = auVar10._8_4_ & 0xff;
    lVar7 = *param_3;
LAB_00aa2af4:
    plVar5 = plVar9;
    if (lVar7 == param_3[1]) {
      plVar8 = (long *)(lVar7 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
    }
    else {
      plVar8 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
    }
  }
  if (plVar5 != plVar8) {
    lVar7 = *plVar5;
    while ((lVar7 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar8))) {
      lVar7 = *plVar5;
    }
  }
  if (uVar6 == 0) {
    return 1;
  }
  if (*(int *)((long)param_3 + 0x14) - (int)param_3[3] == 0x10) {
    return 0;
  }
  if ((int)uVar1 < 0) {
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                      ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0xf8) + (ulong)uVar1 * 8);
  }
  if (lVar7 != 0) {
    if ((*(byte *)(lVar7 + 3) & 0x81) == 0) goto LAB_00aa2b7c;
    lVar7 = *(long *)(lVar7 + 0x18);
    if (lVar7 != 0) {
      bVar2 = *(byte *)(lVar7 + 3);
      while (((bVar2 & 0x81) != 0 && (lVar7 = *(long *)(lVar7 + 0x18), lVar7 != 0))) {
        bVar2 = *(byte *)(lVar7 + 3);
      }
      goto LAB_00aa2b7c;
    }
  }
  lVar7 = 0;
LAB_00aa2b7c:
  while( true ) {
    if (lVar7 == 0) {
      return 1;
    }
    sVar3 = **(short **)(*(long *)(lVar7 + 8) + 0x18);
    if ((sVar3 != 0) && (sVar3 != 0x2d)) break;
    cVar4 = FUN_00aa2abc(param_1,*(long *)(lVar7 + 8),param_3);
    if (cVar4 == '\0') {
      return 0;
    }
    plVar5 = (long *)(lVar7 + 8);
    do {
      lVar7 = *(long *)(lVar7 + 0x18);
      if (lVar7 == 0) {
        return 1;
      }
    } while (((*(byte *)(lVar7 + 3) & 0x81) != 0) || (*plVar5 == *(long *)(lVar7 + 8)));
  }
  return 0;
}

