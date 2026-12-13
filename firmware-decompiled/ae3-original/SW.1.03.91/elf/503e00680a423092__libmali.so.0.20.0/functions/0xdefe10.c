// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00defe10
// address: 0xdefe10
// body: available
// range: 0xdefe10-0xdf0177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00defe10(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  
  if (param_1 != param_2) {
    plVar4 = (long *)*param_2;
    if (plVar4 == param_2 + 2) {
      uVar1 = *(uint *)(param_2 + 1);
      uVar3 = (ulong)*(uint *)(param_1 + 1);
      uVar7 = (ulong)uVar1;
      if (uVar3 < uVar7) {
        if (*(uint *)((long)param_1 + 0xc) < uVar7) {
          lVar2 = 0;
          FUN_00de609c(*param_1,*param_1 + uVar3 * 0x18);
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00de6b28(param_1,uVar7);
          plVar4 = (long *)*param_2;
          uVar7 = (ulong)*(uint *)(param_2 + 1);
        }
        else {
          lVar2 = 0;
          if (uVar3 != 0) {
            lVar2 = uVar3 * 0x18;
            FUN_00defcec(plVar4,plVar4 + uVar3 * 3,*param_1);
            plVar4 = (long *)*param_2;
            uVar7 = (ulong)*(uint *)(param_2 + 1);
          }
        }
        plVar6 = (long *)(*param_1 + lVar2);
        for (plVar5 = (long *)((long)plVar4 + lVar2); plVar5 != plVar4 + uVar7 * 3;
            plVar5 = plVar5 + 3) {
          if (plVar6 != (long *)0x0) {
            *plVar6 = *plVar5;
            plVar6[1] = plVar5[1];
            lVar2 = plVar5[2];
            plVar5[2] = 0;
            plVar6[2] = lVar2;
          }
          plVar6 = plVar6 + 3;
        }
      }
      else {
        plVar6 = (long *)*param_1;
        plVar5 = plVar6;
        if (uVar7 != 0) {
          do {
            *plVar5 = *plVar4;
            plVar5[1] = plVar4[1];
            lVar2 = plVar4[2];
            plVar4[2] = 0;
            puVar9 = (undefined8 *)plVar5[2];
            plVar5[2] = lVar2;
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = &PTR_LAB_01386aa0;
              if (*(uint *)(puVar9 + 0x19) == 0) {
LAB_00df00d8:
                plVar10 = (long *)puVar9[0x17];
              }
              else {
                plVar8 = (long *)puVar9[0x17];
                plVar10 = plVar8 + (ulong)*(uint *)(puVar9 + 0x19) * 7;
                if (plVar8 != plVar10) {
                  do {
                    if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((long *)plVar8[1] != plVar8 + 3)
                       ) {
                      free((long *)plVar8[1]);
                    }
                    plVar8 = plVar8 + 7;
                  } while (plVar10 != plVar8);
                  goto LAB_00df00d8;
                }
              }
              operator_delete(plVar10);
              if ((undefined8 *)puVar9[5] != puVar9 + 7) {
                free((undefined8 *)puVar9[5]);
              }
              operator_delete(puVar9);
            }
            plVar5 = plVar5 + 3;
            plVar4 = plVar4 + 3;
          } while (plVar5 != plVar6 + (ulong)uVar1 * 3);
          plVar6 = (long *)*param_1;
          uVar3 = (ulong)*(uint *)(param_1 + 1);
        }
        FUN_00de609c(plVar5,plVar6 + uVar3 * 3);
      }
      *(uint *)(param_1 + 1) = uVar1;
      FUN_00de609c(*param_2,*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
    plVar5 = (long *)*param_1;
    plVar4 = plVar5 + (ulong)*(uint *)(param_1 + 1) * 3;
    if (plVar5 != plVar4) {
      do {
        plVar6 = plVar4 + -3;
        puVar9 = (undefined8 *)plVar4[-1];
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &PTR_LAB_01386aa0;
          if (*(uint *)(puVar9 + 0x19) == 0) {
LAB_00defed0:
            plVar8 = (long *)puVar9[0x17];
          }
          else {
            plVar4 = (long *)puVar9[0x17];
            plVar8 = plVar4 + (ulong)*(uint *)(puVar9 + 0x19) * 7;
            if (plVar4 != plVar8) {
              do {
                if (((*plVar4 != -8) && (*plVar4 != -0x10)) && ((long *)plVar4[1] != plVar4 + 3)) {
                  free((long *)plVar4[1]);
                }
                plVar4 = plVar4 + 7;
              } while (plVar8 != plVar4);
              goto LAB_00defed0;
            }
          }
          operator_delete(plVar8);
          if ((undefined8 *)puVar9[5] != puVar9 + 7) {
            free((undefined8 *)puVar9[5]);
          }
          operator_delete(puVar9);
        }
        plVar4 = plVar6;
      } while (plVar5 != plVar6);
      plVar5 = (long *)*param_1;
    }
    if (plVar5 != param_1 + 2) {
      free(plVar5);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

