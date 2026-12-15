// 功能：功能未能确认；函数体调用了 FUN_00ffdd34。
// rea decompile_all
// name: FUN_00a6db18
// address: 0xa6db18
// body: available
// range: 0xa6db18-0xa6dd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a6db18(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  plVar11 = *(long **)(**(long **)(param_1 + 0x20) + 0x40);
  plVar8 = *(long **)(**(long **)(param_1 + 0x20) + 0x48);
  if (plVar11 == plVar8) {
    lVar9 = 0;
  }
  else {
    plVar5 = *(long **)(param_1 + 0x38);
    plVar6 = *(long **)(param_1 + 0x40);
    lVar9 = 0;
    do {
      while (lVar10 = *plVar11, plVar5 != plVar6) {
        plVar1 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar10);
        if (lVar10 == *plVar1) {
          plVar6 = *(long **)(param_1 + 0x40);
          plVar5 = *(long **)(param_1 + 0x38);
          plVar7 = plVar6;
          if (plVar5 == plVar6) {
            plVar4 = plVar5 + *(uint *)(param_1 + 0x4c);
            plVar2 = plVar1;
            goto LAB_00a6dbf0;
          }
          plVar2 = plVar6 + *(uint *)(param_1 + 0x48);
          plVar4 = plVar2;
          if (plVar1 == plVar2) goto LAB_00a6db8c;
          if (1 < lVar10 + 2U) goto LAB_00a6dc10;
LAB_00a6dc88:
          do {
            plVar2 = plVar1 + 1;
            if (plVar2 == plVar4) goto LAB_00a6dc08;
            plVar1 = plVar2;
          } while (*plVar2 + 2U < 2);
          if (plVar5 != plVar6) goto LAB_00a6dc10;
LAB_00a6dcb0:
          plVar6 = plVar7;
          plVar4 = plVar5 + *(uint *)(param_1 + 0x4c);
        }
        else {
          plVar5 = *(long **)(param_1 + 0x38);
          plVar6 = *(long **)(param_1 + 0x40);
          if (plVar5 == plVar6) {
            plVar4 = plVar5 + *(uint *)(param_1 + 0x4c);
            plVar2 = plVar4;
            plVar7 = plVar6;
            goto LAB_00a6dbf0;
          }
          plVar2 = plVar6 + *(uint *)(param_1 + 0x48);
          plVar4 = plVar2;
        }
LAB_00a6db8c:
        if (plVar4 != plVar2) goto LAB_00a6db94;
LAB_00a6dc20:
        if ((lVar9 != lVar10) && (lVar9 != 0)) {
          return 0;
        }
        plVar11 = plVar11 + 1;
        lVar9 = lVar10;
        if (plVar8 == plVar11) {
          return lVar10;
        }
      }
      plVar4 = plVar5 + *(uint *)(param_1 + 0x4c);
      plVar2 = plVar5;
      plVar7 = plVar6;
      if (plVar5 == plVar4) {
        plVar4 = plVar5;
      }
      else {
        lVar3 = *plVar5;
        while (lVar10 != lVar3) {
          plVar2 = plVar2 + 1;
          if (plVar4 == plVar2) {
            plVar2 = plVar4;
            goto LAB_00a6dbf0;
          }
          lVar3 = *plVar2;
        }
      }
LAB_00a6dbf0:
      plVar6 = plVar7;
      if (plVar2 == plVar4) goto LAB_00a6db8c;
      plVar6 = plVar5;
      plVar1 = plVar2;
      if (*plVar2 + 2U < 2) goto LAB_00a6dc88;
LAB_00a6dc08:
      plVar1 = plVar2;
      if (plVar5 == plVar6) goto LAB_00a6dcb0;
LAB_00a6dc10:
      plVar2 = plVar6 + *(uint *)(param_1 + 0x48);
      plVar6 = plVar7;
      if (plVar2 == plVar1) goto LAB_00a6dc20;
LAB_00a6db94:
      plVar11 = plVar11 + 1;
    } while (plVar8 != plVar11);
  }
  return lVar9;
}

