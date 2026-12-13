// 功能：功能未能确认；函数体调用了 FUN_00b15744、FUN_00b15b50。
// rea decompile_all
// name: FUN_00b15b50
// address: 0xb15b50
// body: available
// range: 0xb15b50-0xb15d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b15b50(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  float fVar8;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      lVar5 = *param_1;
      if (*(float *)(lVar5 + 0x74) < *(float *)(*param_2 + 0x74)) {
        *param_1 = *param_2;
        *param_2 = lVar5;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar5 = param_4 / 2;
        plVar7 = param_1 + lVar5;
        plVar3 = param_2;
        for (lVar4 = param_3 - (long)param_2 >> 3; 0 < lVar4; lVar4 = (lVar4 - lVar2) + -1) {
          fVar8 = *(float *)(plVar3[lVar4 >> 1] + 0x74);
          lVar6 = lVar4 >> 1;
          while (lVar2 = lVar6, fVar8 <= *(float *)(*plVar7 + 0x74)) {
            if (lVar2 == 0) goto LAB_00b15c00;
            lVar6 = lVar2 >> 1;
            lVar4 = lVar2;
            fVar8 = *(float *)(plVar3[lVar2 >> 1] + 0x74);
          }
          plVar3 = plVar3 + lVar2 + 1;
        }
LAB_00b15c00:
        lVar4 = (long)plVar3 - (long)param_2;
        lVar6 = lVar4 >> 3;
      }
      else {
        lVar6 = param_5 / 2;
        lVar4 = lVar6 * 8;
        plVar3 = param_2 + lVar6;
        plVar7 = param_1;
        for (lVar5 = (long)param_2 - (long)param_1 >> 3; 0 < lVar5; lVar5 = (lVar5 - lVar1) + -1) {
          fVar8 = *(float *)(plVar7[lVar5 >> 1] + 0x74);
          lVar2 = lVar5 >> 1;
          while (lVar1 = lVar2, fVar8 < *(float *)(*plVar3 + 0x74)) {
            if (lVar1 == 0) goto LAB_00b15cfc;
            lVar2 = lVar1 >> 1;
            lVar5 = lVar1;
            fVar8 = *(float *)(plVar7[lVar1 >> 1] + 0x74);
          }
          plVar7 = plVar7 + lVar1 + 1;
        }
LAB_00b15cfc:
        lVar5 = (long)plVar7 - (long)param_1 >> 3;
      }
      FUN_00b15744(plVar7,param_2,plVar3,0);
      FUN_00b15b50(param_1,plVar7,(long)plVar7 + lVar4,lVar5,lVar6,param_6);
      FUN_00b15b50((long)plVar7 + lVar4,plVar3,param_3,param_4 - lVar5,param_5 - lVar6,param_6);
    }
  }
  return;
}

