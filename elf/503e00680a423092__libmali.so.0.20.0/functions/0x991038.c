// 功能：功能未能确认；函数体调用了 FUN_00990c2c、FUN_00991038。
// rea decompile_all
// name: FUN_00991038
// address: 0x991038
// body: available
// range: 0x991038-0x991217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00991038(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      lVar6 = *param_1;
      if (*(uint *)(*param_2 + 8) < *(uint *)(lVar6 + 8)) {
        *param_1 = *param_2;
        *param_2 = lVar6;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar6 = param_4 / 2;
        plVar8 = param_1 + lVar6;
        plVar4 = param_2;
        for (lVar5 = param_3 - (long)param_2 >> 3; 0 < lVar5; lVar5 = (lVar5 - lVar3) + -1) {
          uVar1 = *(uint *)(plVar4[lVar5 >> 1] + 8);
          lVar7 = lVar5 >> 1;
          while (lVar3 = lVar7, *(uint *)(*plVar8 + 8) <= uVar1) {
            if (lVar3 == 0) goto LAB_009910e8;
            lVar7 = lVar3 >> 1;
            lVar5 = lVar3;
            uVar1 = *(uint *)(plVar4[lVar3 >> 1] + 8);
          }
          plVar4 = plVar4 + lVar3 + 1;
        }
LAB_009910e8:
        lVar5 = (long)plVar4 - (long)param_2;
        lVar7 = lVar5 >> 3;
      }
      else {
        lVar7 = param_5 / 2;
        lVar5 = lVar7 * 8;
        plVar4 = param_2 + lVar7;
        plVar8 = param_1;
        for (lVar6 = (long)param_2 - (long)param_1 >> 3; 0 < lVar6; lVar6 = (lVar6 - lVar2) + -1) {
          uVar1 = *(uint *)(plVar8[lVar6 >> 1] + 8);
          lVar3 = lVar6 >> 1;
          while (lVar2 = lVar3, *(uint *)(*plVar4 + 8) < uVar1) {
            if (lVar2 == 0) goto LAB_009911e4;
            lVar3 = lVar2 >> 1;
            lVar6 = lVar2;
            uVar1 = *(uint *)(plVar8[lVar2 >> 1] + 8);
          }
          plVar8 = plVar8 + lVar2 + 1;
        }
LAB_009911e4:
        lVar6 = (long)plVar8 - (long)param_1 >> 3;
      }
      FUN_00990c2c(plVar8,param_2,plVar4,0);
      FUN_00991038(param_1,plVar8,(long)plVar8 + lVar5,lVar6,lVar7,param_6);
      FUN_00991038((long)plVar8 + lVar5,plVar4,param_3,param_4 - lVar6,param_5 - lVar7,param_6);
    }
  }
  return;
}

