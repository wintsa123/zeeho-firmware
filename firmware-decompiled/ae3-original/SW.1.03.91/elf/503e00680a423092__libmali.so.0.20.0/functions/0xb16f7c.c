// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b16f7c
// address: 0xb16f7c
// body: available
// range: 0xb16f7c-0xb172f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb1717c to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b16f7c(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined4 param_8)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  size_t sVar9;
  float fVar10;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar7 = param_4 / 2;
        plVar6 = param_1 + lVar7;
        plVar8 = param_2;
        for (lVar3 = (long)param_3 - (long)param_2 >> 3; 0 < lVar3; lVar3 = (lVar3 - lVar4) + -1) {
          while (lVar4 = lVar3 >> 1, *(float *)(plVar8[lVar4] + 0x74) <= *(float *)(*plVar6 + 0x74))
          {
            lVar3 = lVar4;
            if (lVar4 == 0) goto LAB_00b17244;
          }
          plVar8 = plVar8 + lVar4 + 1;
        }
LAB_00b17244:
        lVar3 = (long)plVar8 - (long)param_2 >> 3;
      }
      else {
        lVar3 = param_5 / 2;
        plVar8 = param_2 + lVar3;
        plVar6 = param_1;
        for (lVar7 = (long)param_2 - (long)param_1 >> 3; 0 < lVar7; lVar7 = (lVar7 - lVar1) + -1) {
          fVar10 = *(float *)(plVar6[lVar7 >> 1] + 0x74);
          lVar4 = lVar7 >> 1;
          while (lVar1 = lVar4, fVar10 < *(float *)(*plVar8 + 0x74)) {
            if (lVar1 == 0) goto LAB_00b172ec;
            lVar4 = lVar1 >> 1;
            lVar7 = lVar1;
            fVar10 = *(float *)(plVar6[lVar1 >> 1] + 0x74);
          }
          plVar6 = plVar6 + lVar1 + 1;
        }
LAB_00b172ec:
        lVar7 = (long)plVar6 - (long)param_1 >> 3;
      }
      uVar5 = FUN_00b16dfc(plVar6,param_2,plVar8,param_4 - lVar7,lVar3,param_6,param_7);
      FUN_00b16f7c(param_1,plVar6,uVar5,lVar7,lVar3,param_6,param_7,param_8);
      FUN_00b16f7c(uVar5,plVar8,param_3,param_4 - lVar7,param_5 - lVar3,param_6,param_7,param_8);
      return;
    }
    sVar9 = (long)param_3 - (long)param_2;
    if ((long)sVar9 >> 3 == 0) {
      if (param_2 == param_1) {
        return;
      }
    }
    else {
      memmove(param_6,param_2,sVar9);
      if (param_2 == param_1) {
        param_1 = (long *)((long)param_3 - sVar9);
        goto LAB_00b17164;
      }
    }
    if (param_6 != (long *)((long)param_6 + sVar9)) {
      param_2 = param_2 + -1;
      plVar6 = (long *)((long)param_6 + sVar9) + -1;
      lVar7 = *param_2;
      param_3 = param_3 + -1;
      lVar3 = *plVar6;
      if (*(float *)(lVar3 + 0x74) <= *(float *)(lVar7 + 0x74)) goto LAB_00b170c4;
      while( true ) {
        bVar2 = param_2 == param_1;
        *param_3 = lVar7;
        param_2 = param_2 + -1;
        if (bVar2) break;
        while( true ) {
          param_3 = param_3 + -1;
          lVar3 = *plVar6;
          lVar7 = *param_2;
          if (*(float *)(lVar7 + 0x74) < *(float *)(lVar3 + 0x74)) break;
LAB_00b170c4:
          bVar2 = param_6 == plVar6;
          *param_3 = lVar3;
          plVar6 = plVar6 + -1;
          if (bVar2) {
            return;
          }
        }
      }
      sVar9 = (long)plVar6 + (8 - (long)param_6);
      if ((long)sVar9 >> 3 != 0) {
        param_1 = (long *)((long)param_3 - sVar9);
        goto LAB_00b17164;
      }
    }
  }
  else {
    sVar9 = (long)param_2 - (long)param_1;
    if ((long)sVar9 >> 3 != 0) {
      memmove(param_6,param_1,sVar9);
    }
    if (param_6 != (long *)((long)param_6 + sVar9)) {
      plVar6 = (long *)((long)param_6 + sVar9);
      while (param_3 != param_2) {
        lVar3 = *param_6;
        if (*(float *)(lVar3 + 0x74) < *(float *)(*param_2 + 0x74)) {
          *param_1 = *param_2;
          param_2 = param_2 + 1;
        }
        else {
          param_6 = param_6 + 1;
          *param_1 = lVar3;
        }
        if (plVar6 == param_6) {
          return;
        }
        param_1 = param_1 + 1;
      }
      sVar9 = (long)plVar6 - (long)param_6;
      if ((long)sVar9 >> 3 != 0) {
LAB_00b17164:
        memmove(param_1,param_6,sVar9);
        return;
      }
    }
  }
  return;
}

