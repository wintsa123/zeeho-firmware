// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00a246c8。
// rea decompile_all
// name: FUN_00a6d8f0
// address: 0xa6d8f0
// body: available
// range: 0xa6d8f0-0xa6db17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a6d8f0(long param_1)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  
  plVar12 = *(long **)(**(long **)(param_1 + 0x20) + 0x40);
  plVar9 = *(long **)(**(long **)(param_1 + 0x20) + 0x48);
  if (plVar12 != plVar9) {
    plVar6 = *(long **)(param_1 + 0x38);
    plVar7 = *(long **)(param_1 + 0x40);
    lVar10 = 0;
    do {
      while (lVar11 = *plVar12, plVar6 == plVar7) {
        plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
        plVar3 = plVar6;
        plVar8 = plVar7;
        if (plVar6 == plVar5) {
          plVar5 = plVar6;
        }
        else {
          lVar4 = *plVar6;
          while (lVar11 != lVar4) {
            plVar3 = plVar3 + 1;
            if (plVar5 == plVar3) {
              plVar3 = plVar5;
              goto LAB_00a6d9cc;
            }
            lVar4 = *plVar3;
          }
        }
LAB_00a6d9cc:
        plVar7 = plVar8;
        if (plVar3 == plVar5) goto LAB_00a6d968;
        plVar7 = plVar6;
        plVar2 = plVar3;
        if (*plVar3 + 2U < 2) goto LAB_00a6daa4;
LAB_00a6d9e4:
        plVar2 = plVar3;
        if (plVar6 == plVar7) goto LAB_00a6dacc;
LAB_00a6d9ec:
        plVar3 = plVar7 + *(uint *)(param_1 + 0x48);
        plVar7 = plVar8;
        if (plVar3 != plVar2) goto LAB_00a6d970;
LAB_00a6d9fc:
        if ((lVar11 != lVar10) && (lVar10 != 0)) {
          return 0;
        }
        plVar12 = plVar12 + 1;
        lVar10 = lVar11;
        if (plVar9 == plVar12) goto LAB_00a6da18;
      }
      plVar2 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar11);
      if (lVar11 == *plVar2) {
        plVar7 = *(long **)(param_1 + 0x40);
        plVar6 = *(long **)(param_1 + 0x38);
        plVar8 = plVar7;
        if (plVar6 == plVar7) {
          plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
          plVar3 = plVar2;
          goto LAB_00a6d9cc;
        }
        plVar3 = plVar7 + *(uint *)(param_1 + 0x48);
        plVar5 = plVar3;
        if (plVar2 == plVar3) goto LAB_00a6d968;
        if (1 < lVar11 + 2U) goto LAB_00a6d9ec;
LAB_00a6daa4:
        do {
          plVar3 = plVar2 + 1;
          if (plVar5 == plVar3) goto LAB_00a6d9e4;
          plVar2 = plVar3;
        } while (*plVar3 + 2U < 2);
        if (plVar6 != plVar7) goto LAB_00a6d9ec;
LAB_00a6dacc:
        plVar7 = plVar8;
        plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
      }
      else {
        plVar6 = *(long **)(param_1 + 0x38);
        plVar7 = *(long **)(param_1 + 0x40);
        if (plVar6 == plVar7) {
          plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
          plVar3 = plVar5;
          plVar8 = plVar7;
          goto LAB_00a6d9cc;
        }
        plVar3 = plVar7 + *(uint *)(param_1 + 0x48);
        plVar5 = plVar3;
      }
LAB_00a6d968:
      if (plVar5 == plVar3) goto LAB_00a6d9fc;
LAB_00a6d970:
      plVar12 = plVar12 + 1;
    } while (plVar9 != plVar12);
LAB_00a6da18:
    if (((lVar10 != 0) && (cVar1 = FUN_00a246c8(lVar10), cVar1 != '\0')) &&
       (*(long *)(lVar10 + 0x60) == *(long *)(lVar10 + 0x58) + 8)) {
      return lVar10;
    }
  }
  return 0;
}

