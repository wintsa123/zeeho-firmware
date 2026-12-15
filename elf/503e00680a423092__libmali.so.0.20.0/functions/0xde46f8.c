// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00be1d30。
// rea decompile_all
// name: FUN_00de46f8
// address: 0xde46f8
// body: available
// range: 0xde46f8-0xde48a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de46f8(undefined8 *param_1,long param_2)

{
  char cVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [12];
  long local_8;
  
  plVar2 = (long *)param_1[0xb];
  local_8 = param_2;
  if (plVar2 == (long *)param_1[0xc]) {
    uVar3 = *(uint *)((long)param_1 + 0x6c);
    plVar4 = plVar2 + uVar3;
    if (plVar2 == plVar4) {
LAB_00de4868:
      if (*(uint *)(param_1 + 0xd) <= uVar3) goto LAB_00de471c;
      *(uint *)((long)param_1 + 0x6c) = uVar3 + 1;
      *plVar4 = param_2;
      uVar3 = 1;
      lVar5 = param_1[0xb];
      plVar6 = (long *)(lVar5 + (ulong)(*(int *)((long)param_1 + 0x6c) - 1) * 8);
      goto LAB_00de472c;
    }
    plVar6 = (long *)0x0;
    lVar5 = *plVar2;
    while (param_2 != lVar5) {
      if (lVar5 == -2) {
        plVar6 = plVar2;
      }
      plVar2 = plVar2 + 1;
      if (plVar4 == plVar2) {
        if (plVar6 == (long *)0x0) goto LAB_00de4868;
        *plVar6 = param_2;
        uVar3 = 1;
        *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + -1;
        lVar5 = param_1[0xb];
        goto LAB_00de472c;
      }
      lVar5 = *plVar2;
    }
    uVar3 = 0;
  }
  else {
LAB_00de471c:
    auVar7 = FUN_00ffdf30(param_1 + 0xb);
    plVar6 = auVar7._0_8_;
    uVar3 = auVar7._8_4_ & 0xff;
    lVar5 = param_1[0xb];
LAB_00de472c:
    plVar2 = plVar6;
    if (param_1[0xc] == lVar5) {
      plVar4 = (long *)(lVar5 + (ulong)*(uint *)((long)param_1 + 0x6c) * 8);
    }
    else {
      plVar4 = (long *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 8);
    }
  }
  if (plVar4 != plVar2) {
    lVar5 = *plVar2;
    while ((lVar5 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar4))) {
      lVar5 = *plVar2;
    }
  }
  if (uVar3 != 0) {
    if (*(short *)(local_8 + 0x18) == 10) {
      if (local_8 == 0x20) goto LAB_00de4820;
      cVar1 = *(char *)(*(long *)(local_8 + -8) + 0x10);
    }
    else {
      if (*(short *)(local_8 + 0x18) != 0) goto LAB_00de4820;
      cVar1 = *(char *)(*(long *)(local_8 + 0x20) + 0x10);
    }
    if (cVar1 != '\t') {
LAB_00de4820:
      FUN_00be1d30(param_1 + 1,&local_8);
      return;
    }
    *(undefined1 *)*param_1 = 1;
  }
  return;
}

