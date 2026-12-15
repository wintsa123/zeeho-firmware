// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_006a3d90。
// rea decompile_all
// name: FUN_006a3e90
// address: 0x6a3e90
// body: available
// range: 0x6a3e90-0x6a4063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a3e90(long *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined1 auVar7 [12];
  long local_10;
  long local_8;
  
  lVar1 = param_1[0xd];
LAB_006a3ea4:
  plVar4 = *(long **)(lVar1 + -8);
  if (plVar4 == *(long **)(*(long *)(lVar1 + -0x10) + 0x60)) {
    return;
  }
  do {
    *(long **)(lVar1 + -8) = plVar4 + 1;
    plVar2 = (long *)*param_1;
    lVar6 = *plVar4;
    if (plVar2 == (long *)param_1[1]) {
      uVar3 = *(uint *)((long)param_1 + 0x14);
      plVar4 = plVar2 + uVar3;
      if (plVar2 == plVar4) {
LAB_006a4010:
        if (*(uint *)(param_1 + 2) <= uVar3) goto LAB_006a3ed4;
        *(uint *)((long)param_1 + 0x14) = uVar3 + 1;
        *plVar4 = lVar6;
        uVar3 = 1;
        lVar1 = *param_1;
        plVar5 = (long *)(lVar1 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
        goto LAB_006a3ee8;
      }
      plVar5 = (long *)0x0;
      lVar1 = *plVar2;
      while (lVar6 != lVar1) {
        if (lVar1 == -2) {
          plVar5 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar4 == plVar2) {
          if (plVar5 == (long *)0x0) goto LAB_006a4010;
          *plVar5 = lVar6;
          uVar3 = 1;
          lVar1 = *param_1;
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_006a3ee8;
        }
        lVar1 = *plVar2;
      }
      uVar3 = 0;
    }
    else {
LAB_006a3ed4:
      auVar7 = FUN_00ffdf30(param_1,lVar6);
      plVar5 = auVar7._0_8_;
      uVar3 = auVar7._8_4_ & 0xff;
      lVar1 = *param_1;
LAB_006a3ee8:
      plVar2 = plVar5;
      if (param_1[1] == lVar1) {
        plVar4 = (long *)(lVar1 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
      }
      else {
        plVar4 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
      }
    }
    if ((plVar4 == plVar2) || (1 < *plVar2 + 2U)) {
LAB_006a3f14:
      if (uVar3 == 0) goto LAB_006a3f18;
LAB_006a3f64:
      plVar4 = (long *)param_1[0xd];
      local_8 = *(long *)(lVar6 + 0x58);
      local_10 = lVar6;
      if (plVar4 != (long *)param_1[0xe]) break;
      FUN_006a3d90(param_1 + 0xc,&local_10);
      lVar1 = param_1[0xd];
    }
    else {
      do {
        plVar2 = plVar2 + 1;
        if (plVar2 == plVar4) goto LAB_006a3f14;
      } while (*plVar2 + 2U < 2);
      if (uVar3 != 0) goto LAB_006a3f64;
LAB_006a3f18:
      lVar1 = param_1[0xd];
    }
    plVar4 = *(long **)(lVar1 + -8);
    if (plVar4 == *(long **)(*(long *)(lVar1 + -0x10) + 0x60)) {
      return;
    }
  } while( true );
  lVar1 = 0;
  if (plVar4 != (long *)0x0) {
    *plVar4 = lVar6;
    plVar4[1] = local_8;
    lVar1 = param_1[0xd];
  }
  lVar1 = lVar1 + 0x10;
  param_1[0xd] = lVar1;
  goto LAB_006a3ea4;
}

