// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00a246c8。
// rea decompile_all
// name: FUN_00a6eb14
// address: 0xa6eb14
// body: available
// range: 0xa6eb14-0xa6edcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a6eb14(long *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long local_8;
  
  lVar2 = **(long **)(param_2 + 0x20);
  plVar12 = *(long **)(lVar2 + 0x40);
  plVar10 = *(long **)(lVar2 + 0x48);
  if (plVar12 != plVar10) {
    plVar7 = *(long **)(param_2 + 0x38);
    plVar8 = *(long **)(param_2 + 0x40);
    lVar2 = 0;
    do {
      while (lVar11 = *plVar12, plVar7 == plVar8) {
        plVar6 = plVar7 + *(uint *)(param_2 + 0x4c);
        plVar4 = plVar7;
        plVar9 = plVar8;
        if (plVar7 == plVar6) {
          plVar6 = plVar7;
        }
        else {
          lVar5 = *plVar7;
          while (lVar11 != lVar5) {
            plVar4 = plVar4 + 1;
            if (plVar6 == plVar4) {
              plVar4 = plVar6;
              goto LAB_00a6ebf4;
            }
            lVar5 = *plVar4;
          }
        }
LAB_00a6ebf4:
        plVar8 = plVar9;
        if (plVar4 == plVar6) goto LAB_00a6eb90;
        plVar8 = plVar7;
        plVar3 = plVar4;
        if (*plVar4 + 2U < 2) goto LAB_00a6ed3c;
LAB_00a6ec0c:
        plVar3 = plVar4;
        if (plVar7 == plVar8) goto LAB_00a6ed64;
LAB_00a6ec14:
        plVar4 = plVar8 + *(uint *)(param_2 + 0x48);
        plVar8 = plVar9;
        if (plVar4 != plVar3) goto LAB_00a6eb98;
LAB_00a6ec24:
        if ((lVar11 != lVar2) && (lVar2 != 0)) goto LAB_00a6ecc0;
        plVar12 = plVar12 + 1;
        lVar2 = lVar11;
        if (plVar10 == plVar12) goto LAB_00a6ec40;
      }
      plVar3 = (long *)FUN_00ffdd34(param_2 + 0x38,lVar11);
      if (lVar11 == *plVar3) {
        plVar8 = *(long **)(param_2 + 0x40);
        plVar7 = *(long **)(param_2 + 0x38);
        plVar9 = plVar8;
        if (plVar7 == plVar8) {
          plVar6 = plVar7 + *(uint *)(param_2 + 0x4c);
          plVar4 = plVar3;
          goto LAB_00a6ebf4;
        }
        plVar4 = plVar8 + *(uint *)(param_2 + 0x48);
        plVar6 = plVar4;
        if (plVar3 == plVar4) goto LAB_00a6eb90;
        if (1 < lVar11 + 2U) goto LAB_00a6ec14;
LAB_00a6ed3c:
        do {
          plVar4 = plVar3 + 1;
          if (plVar6 == plVar4) goto LAB_00a6ec0c;
          plVar3 = plVar4;
        } while (*plVar4 + 2U < 2);
        if (plVar7 != plVar8) goto LAB_00a6ec14;
LAB_00a6ed64:
        plVar8 = plVar9;
        plVar6 = plVar7 + *(uint *)(param_2 + 0x4c);
      }
      else {
        plVar7 = *(long **)(param_2 + 0x38);
        plVar8 = *(long **)(param_2 + 0x40);
        if (plVar7 == plVar8) {
          plVar6 = plVar7 + *(uint *)(param_2 + 0x4c);
          plVar4 = plVar6;
          plVar9 = plVar8;
          goto LAB_00a6ebf4;
        }
        plVar4 = plVar8 + *(uint *)(param_2 + 0x48);
        plVar6 = plVar4;
      }
LAB_00a6eb90:
      if (plVar6 == plVar4) goto LAB_00a6ec24;
LAB_00a6eb98:
      plVar12 = plVar12 + 1;
    } while (plVar10 != plVar12);
LAB_00a6ec40:
    if ((((lVar2 != 0) && (cVar1 = FUN_00a246c8(lVar2), cVar1 != '\0')) &&
        (*(long *)(lVar2 + 0x60) == *(long *)(lVar2 + 0x58) + 8)) && (*(long *)(lVar2 + 0x28) != 0))
    {
      lVar2 = FUN_00e7d0bc();
      local_8 = *(long *)(lVar2 + 0x30);
      if (local_8 != 0) {
        FUN_00ef4498(&local_8,local_8,2);
        if (local_8 != 0) {
          *param_1 = local_8;
          FUN_00ef4ba0(&local_8,local_8,param_1);
          return param_1;
        }
      }
    }
LAB_00a6ecc0:
    lVar2 = **(long **)(param_2 + 0x20);
  }
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x28) == 0)) {
    *param_1 = 0;
    return param_1;
  }
  lVar2 = FUN_00e7d0bc();
  lVar2 = *(long *)(lVar2 + 0x30);
  *param_1 = lVar2;
  if (lVar2 == 0) {
    return param_1;
  }
  FUN_00ef4498(param_1,lVar2,2);
  return param_1;
}

