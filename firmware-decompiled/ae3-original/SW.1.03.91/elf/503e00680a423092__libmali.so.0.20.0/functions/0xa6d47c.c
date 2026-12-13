// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00ffe354。
// rea decompile_all
// name: FUN_00a6d47c
// address: 0xa6d47c
// body: available
// range: 0xa6d47c-0xa6d6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6d47c(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  
  plVar12 = *(long **)(param_1 + 0x28);
  plVar11 = *(long **)(param_1 + 0x20);
joined_r0x00a6d4ac:
  do {
    if (plVar11 == plVar12) {
      return;
    }
    lVar2 = *plVar11;
    plVar13 = *(long **)(lVar2 + 0x58);
    plVar10 = *(long **)(lVar2 + 0x60);
    if (plVar13 != plVar10) {
      plVar7 = *(long **)(param_1 + 0x38);
      plVar8 = *(long **)(param_1 + 0x40);
      do {
        lVar14 = *plVar13;
        if (plVar7 == plVar8) {
          plVar6 = plVar7 + *(uint *)(param_1 + 0x4c);
          plVar4 = plVar7;
          if (plVar7 == plVar6) {
            plVar6 = plVar7;
          }
          else {
            lVar5 = *plVar7;
            while (lVar14 != lVar5) {
              plVar4 = plVar4 + 1;
              if (plVar6 == plVar4) {
                plVar4 = plVar6;
                goto LAB_00a6d58c;
              }
              lVar5 = *plVar4;
            }
          }
LAB_00a6d58c:
          if (plVar4 == plVar6) goto LAB_00a6d510;
          plVar9 = plVar7;
          plVar3 = plVar4;
          if (*plVar4 + 2U < 2) goto LAB_00a6d628;
LAB_00a6d5a4:
          plVar3 = plVar4;
          if (plVar7 == plVar9) goto LAB_00a6d650;
LAB_00a6d5ac:
          if (plVar9 + *(uint *)(param_1 + 0x48) == plVar3) goto LAB_00a6d5bc;
        }
        else {
          plVar3 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar14);
          if (lVar14 == *plVar3) {
            plVar8 = *(long **)(param_1 + 0x40);
            plVar7 = *(long **)(param_1 + 0x38);
            if (plVar7 == plVar8) {
              plVar4 = plVar3;
              plVar6 = plVar7 + *(uint *)(param_1 + 0x4c);
              goto LAB_00a6d58c;
            }
            plVar4 = plVar8 + *(uint *)(param_1 + 0x48);
            plVar6 = plVar4;
            if (plVar3 == plVar4) goto LAB_00a6d510;
            plVar9 = plVar8;
            if (1 < lVar14 + 2U) goto LAB_00a6d5ac;
LAB_00a6d628:
            do {
              plVar4 = plVar3 + 1;
              if (plVar4 == plVar6) goto LAB_00a6d5a4;
              plVar3 = plVar4;
            } while (*plVar4 + 2U < 2);
            if (plVar7 != plVar9) goto LAB_00a6d5ac;
LAB_00a6d650:
            plVar6 = plVar7 + *(uint *)(param_1 + 0x4c);
          }
          else {
            plVar7 = *(long **)(param_1 + 0x38);
            plVar8 = *(long **)(param_1 + 0x40);
            if (plVar7 == plVar8) {
              plVar4 = plVar7 + *(uint *)(param_1 + 0x4c);
              plVar6 = plVar7 + *(uint *)(param_1 + 0x4c);
              goto LAB_00a6d58c;
            }
            plVar4 = plVar8 + *(uint *)(param_1 + 0x48);
            plVar6 = plVar4;
          }
LAB_00a6d510:
          if (plVar6 == plVar4) {
LAB_00a6d5bc:
            uVar1 = *(uint *)(param_2 + 1);
            if (*(uint *)((long)param_2 + 0xc) <= uVar1) {
              FUN_00ffe354(param_2,param_2 + 2,0,8);
              uVar1 = *(uint *)(param_2 + 1);
            }
            plVar11 = plVar11 + 1;
            *(long *)(*param_2 + (ulong)uVar1 * 8) = lVar2;
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
            goto joined_r0x00a6d4ac;
          }
        }
        plVar13 = plVar13 + 1;
      } while (plVar10 != plVar13);
    }
    plVar11 = plVar11 + 1;
  } while( true );
}

