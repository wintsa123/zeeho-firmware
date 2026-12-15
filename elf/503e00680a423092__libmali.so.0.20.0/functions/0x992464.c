// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00992464
// address: 0x992464
// body: available
// range: 0x992464-0x9927df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x992664 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00992464(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined4 param_8)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  size_t sVar10;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar8 = param_4 / 2;
        plVar7 = param_1 + lVar8;
        plVar9 = param_2;
        for (lVar4 = (long)param_3 - (long)param_2 >> 3; 0 < lVar4; lVar4 = (lVar4 - lVar5) + -1) {
          while (lVar5 = lVar4 >> 1, *(uint *)(*plVar7 + 8) <= *(uint *)(plVar9[lVar5] + 8)) {
            lVar4 = lVar5;
            if (lVar5 == 0) goto LAB_0099272c;
          }
          plVar9 = plVar9 + lVar5 + 1;
        }
LAB_0099272c:
        lVar4 = (long)plVar9 - (long)param_2 >> 3;
      }
      else {
        lVar4 = param_5 / 2;
        plVar9 = param_2 + lVar4;
        plVar7 = param_1;
        for (lVar8 = (long)param_2 - (long)param_1 >> 3; 0 < lVar8; lVar8 = (lVar8 - lVar2) + -1) {
          uVar1 = *(uint *)(plVar7[lVar8 >> 1] + 8);
          lVar5 = lVar8 >> 1;
          while (lVar2 = lVar5, *(uint *)(*plVar9 + 8) < uVar1) {
            if (lVar2 == 0) goto LAB_009927d4;
            lVar5 = lVar2 >> 1;
            lVar8 = lVar2;
            uVar1 = *(uint *)(plVar7[lVar2 >> 1] + 8);
          }
          plVar7 = plVar7 + lVar2 + 1;
        }
LAB_009927d4:
        lVar8 = (long)plVar7 - (long)param_1 >> 3;
      }
      uVar6 = FUN_009922e4(plVar7,param_2,plVar9,param_4 - lVar8,lVar4,param_6,param_7);
      FUN_00992464(param_1,plVar7,uVar6,lVar8,lVar4,param_6,param_7,param_8);
      FUN_00992464(uVar6,plVar9,param_3,param_4 - lVar8,param_5 - lVar4,param_6,param_7,param_8);
      return;
    }
    sVar10 = (long)param_3 - (long)param_2;
    if ((long)sVar10 >> 3 == 0) {
      if (param_2 == param_1) {
        return;
      }
    }
    else {
      memmove(param_6,param_2,sVar10);
      if (param_2 == param_1) {
        param_1 = (long *)((long)param_3 - sVar10);
        goto LAB_0099264c;
      }
    }
    if (param_6 != (long *)((long)param_6 + sVar10)) {
      param_2 = param_2 + -1;
      plVar7 = (long *)((long)param_6 + sVar10) + -1;
      lVar8 = *param_2;
      param_3 = param_3 + -1;
      lVar4 = *plVar7;
      if (*(uint *)(lVar8 + 8) <= *(uint *)(lVar4 + 8)) goto LAB_009925ac;
      while( true ) {
        bVar3 = param_2 == param_1;
        *param_3 = lVar8;
        param_2 = param_2 + -1;
        if (bVar3) break;
        while( true ) {
          param_3 = param_3 + -1;
          lVar4 = *plVar7;
          lVar8 = *param_2;
          if (*(uint *)(lVar4 + 8) < *(uint *)(lVar8 + 8)) break;
LAB_009925ac:
          bVar3 = param_6 == plVar7;
          *param_3 = lVar4;
          plVar7 = plVar7 + -1;
          if (bVar3) {
            return;
          }
        }
      }
      sVar10 = (long)plVar7 + (8 - (long)param_6);
      if ((long)sVar10 >> 3 != 0) {
        param_1 = (long *)((long)param_3 - sVar10);
        goto LAB_0099264c;
      }
    }
  }
  else {
    sVar10 = (long)param_2 - (long)param_1;
    if ((long)sVar10 >> 3 != 0) {
      memmove(param_6,param_1,sVar10);
    }
    if (param_6 != (long *)((long)param_6 + sVar10)) {
      plVar7 = (long *)((long)param_6 + sVar10);
      while (param_3 != param_2) {
        lVar4 = *param_6;
        if (*(uint *)(*param_2 + 8) < *(uint *)(lVar4 + 8)) {
          *param_1 = *param_2;
          param_2 = param_2 + 1;
        }
        else {
          param_6 = param_6 + 1;
          *param_1 = lVar4;
        }
        if (plVar7 == param_6) {
          return;
        }
        param_1 = param_1 + 1;
      }
      sVar10 = (long)plVar7 - (long)param_6;
      if ((long)sVar10 >> 3 != 0) {
LAB_0099264c:
        memmove(param_1,param_6,sVar10);
        return;
      }
    }
  }
  return;
}

