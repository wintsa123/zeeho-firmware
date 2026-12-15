// 功能：功能未能确认；函数体调用了 FUN_00fa718c、FUN_00fa7390。
// rea decompile_all
// name: FUN_00fa7390
// address: 0xfa7390
// body: available
// range: 0xfa7390-0xfa7633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa7390(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      lVar9 = param_1[4];
      if ((ulong)(*(long *)(param_2[4] + 0xb8) + *param_2) <
          (ulong)(*(long *)(lVar9 + 0xb8) + *param_1)) {
        lVar6 = param_2[1];
        lVar5 = *param_1;
        lVar7 = param_1[1];
        *param_1 = *param_2;
        param_1[1] = lVar6;
        lVar2 = param_2[3];
        lVar6 = param_1[2];
        lVar3 = param_1[3];
        param_1[2] = param_2[2];
        param_1[3] = lVar2;
        param_1[4] = param_2[4];
        param_2[4] = lVar9;
        *param_2 = lVar5;
        param_2[1] = lVar7;
        param_2[2] = lVar6;
        param_2[3] = lVar3;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar9 = param_4 / 2;
        plVar10 = param_1 + lVar9 * 5;
        plVar8 = param_2;
        for (lVar5 = (param_3 - (long)param_2 >> 3) * -0x3333333333333333; 0 < lVar5;
            lVar5 = (lVar5 - lVar7) + -1) {
          lVar6 = lVar5 >> 1;
          plVar4 = plVar8 + lVar6 * 5;
          uVar1 = *(long *)(plVar4[4] + 0xb8) + plVar8[lVar6 * 5];
          while (lVar7 = lVar6, (ulong)(*(long *)(plVar10[4] + 0xb8) + *plVar10) <= uVar1) {
            if (lVar7 == 0) goto LAB_00fa7474;
            lVar6 = lVar7 >> 1;
            plVar4 = plVar8 + lVar6 * 5;
            uVar1 = *(long *)(plVar4[4] + 0xb8) + plVar8[lVar6 * 5];
            lVar5 = lVar7;
          }
          plVar8 = plVar4 + 5;
        }
LAB_00fa7474:
        lVar5 = (long)plVar8 - (long)param_2;
        lVar6 = (lVar5 >> 3) * -0x3333333333333333;
      }
      else {
        lVar6 = param_5 / 2;
        lVar5 = lVar6 * 0x28;
        plVar8 = param_2 + lVar6 * 5;
        plVar10 = param_1;
        for (lVar9 = ((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333; 0 < lVar9;
            lVar9 = (lVar9 - lVar2) + -1) {
          lVar7 = lVar9 >> 1;
          plVar4 = plVar10 + lVar7 * 5;
          uVar1 = *(long *)(plVar4[4] + 0xb8) + plVar10[lVar7 * 5];
          while (lVar2 = lVar7, (ulong)(*(long *)(plVar8[4] + 0xb8) + *plVar8) < uVar1) {
            if (lVar2 == 0) goto LAB_00fa75ac;
            lVar7 = lVar2 >> 1;
            plVar4 = plVar10 + lVar7 * 5;
            uVar1 = *(long *)(plVar4[4] + 0xb8) + plVar10[lVar7 * 5];
            lVar9 = lVar2;
          }
          plVar10 = plVar4 + 5;
        }
LAB_00fa75ac:
        lVar9 = ((long)plVar10 - (long)param_1 >> 3) * -0x3333333333333333;
      }
      FUN_00fa718c(plVar10,param_2,plVar8);
      FUN_00fa7390(param_1,plVar10,(long)plVar10 + lVar5,lVar9,lVar6,param_6);
      FUN_00fa7390((long)plVar10 + lVar5,plVar8,param_3,param_4 - lVar9,param_5 - lVar6,param_6);
    }
  }
  return;
}

