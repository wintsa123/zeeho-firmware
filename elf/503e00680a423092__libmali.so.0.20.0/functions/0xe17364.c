// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00e17364
// address: 0xe17364
// body: available
// range: 0xe17364-0xe1751f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e17364(undefined8 *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [12];
  long local_8;
  
  plVar3 = (long *)param_1[0xb];
  local_8 = param_2;
  if (plVar3 == (long *)param_1[0xc]) {
    uVar4 = *(uint *)((long)param_1 + 0x6c);
    plVar5 = plVar3 + uVar4;
    if (plVar3 == plVar5) {
LAB_00e174e0:
      if (*(uint *)(param_1 + 0xd) <= uVar4) goto LAB_00e17388;
      *(uint *)((long)param_1 + 0x6c) = uVar4 + 1;
      *plVar5 = param_2;
      uVar4 = 1;
      lVar6 = param_1[0xb];
      plVar7 = (long *)(lVar6 + (ulong)(*(int *)((long)param_1 + 0x6c) - 1) * 8);
      goto LAB_00e17398;
    }
    plVar7 = (long *)0x0;
    lVar6 = *plVar3;
    while (param_2 != lVar6) {
      if (lVar6 == -2) {
        plVar7 = plVar3;
      }
      plVar3 = plVar3 + 1;
      if (plVar5 == plVar3) {
        if (plVar7 == (long *)0x0) goto LAB_00e174e0;
        *plVar7 = param_2;
        uVar4 = 1;
        *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + -1;
        lVar6 = param_1[0xb];
        goto LAB_00e17398;
      }
      lVar6 = *plVar3;
    }
    uVar4 = 0;
  }
  else {
LAB_00e17388:
    auVar9 = FUN_00ffdf30(param_1 + 0xb);
    plVar7 = auVar9._0_8_;
    uVar4 = auVar9._8_4_ & 0xff;
    lVar6 = param_1[0xb];
LAB_00e17398:
    plVar3 = plVar7;
    if (param_1[0xc] == lVar6) {
      plVar5 = (long *)(lVar6 + (ulong)*(uint *)((long)param_1 + 0x6c) * 8);
    }
    else {
      plVar5 = (long *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 8);
    }
  }
  if (plVar5 != plVar3) {
    lVar6 = *plVar3;
    while ((lVar6 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar5))) {
      lVar6 = *plVar3;
    }
  }
  if (uVar4 != 0) {
    puVar8 = (undefined1 *)*param_1;
    if (*(short *)(local_8 + 0x18) == 6) {
      if (*(short *)(*(long *)(local_8 + 0x28) + 0x18) != 0) {
LAB_00e1748c:
        *puVar8 = 1;
        return;
      }
      lVar6 = *(long *)(*(long *)(local_8 + 0x28) + 0x20);
      uVar4 = *(uint *)(lVar6 + 0x20);
      if (uVar4 < 0x41) {
        bVar1 = *(long *)(lVar6 + 0x18) == 0;
      }
      else {
        uVar2 = FUN_00fd9f6c(lVar6 + 0x18);
        bVar1 = uVar4 == uVar2;
      }
      if (bVar1) goto LAB_00e1748c;
    }
    FUN_00be1d30(param_1 + 1,&local_8);
  }
  return;
}

