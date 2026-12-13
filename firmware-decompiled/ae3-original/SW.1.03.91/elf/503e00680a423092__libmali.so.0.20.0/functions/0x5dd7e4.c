// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_005dd7e4
// address: 0x5dd7e4
// body: available
// range: 0x5dd7e4-0x5dda3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dd7e4(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  if (param_4 == 0) {
    return;
  }
  if (param_5 == 0) {
    return;
  }
  if (param_4 + param_5 != 2) {
    if (param_5 < param_4) {
      lVar10 = param_4 / 2;
      plVar4 = param_1 + lVar10;
      plVar3 = param_2;
      for (lVar5 = param_3 - (long)param_2 >> 3; 0 < lVar5; lVar5 = (lVar5 - lVar6) + -1) {
        plVar8 = (long *)*plVar4;
        if (*plVar8 == 0) {
          while( true ) {
            lVar6 = lVar5 >> 1;
            plVar9 = plVar3 + lVar6;
            if ((*(long *)plVar3[lVar6] != 0) ||
               (((uVar1 = *(uint *)(plVar3[lVar6] + 0xc), uVar1 != 0 &&
                 (*(uint *)((long)plVar8 + 0xc) != 0)) && (uVar1 < *(uint *)((long)plVar8 + 0xc)))))
            break;
            lVar5 = lVar6;
            if (lVar6 == 0) goto LAB_005dd874;
          }
        }
        else {
          while( true ) {
            lVar6 = lVar5 >> 1;
            plVar9 = plVar3 + lVar6;
            if ((*(long *)plVar3[lVar6] != 0) &&
               (*(uint *)(plVar8 + 1) < *(uint *)((long *)plVar3[lVar6] + 1))) break;
            lVar5 = lVar6;
            if (lVar6 == 0) goto LAB_005dd874;
          }
        }
        plVar3 = plVar9 + 1;
      }
LAB_005dd874:
      lVar6 = (long)plVar3 - (long)param_2;
      lVar5 = lVar6 >> 3;
    }
    else {
      lVar5 = param_5 / 2;
      lVar6 = lVar5 * 8;
      plVar3 = param_2 + lVar5;
      plVar4 = param_1;
      for (lVar10 = (long)param_2 - (long)param_1 >> 3; 0 < lVar10; lVar10 = (lVar10 - lVar7) + -1)
      {
        plVar8 = (long *)*plVar3;
        if (*plVar8 == 0) {
          while( true ) {
            lVar7 = lVar10 >> 1;
            plVar9 = plVar4 + lVar7;
            if ((((*(long *)plVar4[lVar7] != 0) || (*(uint *)((long)plVar8 + 0xc) == 0)) ||
                (uVar1 = *(uint *)(plVar4[lVar7] + 0xc), uVar1 == 0)) ||
               (uVar1 <= *(uint *)((long)plVar8 + 0xc))) break;
            lVar10 = lVar7;
            if (lVar7 == 0) goto LAB_005dd9a0;
          }
        }
        else {
          while( true ) {
            lVar7 = lVar10 >> 1;
            plVar9 = plVar4 + lVar7;
            if ((*(long *)plVar4[lVar7] != 0) &&
               (*(uint *)(plVar8 + 1) <= *(uint *)((long *)plVar4[lVar7] + 1))) break;
            lVar10 = lVar7;
            if (lVar7 == 0) goto LAB_005dd9a0;
          }
        }
        plVar4 = plVar9 + 1;
      }
LAB_005dd9a0:
      lVar10 = (long)plVar4 - (long)param_1 >> 3;
    }
    FUN_005daec8(plVar4,param_2,plVar3);
    FUN_005dd7e4(param_1,plVar4,(long)plVar4 + lVar6,lVar10,lVar5,param_6);
    FUN_005dd7e4((long)plVar4 + lVar6,plVar3,param_3,param_4 - lVar10,param_5 - lVar5,param_6);
    return;
  }
  plVar3 = (long *)*param_2;
  plVar4 = (long *)*param_1;
  if (*plVar3 == 0) {
    if (*plVar4 != 0) {
      return;
    }
    if (*(uint *)((long)plVar3 + 0xc) == 0) {
      return;
    }
    if (*(uint *)((long)plVar4 + 0xc) == 0) {
      return;
    }
    bVar2 = *(uint *)((long)plVar3 + 0xc) < *(uint *)((long)plVar4 + 0xc);
  }
  else {
    if (*plVar4 == 0) goto LAB_005dda10;
    bVar2 = *(uint *)(plVar4 + 1) < *(uint *)(plVar3 + 1);
  }
  if (!bVar2) {
    return;
  }
LAB_005dda10:
  *param_1 = (long)plVar3;
  *param_2 = (long)plVar4;
  return;
}

