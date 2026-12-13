// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00f0b6b8。
// rea decompile_all
// name: FUN_00765654
// address: 0x765654
// body: available
// range: 0x765654-0x76581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00765654(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  undefined1 auVar7 [12];
  
  plVar1 = (long *)*param_2;
  if (plVar1 == (long *)param_2[1]) {
    uVar6 = *(uint *)((long)param_2 + 0x14);
    plVar4 = plVar1 + uVar6;
    if (plVar1 != plVar4) {
      plVar5 = (long *)0x0;
      lVar3 = *plVar1;
      while (param_1 != lVar3) {
        if (lVar3 == -2) {
          plVar5 = plVar1;
        }
        plVar1 = plVar1 + 1;
        if (plVar4 == plVar1) {
          if (plVar5 == (long *)0x0) goto LAB_007657dc;
          *plVar5 = param_1;
          uVar6 = 1;
          lVar3 = *param_2;
          *(int *)(param_2 + 3) = (int)param_2[3] + -1;
          goto LAB_00765688;
        }
        lVar3 = *plVar1;
      }
      uVar6 = 0;
      goto LAB_0076569c;
    }
LAB_007657dc:
    if (*(uint *)(param_2 + 2) <= uVar6) goto LAB_00765674;
    *(uint *)((long)param_2 + 0x14) = uVar6 + 1;
    *plVar4 = param_1;
    uVar6 = 1;
    lVar3 = *param_2;
    plVar5 = (long *)(lVar3 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
  }
  else {
LAB_00765674:
    auVar7 = FUN_00ffdf30(param_2,param_1);
    plVar5 = auVar7._0_8_;
    uVar6 = auVar7._8_4_ & 0xff;
    lVar3 = *param_2;
  }
LAB_00765688:
  plVar1 = plVar5;
  if (param_2[1] == lVar3) {
    plVar4 = (long *)(lVar3 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
  }
  else {
    plVar4 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
  }
LAB_0076569c:
  if (plVar1 != plVar4) {
    lVar3 = *plVar1;
    while ((lVar3 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar4))) {
      lVar3 = *plVar1;
    }
  }
  if (uVar6 != 0) {
    for (lVar3 = *(long *)(param_1 + 8); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
      lVar2 = FUN_00f0b6b8(lVar3);
      if ((byte)(*(char *)(lVar2 + 0x10) - 0x19U) < 10) goto LAB_007656f8;
    }
    lVar3 = 0;
LAB_007656f8:
    while (lVar3 != 0) {
      lVar2 = FUN_00f0b6b8(lVar3);
      FUN_00765654(*(undefined8 *)(lVar2 + 0x28),param_2);
      do {
        lVar3 = *(long *)(lVar3 + 8);
        if (lVar3 == 0) {
          return;
        }
        lVar2 = FUN_00f0b6b8(lVar3);
      } while (9 < (byte)(*(char *)(lVar2 + 0x10) - 0x19U));
    }
  }
  return;
}

