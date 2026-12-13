// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_0079e590。
// rea decompile_all
// name: FUN_0079f29c
// address: 0x79f29c
// body: available
// range: 0x79f29c-0x79f447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x79f3a0 to 0x79e590 FUN_0079e590 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0079f29c(long param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  plVar4 = *(long **)(param_1 + 0x30);
  if (plVar4 == *(long **)(param_1 + 0x38)) {
    plVar5 = plVar4 + *(uint *)(param_1 + 0x44);
    plVar2 = plVar4;
    if (plVar4 == plVar5) {
      plVar5 = plVar4;
    }
    else {
      lVar3 = *plVar4;
      while (param_2 != lVar3) {
        plVar2 = plVar2 + 1;
        if (plVar5 == plVar2) {
          plVar2 = plVar5;
          goto LAB_0079f358;
        }
        lVar3 = *plVar2;
      }
    }
LAB_0079f358:
    if (plVar5 != plVar2) {
      lVar3 = *plVar2;
      plVar1 = plVar2;
      plVar2 = plVar5;
      plVar5 = plVar4;
      while (lVar3 + 2U < 2) {
LAB_0079f3e0:
        plVar1 = plVar1 + 1;
        if (plVar1 == plVar2) break;
        lVar3 = *plVar1;
      }
      if (plVar4 == plVar5) {
        if (plVar1 != plVar4 + *(uint *)(param_1 + 0x44)) {
          return param_2;
        }
        goto LAB_0079f388;
      }
LAB_0079f3d0:
      plVar2 = plVar1;
      plVar5 = plVar5 + *(uint *)(param_1 + 0x40);
    }
  }
  else {
    plVar1 = (long *)FUN_00ffdd34(param_1 + 0x30);
    if (param_2 == *plVar1) {
      plVar4 = *(long **)(param_1 + 0x30);
      plVar5 = *(long **)(param_1 + 0x38);
      if (plVar4 == plVar5) {
        plVar2 = plVar1;
        plVar5 = plVar4 + *(uint *)(param_1 + 0x44);
        goto LAB_0079f358;
      }
      plVar2 = plVar5 + *(uint *)(param_1 + 0x40);
      if (plVar1 == plVar2) {
        plVar5 = plVar2;
        goto LAB_0079f2f8;
      }
      if (param_2 + 2U < 2) goto LAB_0079f3e0;
      goto LAB_0079f3d0;
    }
    plVar4 = *(long **)(param_1 + 0x30);
    if (plVar4 == *(long **)(param_1 + 0x38)) {
      plVar2 = plVar4 + *(uint *)(param_1 + 0x44);
      plVar5 = plVar4 + *(uint *)(param_1 + 0x44);
      goto LAB_0079f358;
    }
    plVar2 = *(long **)(param_1 + 0x38) + *(uint *)(param_1 + 0x40);
    plVar5 = plVar2;
  }
LAB_0079f2f8:
  if (plVar2 != plVar5) {
    return param_2;
  }
LAB_0079f388:
  lVar3 = FUN_0079e590(param_1,param_2,param_3);
  return lVar3;
}

