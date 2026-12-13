// 功能：功能未能确认；函数体调用了 FUN_00ffdf30。
// rea decompile_all
// name: FUN_00de40d8
// address: 0xde40d8
// body: available
// range: 0xde40d8-0xde41ff inclusive
// range: 0xde428c-0xde42d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de40d8(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined1 auVar6 [12];
  
  plVar1 = *(long **)(param_1 + 0x58);
  if (plVar1 == *(long **)(param_1 + 0x60)) {
    uVar2 = *(uint *)(param_1 + 0x6c);
    plVar3 = plVar1 + uVar2;
    if (plVar1 != plVar3) {
      plVar5 = (long *)0x0;
      lVar4 = *plVar1;
      while (param_2 != lVar4) {
        if (lVar4 == -2) {
          plVar5 = plVar1;
        }
        plVar1 = plVar1 + 1;
        if (plVar3 == plVar1) {
          if (plVar5 == (long *)0x0) goto LAB_00de4294;
          *plVar5 = param_2;
          uVar2 = 1;
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
          lVar4 = *(long *)(param_1 + 0x58);
          goto LAB_00de410c;
        }
        lVar4 = *plVar1;
      }
      uVar2 = 0;
      goto LAB_00de4120;
    }
LAB_00de4294:
    if (*(uint *)(param_1 + 0x68) <= uVar2) goto LAB_00de40fc;
    *(uint *)(param_1 + 0x6c) = uVar2 + 1;
    *plVar3 = param_2;
    uVar2 = 1;
    lVar4 = *(long *)(param_1 + 0x58);
    plVar5 = (long *)(lVar4 + (ulong)(*(int *)(param_1 + 0x6c) - 1) * 8);
  }
  else {
LAB_00de40fc:
    auVar6 = FUN_00ffdf30(param_1 + 0x58);
    plVar5 = auVar6._0_8_;
    uVar2 = auVar6._8_4_ & 0xff;
    lVar4 = *(long *)(param_1 + 0x58);
  }
LAB_00de410c:
  plVar1 = plVar5;
  if (*(long *)(param_1 + 0x60) == lVar4) {
    plVar3 = (long *)(lVar4 + (ulong)*(uint *)(param_1 + 0x6c) * 8);
  }
  else {
    plVar3 = (long *)(*(long *)(param_1 + 0x60) + (ulong)*(uint *)(param_1 + 0x68) * 8);
  }
LAB_00de4120:
  if (plVar3 != plVar1) {
    lVar4 = *plVar1;
    while ((lVar4 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar3))) {
      lVar4 = *plVar1;
    }
  }
  if (uVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00de41d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)(char)(&DAT_012ad9ac)[*(ushort *)(param_2 + 0x18)] * 4 + 0xde41dc))();
  return;
}

