// 功能：功能未能确认；函数体调用了 FUN_007465bc、FUN_00747698。
// rea decompile_all
// name: FUN_00748020
// address: 0x748020
// body: available
// range: 0x748020-0x748233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00748020(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      if (*param_2 < *param_1) {
        lVar6 = param_2[1];
        lVar4 = *param_1;
        lVar7 = param_1[1];
        *param_1 = *param_2;
        param_1[1] = lVar6;
        lVar6 = param_1[2];
        param_1[2] = param_2[2];
        param_2[2] = lVar6;
        *param_2 = lVar4;
        param_2[1] = lVar7;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar4 = param_4 / 2;
        plVar2 = param_1 + lVar4 * 3;
        plVar3 = param_2;
        for (lVar6 = (param_3 - (long)param_2 >> 3) * -0x5555555555555555; 0 < lVar6;
            lVar6 = (lVar6 - lVar7) + -1) {
          while( true ) {
            lVar7 = lVar6 >> 1;
            cVar1 = FUN_007465bc(plVar3 + lVar7 * 3,plVar2);
            if (cVar1 != '\0') break;
            lVar6 = lVar7;
            if (lVar7 == 0) goto LAB_007480e0;
          }
          plVar3 = plVar3 + lVar7 * 3 + 3;
        }
LAB_007480e0:
        lVar6 = (long)plVar3 - (long)param_2;
        lVar7 = (lVar6 >> 3) * -0x5555555555555555;
      }
      else {
        lVar7 = param_5 / 2;
        lVar6 = lVar7 * 0x18;
        plVar3 = param_2 + lVar7 * 3;
        plVar2 = param_1;
        for (lVar4 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555; 0 < lVar4;
            lVar4 = (lVar4 - lVar5) + -1) {
          while( true ) {
            lVar5 = lVar4 >> 1;
            cVar1 = FUN_007465bc(plVar3,plVar2 + lVar5 * 3);
            if (cVar1 == '\0') break;
            lVar4 = lVar5;
            if (lVar5 == 0) goto LAB_007481d4;
          }
          plVar2 = plVar2 + lVar5 * 3 + 3;
        }
LAB_007481d4:
        lVar4 = ((long)plVar2 - (long)param_1 >> 3) * -0x5555555555555555;
      }
      FUN_00747698(plVar2,param_2,plVar3);
      FUN_00748020(param_1,plVar2,(long)plVar2 + lVar6,lVar4,lVar7,param_6);
      FUN_00748020((long)plVar2 + lVar6,plVar3,param_3,param_4 - lVar4,param_5 - lVar7,param_6);
    }
  }
  return;
}

