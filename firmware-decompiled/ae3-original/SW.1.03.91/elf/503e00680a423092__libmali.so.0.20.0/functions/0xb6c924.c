// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_00b6c924
// address: 0xb6c924
// body: available
// range: 0xb6c924-0xb6caf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b6c924(long param_1,long param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  *(undefined1 *)(param_1 + 0x44) = 1;
  plVar6 = *(long **)(param_1 + 0x30);
  if ((**(short **)(param_3 + 0x18) != 9) &&
     ((((uint)*(undefined8 *)(*(short **)(param_3 + 0x18) + 4) >> 0x1a & 1) == 0 ||
      (((*(code **)(*plVar6 + 0x10) == (code *)&LAB_006615b0 ||
        (cVar2 = (**(code **)(*plVar6 + 0x10))(plVar6,param_3,param_4), cVar2 == '\0')) &&
       (cVar2 = FUN_00b275c4(plVar6,param_3,param_4), cVar2 == '\0')))))) {
    return 0;
  }
  plVar6 = *(long **)(param_1 + 0x50);
  if (plVar6 == *(long **)(param_1 + 0x58)) {
    uVar1 = *(uint *)(param_1 + 100);
    plVar4 = plVar6 + uVar1;
    if (plVar6 != plVar4) {
      plVar3 = (long *)0x0;
      lVar5 = *plVar6;
      while (param_2 != lVar5) {
        if (lVar5 == -2) {
          plVar3 = plVar6;
        }
        plVar6 = plVar6 + 1;
        if (plVar4 == plVar6) {
          if (plVar3 == (long *)0x0) goto LAB_00b6cabc;
          *plVar3 = param_2;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
          lVar5 = *(long *)(param_1 + 0x50);
          goto LAB_00b6c9c8;
        }
        lVar5 = *plVar6;
      }
      goto LAB_00b6c9dc;
    }
LAB_00b6cabc:
    if (*(uint *)(param_1 + 0x60) <= uVar1) goto LAB_00b6c9b8;
    *(uint *)(param_1 + 100) = uVar1 + 1;
    *plVar4 = param_2;
    lVar5 = *(long *)(param_1 + 0x50);
    plVar3 = (long *)(lVar5 + (ulong)(*(int *)(param_1 + 100) - 1) * 8);
  }
  else {
LAB_00b6c9b8:
    plVar3 = (long *)FUN_00ffdf30(param_1 + 0x50,param_2);
    lVar5 = *(long *)(param_1 + 0x50);
  }
LAB_00b6c9c8:
  plVar6 = plVar3;
  if (lVar5 == *(long *)(param_1 + 0x58)) {
    plVar4 = (long *)(lVar5 + (ulong)*(uint *)(param_1 + 100) * 8);
  }
  else {
    plVar4 = (long *)(*(long *)(param_1 + 0x58) + (ulong)*(uint *)(param_1 + 0x60) * 8);
  }
LAB_00b6c9dc:
  if (plVar4 != plVar6) {
    lVar5 = *plVar6;
    while ((lVar5 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar4))) {
      lVar5 = *plVar6;
    }
  }
  return 1;
}

