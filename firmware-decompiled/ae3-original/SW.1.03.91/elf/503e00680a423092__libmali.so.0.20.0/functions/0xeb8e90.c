// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00eb8e90
// address: 0xeb8e90
// body: available
// range: 0xeb8e90-0xeb90b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00eb8e90(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  while( true ) {
    if (param_1 == param_2) {
      return 1;
    }
    if (*param_1 != *param_3) break;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
  plVar1 = (long *)((long)param_3 + ((long)param_2 - (long)param_1));
  plVar7 = param_1;
  do {
    lVar2 = (long)plVar7 - (long)param_1;
    plVar4 = param_1;
    if (lVar2 >> 5 < 1) {
LAB_00eb8f64:
      lVar2 = lVar2 >> 3;
      if (lVar2 == 2) {
        lVar2 = *plVar7;
LAB_00eb9060:
        if (*plVar4 != lVar2) {
          plVar4 = plVar4 + 1;
LAB_00eb9030:
          if (*plVar4 != lVar2) goto LAB_00eb8f7c;
        }
        goto joined_r0x00eb9014;
      }
      if (lVar2 == 3) {
        lVar2 = *plVar7;
        if (*plVar4 == lVar2) goto joined_r0x00eb9014;
        plVar4 = plVar4 + 1;
        goto LAB_00eb9060;
      }
      if (lVar2 == 1) {
        lVar2 = *plVar7;
        goto LAB_00eb9030;
      }
LAB_00eb8f7c:
      if (plVar1 == param_3) {
        return 0;
      }
      lVar2 = 0;
      plVar4 = param_3;
      do {
        plVar3 = plVar4 + 1;
        if (*plVar4 == *plVar7) {
          lVar2 = lVar2 + 1;
        }
        plVar4 = plVar3;
      } while (plVar1 != plVar3);
      if (lVar2 == 0) {
        return 0;
      }
      if (param_2 == plVar7) {
        return 0;
      }
      lVar5 = 0;
      plVar4 = plVar7;
      do {
        plVar3 = plVar4 + 1;
        if (*plVar4 == *plVar7) {
          lVar5 = lVar5 + 1;
        }
        plVar4 = plVar3;
      } while (param_2 != plVar3);
      if (lVar5 != lVar2) {
        return 0;
      }
    }
    else {
      lVar5 = *plVar7;
      if (*param_1 != lVar5) {
        if (lVar5 == param_1[1]) {
          plVar4 = param_1 + 1;
        }
        else if (lVar5 == param_1[2]) {
          plVar4 = param_1 + 2;
        }
        else {
          if (lVar5 != param_1[3]) {
            plVar3 = param_1 + (lVar2 >> 5) * 4;
            plVar6 = param_1;
            while (plVar4 = plVar6 + 4, plVar3 != plVar4) {
              if (lVar5 == plVar6[4]) goto joined_r0x00eb9014;
              if (lVar5 == plVar6[5]) {
                plVar4 = plVar6 + 5;
                goto joined_r0x00eb9014;
              }
              if (lVar5 == plVar6[6]) {
                plVar4 = plVar6 + 6;
                goto joined_r0x00eb9014;
              }
              if (lVar5 == plVar6[7]) {
                plVar4 = plVar6 + 7;
                goto joined_r0x00eb9014;
              }
              plVar6 = plVar4;
            }
            lVar2 = (long)plVar7 - (long)plVar3;
            plVar4 = plVar3;
            goto LAB_00eb8f64;
          }
          plVar4 = param_1 + 3;
        }
      }
joined_r0x00eb9014:
      if (plVar7 == plVar4) goto LAB_00eb8f7c;
    }
    plVar7 = plVar7 + 1;
    if (param_2 == plVar7) {
      return 1;
    }
  } while( true );
}

