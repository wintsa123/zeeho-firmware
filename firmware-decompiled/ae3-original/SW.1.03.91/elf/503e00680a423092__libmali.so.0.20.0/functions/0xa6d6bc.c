// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00ffe354。
// rea decompile_all
// name: FUN_00a6d6bc
// address: 0xa6d6bc
// body: available
// range: 0xa6d6bc-0xa6d8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6d6bc(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  
  plVar10 = *(long **)(param_1 + 0x28);
  plVar9 = *(long **)(param_1 + 0x20);
  do {
    if (plVar9 == plVar10) {
      return;
    }
    plVar8 = *(long **)(*plVar9 + 0x60);
    plVar11 = *(long **)(*plVar9 + 0x58);
joined_r0x00a6d700:
    if (plVar11 != plVar8) {
      do {
        plVar6 = *(long **)(param_1 + 0x38);
        lVar12 = *plVar11;
        if (plVar6 == *(long **)(param_1 + 0x40)) {
          plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
          plVar3 = plVar6;
          if (plVar6 == plVar5) {
            plVar5 = plVar6;
          }
          else {
            lVar4 = *plVar6;
            while (lVar12 != lVar4) {
              plVar3 = plVar3 + 1;
              if (plVar5 == plVar3) {
                plVar3 = plVar5;
                goto LAB_00a6d7a8;
              }
              lVar4 = *plVar3;
            }
          }
LAB_00a6d7a8:
          if (plVar3 == plVar5) goto LAB_00a6d73c;
          plVar7 = plVar6;
          plVar2 = plVar3;
          if (*plVar3 + 2U < 2) goto LAB_00a6d85c;
LAB_00a6d7c0:
          plVar2 = plVar3;
          if (plVar7 == plVar6) goto LAB_00a6d884;
LAB_00a6d7c8:
          if (plVar2 != plVar6 + *(uint *)(param_1 + 0x48)) goto LAB_00a6d744;
        }
        else {
          plVar2 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar12);
          plVar7 = *(long **)(param_1 + 0x38);
          if (lVar12 == *plVar2) {
            plVar6 = *(long **)(param_1 + 0x40);
            if (plVar7 == plVar6) {
              plVar5 = plVar7 + *(uint *)(param_1 + 0x4c);
              plVar3 = plVar2;
              plVar6 = plVar7;
              goto LAB_00a6d7a8;
            }
            plVar3 = plVar6 + *(uint *)(param_1 + 0x48);
            plVar5 = plVar3;
            if (plVar2 == plVar3) goto LAB_00a6d73c;
            if (1 < lVar12 + 2U) goto LAB_00a6d7c8;
LAB_00a6d85c:
            do {
              plVar3 = plVar2 + 1;
              if (plVar3 == plVar5) goto LAB_00a6d7c0;
              plVar2 = plVar3;
            } while (*plVar3 + 2U < 2);
            if (plVar7 != plVar6) goto LAB_00a6d7c8;
LAB_00a6d884:
            plVar5 = plVar7 + *(uint *)(param_1 + 0x4c);
          }
          else {
            if (plVar7 == *(long **)(param_1 + 0x40)) {
              plVar5 = plVar7 + *(uint *)(param_1 + 0x4c);
              plVar3 = plVar5;
              plVar6 = plVar7;
              goto LAB_00a6d7a8;
            }
            plVar3 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
            plVar5 = plVar3;
          }
LAB_00a6d73c:
          if (plVar3 != plVar5) goto LAB_00a6d744;
        }
        uVar1 = *(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) <= uVar1) {
          FUN_00ffe354(param_2,param_2 + 2,0,8);
          uVar1 = *(uint *)(param_2 + 1);
        }
        plVar6 = plVar11 + 1;
        *(long *)(*param_2 + (ulong)uVar1 * 8) = *plVar11;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        plVar11 = plVar6;
        if (plVar8 == plVar6) break;
      } while( true );
    }
    plVar9 = plVar9 + 1;
  } while( true );
LAB_00a6d744:
  plVar11 = plVar11 + 1;
  goto joined_r0x00a6d700;
}

