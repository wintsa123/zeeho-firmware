// 功能：功能未能确认；函数体调用了 FUN_005df3fc。
// rea decompile_all
// name: FUN_005e51a4
// address: 0x5e51a4
// body: available
// range: 0x5e51a4-0x5e53af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005e51a4(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0 < lVar3 >> 6) {
    lVar5 = *param_3;
    plVar7 = param_1 + 6;
    plVar4 = param_1 + 4;
    plVar6 = param_1 + 2;
    plVar1 = param_1 + (lVar3 >> 6) * 8;
    do {
      if (*param_1 == lVar5) {
        iVar8 = (int)param_3[1];
        if (((int)param_1[1] == iVar8) &&
           (*(int *)((long)param_1 + 0xc) == *(int *)((long)param_3 + 0xc))) {
          return param_1;
        }
        if (lVar5 == *plVar6) goto LAB_005e52e0;
        if (*plVar4 == lVar5) goto LAB_005e5310;
LAB_005e5280:
        lVar3 = *plVar7;
joined_r0x005e5288:
        if (lVar3 == lVar5) {
LAB_005e528c:
          if (((int)param_1[7] == iVar8) &&
             (*(int *)((long)param_1 + 0x3c) == *(int *)((long)param_3 + 0xc))) {
            return plVar7;
          }
        }
      }
      else {
        if (*plVar6 == lVar5) {
          iVar8 = (int)param_3[1];
LAB_005e52e0:
          if (((int)param_1[3] == iVar8) &&
             (*(int *)((long)param_1 + 0x1c) == *(int *)((long)param_3 + 0xc))) {
            return plVar6;
          }
        }
        if (lVar5 == *plVar4) {
LAB_005e5310:
          iVar8 = (int)param_3[1];
          if ((int)param_1[5] != iVar8) goto LAB_005e5280;
          if (*(int *)((long)param_1 + 0x2c) == *(int *)((long)param_3 + 0xc)) {
            return plVar4;
          }
          lVar3 = *plVar7;
          goto joined_r0x005e5288;
        }
        if (*plVar7 == lVar5) {
          iVar8 = (int)param_3[1];
          goto LAB_005e528c;
        }
      }
      param_1 = param_1 + 8;
      plVar7 = plVar7 + 8;
      plVar4 = plVar4 + 8;
      plVar6 = plVar6 + 8;
    } while (param_1 != plVar1);
    lVar3 = (long)param_2 - (long)param_1;
  }
  lVar3 = lVar3 >> 4;
  if (lVar3 != 2) {
    if (lVar3 != 3) {
      if (lVar3 != 1) {
        return param_2;
      }
      goto LAB_005e538c;
    }
    cVar2 = FUN_005df3fc(param_1,param_3);
    if (cVar2 != '\0') {
      return param_1;
    }
    param_1 = param_1 + 2;
  }
  cVar2 = FUN_005df3fc(param_1,param_3);
  if (cVar2 != '\0') {
    return param_1;
  }
  param_1 = param_1 + 2;
LAB_005e538c:
  cVar2 = FUN_005df3fc(param_1,param_3);
  if (cVar2 != '\0') {
    param_2 = param_1;
  }
  return param_2;
}

