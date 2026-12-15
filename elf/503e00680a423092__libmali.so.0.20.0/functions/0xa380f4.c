// 功能：功能未能确认；函数体调用了 FUN_00a37f78、FUN_00ffdd34。
// rea decompile_all
// name: FUN_00a380f4
// address: 0xa380f4
// body: available
// range: 0xa380f4-0xa382df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a380f4(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  
  if ((*(int *)((long)param_2 + 0x14) - *(int *)(param_2 + 3) ==
       (int)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58) >> 3)) &&
     (iVar1 = FUN_00a37f78(param_2,param_1), iVar1 == 0)) {
    plVar13 = *(long **)(param_1 + 0x58);
    plVar11 = *(long **)(param_1 + 0x60);
    if (plVar13 != plVar11) {
      plVar6 = (long *)*param_2;
      plVar9 = (long *)param_2[1];
      do {
        lVar12 = *plVar13;
        if (plVar6 == plVar9) {
          plVar8 = plVar6 + *(uint *)((long)param_2 + 0x14);
          plVar4 = plVar6;
          if (plVar6 == plVar8) {
            plVar8 = plVar6;
          }
          else {
            lVar5 = *plVar6;
            while (lVar12 != lVar5) {
              plVar4 = plVar4 + 1;
              if (plVar8 == plVar4) {
                plVar4 = plVar8;
                goto LAB_00a3820c;
              }
              lVar5 = *plVar4;
            }
          }
LAB_00a3820c:
          plVar10 = plVar9;
          if (plVar4 != plVar8) {
            plVar10 = plVar6;
            plVar3 = plVar4;
            if (*plVar4 + 2U < 2) {
LAB_00a3826c:
              do {
                plVar4 = plVar3 + 1;
                if (plVar4 == plVar8) goto LAB_00a38224;
                plVar3 = plVar4;
              } while (*plVar4 + 2U < 2);
              if (plVar6 == plVar10) goto LAB_00a38294;
            }
            else {
LAB_00a38224:
              if (plVar6 == plVar10) {
LAB_00a38294:
                plVar10 = plVar9;
                plVar8 = plVar6 + *(uint *)((long)param_2 + 0x14);
                goto LAB_00a381ac;
              }
            }
            uVar7 = *(uint *)(param_2 + 2);
            plVar3 = plVar4;
LAB_00a38230:
            plVar4 = plVar3;
            plVar8 = plVar10 + uVar7;
            plVar10 = plVar9;
          }
        }
        else {
          plVar3 = (long *)FUN_00ffdd34(param_2,lVar12);
          if (lVar12 == *plVar3) {
            plVar10 = (long *)param_2[1];
            plVar6 = (long *)*param_2;
            plVar9 = plVar10;
            if (plVar6 == plVar10) {
              plVar4 = plVar3;
              plVar8 = plVar6 + *(uint *)((long)param_2 + 0x14);
              goto LAB_00a3820c;
            }
            uVar7 = *(uint *)(param_2 + 2);
            plVar4 = plVar10 + uVar7;
            plVar8 = plVar4;
            if (plVar3 == plVar4) goto LAB_00a381ac;
            if (lVar12 + 2U < 2) goto LAB_00a3826c;
            goto LAB_00a38230;
          }
          plVar6 = (long *)*param_2;
          plVar9 = (long *)param_2[1];
          if (plVar6 == plVar9) {
            plVar4 = plVar6 + *(uint *)((long)param_2 + 0x14);
            plVar8 = plVar6 + *(uint *)((long)param_2 + 0x14);
            goto LAB_00a3820c;
          }
          plVar4 = plVar9 + *(uint *)(param_2 + 2);
          plVar8 = plVar4;
          plVar10 = plVar9;
        }
LAB_00a381ac:
        if (plVar8 == plVar4) goto LAB_00a38124;
        plVar13 = plVar13 + 1;
        plVar9 = plVar10;
      } while (plVar11 != plVar13);
    }
    uVar2 = 1;
  }
  else {
LAB_00a38124:
    uVar2 = 0;
  }
  return uVar2;
}

