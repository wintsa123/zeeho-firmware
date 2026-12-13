// 功能：功能未能确认；可见将 0 写入 plVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00de6314
// address: 0xde6314
// body: available
// range: 0xde6314-0xde659f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de6314(undefined8 *param_1,long *param_2)

{
  char cVar1;
  long *plVar2;
  long lVar4;
  long lVar3;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  if ((int)param_2[1] == 0) {
    plVar5 = (long *)(*param_2 + (ulong)*(uint *)(param_2 + 2) * 0x40);
    plVar7 = plVar5;
  }
  else {
    plVar2 = (long *)*param_2;
    plVar5 = plVar2 + (ulong)*(uint *)(param_2 + 2) * 8;
    plVar7 = plVar5;
    if ((plVar2 != plVar5) && ((*plVar2 == -8 || (plVar7 = plVar2, *plVar2 == -0x10)))) {
      do {
        plVar2 = plVar2 + 8;
        plVar7 = plVar2;
        if (plVar5 == plVar2) break;
      } while ((*plVar2 == -8) || (*plVar2 == -0x10));
    }
  }
  do {
    do {
      while( true ) {
        plVar2 = plVar7;
        if (plVar2 == plVar5) {
          return;
        }
        cVar1 = FUN_00de4aa8(plVar2 + 1,*param_1,param_1[1]);
        if (cVar1 == '\0') break;
        lVar6 = plVar2[1];
        lVar4 = lVar6 + (ulong)*(uint *)(plVar2 + 2) * 0x18;
        if (lVar6 != lVar4) {
          do {
            lVar3 = lVar4 + -0x18;
            puVar9 = *(undefined8 **)(lVar4 + -8);
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = &PTR_LAB_01386aa0;
              if (*(uint *)(puVar9 + 0x19) == 0) {
LAB_00de6418:
                plVar8 = (long *)puVar9[0x17];
              }
              else {
                plVar7 = (long *)puVar9[0x17];
                plVar8 = plVar7 + (ulong)*(uint *)(puVar9 + 0x19) * 7;
                if (plVar7 != plVar8) {
                  do {
                    if (((*plVar7 != -8) && (*plVar7 != -0x10)) && ((long *)plVar7[1] != plVar7 + 3)
                       ) {
                      free((long *)plVar7[1]);
                    }
                    plVar7 = plVar7 + 7;
                  } while (plVar8 != plVar7);
                  goto LAB_00de6418;
                }
              }
              operator_delete(plVar8);
              if ((undefined8 *)puVar9[5] != puVar9 + 7) {
                free((undefined8 *)puVar9[5]);
              }
              operator_delete(puVar9);
            }
            lVar4 = lVar3;
          } while (lVar6 != lVar3);
          lVar6 = plVar2[1];
        }
        *(undefined4 *)(plVar2 + 2) = 0;
        if (plVar2 + 8 == plVar5) {
LAB_00de6500:
          plVar7 = plVar5;
        }
        else if ((plVar2[8] == -8) || (plVar7 = plVar2 + 8, plVar2[8] == -0x10)) {
          plVar8 = plVar2 + 0x10;
          do {
            plVar7 = plVar8;
            if (plVar7 == plVar5) goto LAB_00de6500;
            plVar8 = plVar7 + 8;
          } while ((*plVar7 == -8) || (*plVar7 == -0x10));
        }
        FUN_00de609c(lVar6,lVar6);
        plVar8 = (long *)plVar2[1];
        if (plVar8 != plVar2 + 3) {
          free(plVar8);
        }
        *plVar2 = -0x10;
        *(int *)(param_2 + 1) = (int)param_2[1] + -1;
        *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + 1;
      }
      plVar7 = plVar5;
    } while ((plVar2 + 8 == plVar5) ||
            ((plVar2[8] != -8 && (plVar7 = plVar2 + 8, plVar2[8] != -0x10))));
    plVar2 = plVar2 + 0x10;
    do {
      plVar8 = plVar2;
      plVar7 = plVar5;
      if (plVar8 == plVar5) break;
      plVar2 = plVar8 + 8;
    } while ((*plVar8 == -8) || (plVar7 = plVar8, *plVar8 == -0x10));
  } while( true );
}

