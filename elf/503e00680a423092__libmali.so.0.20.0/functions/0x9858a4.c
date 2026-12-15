// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009858a4
// address: 0x9858a4
// body: available
// range: 0x9858a4-0x985a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009858a4(long *param_1,long *param_2)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  size_t __n;
  int *piVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  long lVar11;
  
  plVar2 = param_1;
  if (param_1 != param_2) {
    while (plVar2 = plVar2 + 1, param_2 != plVar2) {
      lVar11 = *plVar2;
      piVar7 = *(int **)(*param_1 + 0x60);
      piVar10 = *(int **)(*param_1 + 0x68);
      piVar6 = *(int **)(lVar11 + 0x68);
      piVar3 = *(int **)(lVar11 + 0x60);
      lVar4 = (long)piVar10 - (long)piVar7;
      piVar1 = piVar6;
      if (lVar4 >> 2 < (long)piVar6 - (long)piVar3 >> 2) {
        piVar1 = (int *)((long)piVar3 + lVar4);
      }
      if (piVar3 == piVar1) {
LAB_009859d0:
        if (piVar10 == piVar7) goto LAB_00985944;
LAB_009859d8:
        __n = (long)plVar2 - (long)param_1;
        if ((long)__n >> 3 == 0) {
          *param_1 = lVar11;
        }
        else {
          memmove((void *)((long)plVar2 + (8 - __n)),param_1,__n);
          *param_1 = lVar11;
        }
      }
      else {
        if (*piVar3 < *piVar7) goto LAB_009859d8;
        if (*piVar3 <= *piVar7) {
          piVar5 = piVar3;
          do {
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
            if (piVar5 == piVar1) goto LAB_009859d0;
            if (*piVar5 < *piVar7) goto LAB_009859d8;
          } while (*piVar5 <= *piVar7);
        }
LAB_00985944:
        plVar9 = plVar2;
        while( true ) {
          lVar8 = plVar9[-1];
          piVar7 = *(int **)(lVar8 + 0x60);
          lVar4 = (long)*(int **)(lVar8 + 0x68) - (long)piVar7;
          if (lVar4 >> 2 < (long)piVar6 - (long)piVar3 >> 2) {
            piVar6 = (int *)((long)piVar3 + lVar4);
          }
          for (; piVar6 != piVar3; piVar3 = piVar3 + 1) {
            if (*piVar3 < *piVar7) goto LAB_009859a0;
            if (*piVar7 < *piVar3) goto LAB_009859b0;
            piVar7 = piVar7 + 1;
          }
          if (*(int **)(lVar8 + 0x68) == piVar7) break;
LAB_009859a0:
          *plVar9 = lVar8;
          piVar6 = *(int **)(lVar11 + 0x68);
          piVar3 = *(int **)(lVar11 + 0x60);
          plVar9 = plVar9 + -1;
        }
LAB_009859b0:
        *plVar9 = lVar11;
      }
    }
  }
  return;
}

