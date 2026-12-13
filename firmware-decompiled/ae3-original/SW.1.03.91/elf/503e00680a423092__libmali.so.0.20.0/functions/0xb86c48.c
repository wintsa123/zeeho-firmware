// 功能：功能未能确认；函数体调用了 FUN_00b867f8、FUN_00b868ec。
// rea decompile_all
// name: FUN_00b86c48
// address: 0xb86c48
// body: available
// range: 0xb86c48-0xb87037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb87034 to 0xb867f8 FUN_00b867f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b86c48(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      lVar16 = *param_2;
      iVar9 = 0;
      uVar3 = (int)param_2[4] * (int)(param_2[1] - lVar16 >> 7);
      for (; lVar16 != param_2[1]; lVar16 = lVar16 + 0x80) {
        iVar9 = iVar9 + *(int *)(lVar16 + 0x20);
      }
      lVar16 = *param_1;
      uVar4 = (int)param_2[4] + *(int *)((long)param_2 + 0x24) + iVar9;
      uVar2 = uVar3 - uVar4;
      if (uVar3 < uVar4) {
        uVar2 = 0;
      }
      iVar9 = 0;
      uVar3 = (int)param_1[4] * (int)(param_1[1] - lVar16 >> 7);
      for (; lVar16 != param_1[1]; lVar16 = lVar16 + 0x80) {
        iVar9 = iVar9 + *(int *)(lVar16 + 0x20);
      }
      uVar4 = (int)param_1[4] + *(int *)((long)param_1 + 0x24) + iVar9;
      uVar5 = uVar3 - uVar4;
      if (uVar3 < uVar4) {
        uVar5 = 0;
      }
      if (uVar5 < uVar2) {
        FUN_00b867f8();
        return;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar16 = param_4 / 2;
        plVar18 = param_1 + lVar16 * 6;
        plVar17 = param_2;
        for (lVar13 = (param_3 - (long)param_2 >> 4) * -0x5555555555555555; 0 < lVar13;
            lVar13 = (lVar13 - lVar11) + -1) {
          lVar15 = *plVar18;
          lVar10 = plVar18[1];
          uVar3 = (int)plVar18[4] * (int)(lVar10 - lVar15 >> 7);
          while( true ) {
            lVar11 = lVar13 >> 1;
            iVar9 = 0;
            lVar7 = plVar17[lVar11 * 6];
            uVar4 = (int)plVar17[lVar11 * 6 + 4] * (int)(plVar17[lVar11 * 6 + 1] - lVar7 >> 7);
            for (; lVar7 != plVar17[lVar11 * 6 + 1]; lVar7 = lVar7 + 0x80) {
              iVar9 = iVar9 + *(int *)(lVar7 + 0x20);
            }
            uVar2 = (int)plVar17[lVar11 * 6 + 4] + *(int *)((long)plVar17 + lVar11 * 0x30 + 0x24) +
                    iVar9;
            uVar5 = uVar4 - uVar2;
            if (uVar4 < uVar2) {
              uVar5 = 0;
            }
            if (lVar15 == lVar10) {
              iVar9 = 0;
            }
            else {
              iVar9 = 0;
              lVar7 = lVar15;
              do {
                piVar1 = (int *)(lVar7 + 0x20);
                lVar7 = lVar7 + 0x80;
                iVar9 = iVar9 + *piVar1;
              } while (lVar7 != lVar10);
            }
            uVar4 = iVar9 + (int)plVar18[4] + *(int *)((long)plVar18 + 0x24);
            uVar2 = uVar3 - uVar4;
            if (uVar3 < uVar4) {
              uVar2 = 0;
            }
            if (uVar2 < uVar5) break;
            lVar13 = lVar11;
            if (lVar11 == 0) goto LAB_00b86d88;
          }
          plVar17 = plVar17 + lVar11 * 6 + 6;
        }
LAB_00b86d88:
        lVar10 = (long)plVar17 - (long)param_2;
        lVar13 = (lVar10 >> 4) * -0x5555555555555555;
      }
      else {
        lVar13 = param_5 / 2;
        lVar16 = ((long)param_2 - (long)param_1 >> 4) * -0x5555555555555555;
        lVar10 = lVar13 * 0x30;
        plVar17 = param_2 + lVar13 * 6;
        plVar18 = param_1;
joined_r0x00b86e54:
        if (0 < lVar16) {
          lVar11 = *plVar17;
          lVar7 = lVar16 >> 1;
          lVar15 = plVar17[1];
          plVar12 = plVar18 + lVar7 * 6;
          uVar3 = (int)plVar17[4] * (int)(lVar15 - lVar11 >> 7);
          if (lVar11 == lVar15) goto LAB_00b86f64;
          do {
            iVar9 = 0;
            lVar8 = lVar11;
            do {
              piVar1 = (int *)(lVar8 + 0x20);
              lVar8 = lVar8 + 0x80;
              iVar9 = iVar9 + *piVar1;
              lVar14 = lVar7;
            } while (lVar8 != lVar15);
            while( true ) {
              lVar7 = *plVar12;
              uVar4 = iVar9 + (int)plVar17[4] + *(int *)((long)plVar17 + 0x24);
              uVar2 = uVar3 - uVar4;
              if (uVar3 < uVar4) {
                uVar2 = 0;
              }
              iVar9 = 0;
              uVar4 = (int)plVar12[4] * (int)(plVar12[1] - lVar7 >> 7);
              for (; lVar7 != plVar12[1]; lVar7 = lVar7 + 0x80) {
                iVar9 = iVar9 + *(int *)(lVar7 + 0x20);
              }
              uVar5 = (int)plVar12[4] + *(int *)((long)plVar12 + 0x24) + iVar9;
              uVar6 = uVar4 - uVar5;
              if (uVar4 < uVar5) {
                uVar6 = 0;
              }
              if (uVar2 <= uVar6) {
                plVar18 = plVar12 + 6;
                lVar16 = (lVar16 - lVar14) + -1;
                goto joined_r0x00b86e54;
              }
              if (lVar14 == 0) goto LAB_00b86f28;
              lVar7 = lVar14 >> 1;
              plVar12 = plVar18 + lVar7 * 6;
              lVar16 = lVar14;
              if (lVar11 != lVar15) break;
LAB_00b86f64:
              iVar9 = 0;
              lVar14 = lVar7;
            }
          } while( true );
        }
LAB_00b86f28:
        lVar16 = ((long)plVar18 - (long)param_1 >> 4) * -0x5555555555555555;
      }
      FUN_00b868ec(plVar18,param_2,plVar17,0);
      FUN_00b86c48(param_1,plVar18,(long)plVar18 + lVar10,lVar16,lVar13,param_6);
      FUN_00b86c48((long)plVar18 + lVar10,plVar17,param_3,param_4 - lVar16,param_5 - lVar13,param_6)
      ;
    }
  }
  return;
}

