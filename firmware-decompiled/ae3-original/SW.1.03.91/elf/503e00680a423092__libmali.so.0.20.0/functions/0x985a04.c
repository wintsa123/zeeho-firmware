// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00985a04
// address: 0x985a04
// body: available
// range: 0x985a04-0x985e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00985a04(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  long *plVar16;
  
  lVar1 = (long)param_2 - (long)param_1;
  if (0x87 < lVar1) {
    plVar16 = param_2;
    if (param_3 != 0) {
LAB_00985a38:
      lVar2 = param_1[1];
      param_3 = param_3 + -1;
      lVar12 = param_1[lVar1 >> 4];
      piVar3 = *(int **)(lVar2 + 0x60);
      piVar13 = *(int **)(lVar2 + 0x68);
      piVar4 = *(int **)(lVar12 + 0x60);
      piVar14 = *(int **)(lVar12 + 0x68);
      lVar10 = (long)piVar13 - (long)piVar3 >> 2;
      lVar9 = (long)piVar14 - (long)piVar4 >> 2;
      piVar6 = piVar13;
      if (lVar9 < lVar10) {
        piVar6 = (int *)((long)piVar3 + ((long)piVar14 - (long)piVar4));
      }
      piVar15 = piVar4;
      if (piVar3 == piVar6) {
LAB_00985d2c:
        if (piVar14 == piVar15) goto LAB_00985abc;
LAB_00985d34:
        lVar8 = plVar16[-1];
        piVar6 = *(int **)(lVar8 + 0x60);
        piVar15 = *(int **)(lVar8 + 0x68);
        lVar7 = (long)piVar15 - (long)piVar6;
        if (lVar7 >> 2 < lVar9) {
          piVar14 = (int *)((long)piVar4 + lVar7);
        }
        piVar5 = piVar6;
        if (piVar4 == piVar14) {
LAB_00985e28:
          if (piVar15 != piVar5) goto LAB_00985b6c;
LAB_00985d98:
          if (lVar7 >> 2 < lVar10) {
            piVar13 = (int *)((long)piVar3 + lVar7);
          }
          for (; piVar3 != piVar13; piVar3 = piVar3 + 1) {
            if (*piVar3 < *piVar6) goto LAB_00985dd8;
            if (*piVar6 < *piVar3) goto LAB_00985df8;
            piVar6 = piVar6 + 1;
          }
          if (piVar15 != piVar6) {
LAB_00985dd8:
            lVar1 = *param_1;
            *param_1 = lVar8;
            plVar16[-1] = lVar1;
            lVar2 = *param_1;
            goto LAB_00985b7c;
          }
          goto LAB_00985df8;
        }
        if (*piVar6 <= *piVar4) {
          if (*piVar4 <= *piVar6) {
            do {
              piVar4 = piVar4 + 1;
              piVar5 = piVar5 + 1;
              if (piVar4 == piVar14) goto LAB_00985e28;
              if (*piVar4 < *piVar5) goto LAB_00985b6c;
            } while (*piVar4 <= *piVar5);
          }
          goto LAB_00985d98;
        }
        goto LAB_00985b6c;
      }
      if (*piVar3 < *piVar4) goto LAB_00985d34;
      if (*piVar3 <= *piVar4) {
        piVar5 = piVar3;
        do {
          piVar5 = piVar5 + 1;
          piVar15 = piVar15 + 1;
          if (piVar5 == piVar6) goto LAB_00985d2c;
          if (*piVar5 < *piVar15) goto LAB_00985d34;
        } while (*piVar5 <= *piVar15);
      }
LAB_00985abc:
      lVar8 = plVar16[-1];
      piVar6 = *(int **)(lVar8 + 0x60);
      piVar15 = *(int **)(lVar8 + 0x68);
      lVar7 = (long)piVar15 - (long)piVar6;
      if (lVar7 >> 2 < lVar10) {
        piVar13 = (int *)((long)piVar3 + lVar7);
      }
      piVar5 = piVar6;
      if (piVar3 == piVar13) {
LAB_00985df0:
        if (piVar15 == piVar5) {
LAB_00985b20:
          if (lVar7 >> 2 < lVar9) {
            piVar14 = (int *)((long)piVar4 + lVar7);
          }
          if (piVar4 == piVar14) {
LAB_00985e08:
            if (piVar15 != piVar6) {
LAB_00985e10:
              lVar1 = *param_1;
              *param_1 = lVar8;
              plVar16[-1] = lVar1;
              lVar2 = *param_1;
              goto LAB_00985b7c;
            }
          }
          else {
            if (*piVar4 < *piVar6) goto LAB_00985e10;
            if (*piVar4 <= *piVar6) {
              do {
                piVar4 = piVar4 + 1;
                piVar6 = piVar6 + 1;
                if (piVar4 == piVar14) goto LAB_00985e08;
                if (*piVar4 < *piVar6) goto LAB_00985e10;
              } while (*piVar4 <= *piVar6);
            }
          }
LAB_00985b6c:
          lVar2 = *param_1;
          *param_1 = lVar12;
          param_1[lVar1 >> 4] = lVar2;
          lVar2 = *param_1;
          goto LAB_00985b7c;
        }
      }
      else if (*piVar6 <= *piVar3) {
        if (*piVar3 <= *piVar6) {
          do {
            piVar3 = piVar3 + 1;
            piVar5 = piVar5 + 1;
            if (piVar3 == piVar13) goto LAB_00985df0;
            if (*piVar3 < *piVar5) goto LAB_00985df8;
          } while (*piVar3 <= *piVar5);
        }
        goto LAB_00985b20;
      }
LAB_00985df8:
      param_1[1] = *param_1;
      *param_1 = lVar2;
LAB_00985b7c:
      plVar11 = plVar16;
      param_2 = param_1;
      do {
        piVar4 = *(int **)(lVar2 + 0x60);
        piVar3 = *(int **)(lVar2 + 0x68);
        lVar1 = (long)piVar3 - (long)piVar4 >> 2;
LAB_00985b94:
        do {
          param_2 = param_2 + 1;
          lVar2 = *param_2;
          piVar6 = *(int **)(lVar2 + 0x60);
          piVar13 = *(int **)(lVar2 + 0x68);
          if (lVar1 < (long)*(int **)(lVar2 + 0x68) - (long)piVar6 >> 2) {
            piVar13 = (int *)((long)piVar6 + ((long)piVar3 - (long)piVar4));
          }
          piVar14 = piVar4;
          if (piVar6 != piVar13) {
            if (*piVar6 < *piVar4) goto LAB_00985b94;
            if (*piVar4 < *piVar6) break;
            while( true ) {
              piVar6 = piVar6 + 1;
              piVar14 = piVar14 + 1;
              if (piVar6 == piVar13) break;
              if (*piVar6 < *piVar14) goto LAB_00985b94;
              if (*piVar14 < *piVar6) goto LAB_00985bf8;
            }
          }
        } while (piVar14 != piVar3);
LAB_00985bf8:
        do {
          plVar11 = plVar11 + -1;
          lVar10 = *plVar11;
          piVar6 = *(int **)(lVar10 + 0x60);
          lVar9 = (long)*(int **)(lVar10 + 0x68) - (long)piVar6;
          piVar13 = piVar3;
          if (lVar9 >> 2 < lVar1) {
            piVar13 = (int *)((long)piVar4 + lVar9);
          }
          if (piVar13 != piVar4) {
            if (*piVar4 < *piVar6) goto LAB_00985bf8;
            if (*piVar6 < *piVar4) break;
            piVar14 = piVar4;
            while( true ) {
              piVar14 = piVar14 + 1;
              piVar6 = piVar6 + 1;
              if (piVar14 == piVar13) break;
              if (*piVar14 < *piVar6) goto LAB_00985bf8;
              if (*piVar6 < *piVar14) goto LAB_00985c58;
            }
          }
        } while (*(int **)(lVar10 + 0x68) != piVar6);
LAB_00985c58:
        if (plVar11 <= param_2) goto LAB_00985c98;
        *param_2 = lVar10;
        *plVar11 = lVar2;
        lVar2 = *param_1;
      } while( true );
    }
LAB_00985cc0:
    for (lVar2 = (lVar1 >> 3) + -2 >> 1; FUN_0098534c(param_1,lVar2,lVar1 >> 3,param_1[lVar2]),
        lVar2 != 0; lVar2 = lVar2 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar1 = *param_2;
      *param_2 = *param_1;
      FUN_0098534c(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar1);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
LAB_00985c98:
  FUN_00985a04(param_2,plVar16,param_3,param_4);
  lVar1 = (long)param_2 - (long)param_1;
  if (lVar1 < 0x88) {
    return;
  }
  plVar16 = param_2;
  if (param_3 == 0) goto LAB_00985cc0;
  goto LAB_00985a38;
}

