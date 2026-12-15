// 功能：功能未能确认；可见返回表达式 plVar2 != plVar4。
// rea decompile_all
// name: FUN_00e56ea0
// address: 0xe56ea0
// body: available
// range: 0xe56ea0-0xe5703f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e56ea0(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = param_1[1];
  if ((lVar7 == 0) && (*(long *)(param_2 + 0x38) == *param_1)) {
    return true;
  }
  plVar5 = *(long **)(lVar7 + 0x38);
  if (plVar5 == *(long **)(lVar7 + 0x40)) {
    plVar4 = plVar5 + *(uint *)(lVar7 + 0x4c);
    plVar2 = plVar5;
    if (plVar5 == plVar4) {
      plVar4 = plVar5;
    }
    else {
      lVar3 = *plVar5;
      while (param_2 != lVar3) {
        plVar2 = plVar2 + 1;
        if (plVar4 == plVar2) {
          plVar2 = plVar4;
          goto LAB_00e56f6c;
        }
        lVar3 = *plVar2;
      }
    }
LAB_00e56f6c:
    if (plVar4 == plVar2) goto LAB_00e56ef8;
    plVar6 = plVar5;
    plVar1 = plVar2;
    if (*plVar2 + 2U < 2) goto LAB_00e56fc8;
LAB_00e56f84:
    plVar1 = plVar2;
    if (plVar6 == plVar5) goto LAB_00e56ff0;
  }
  else {
    plVar1 = (long *)FUN_00ffdd34(lVar7 + 0x38);
    if (param_2 != *plVar1) {
      plVar5 = *(long **)(lVar7 + 0x38);
      if (plVar5 != *(long **)(lVar7 + 0x40)) {
        plVar2 = *(long **)(lVar7 + 0x40) + *(uint *)(lVar7 + 0x48);
        plVar4 = plVar2;
        goto LAB_00e56ef8;
      }
      plVar2 = plVar5 + *(uint *)(lVar7 + 0x4c);
      plVar4 = plVar5 + *(uint *)(lVar7 + 0x4c);
      goto LAB_00e56f6c;
    }
    plVar6 = *(long **)(lVar7 + 0x38);
    plVar5 = *(long **)(lVar7 + 0x40);
    if (plVar6 == plVar5) {
      plVar2 = plVar1;
      plVar4 = plVar6 + *(uint *)(lVar7 + 0x4c);
      plVar5 = plVar6;
      goto LAB_00e56f6c;
    }
    plVar2 = plVar5 + *(uint *)(lVar7 + 0x48);
    plVar4 = plVar2;
    if (plVar1 == plVar2) goto LAB_00e56ef8;
    if (1 < param_2 + 2U) goto LAB_00e56f8c;
LAB_00e56fc8:
    do {
      plVar2 = plVar1 + 1;
      if (plVar2 == plVar4) goto LAB_00e56f84;
      plVar1 = plVar2;
    } while (*plVar2 + 2U < 2);
    if (plVar6 == plVar5) {
LAB_00e56ff0:
      plVar4 = plVar6 + *(uint *)(lVar7 + 0x4c);
      goto LAB_00e56ef8;
    }
  }
LAB_00e56f8c:
  plVar2 = plVar1;
  plVar4 = plVar5 + *(uint *)(lVar7 + 0x48);
LAB_00e56ef8:
  return plVar2 != plVar4;
}

