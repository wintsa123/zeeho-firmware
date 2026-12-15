// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00747964
// address: 0x747964
// body: available
// range: 0x747964-0x747f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x747ca8 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00747964(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined8 param_8)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *local_38;
  long *local_28;
  long local_18;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        local_18 = param_4 / 2;
        plVar3 = param_1 + local_18 * 3;
        local_38 = param_2;
        for (lVar8 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555; 0 < lVar8;
            lVar8 = (lVar8 - lVar6) + -1) {
          while( true ) {
            lVar6 = lVar8 >> 1;
            cVar1 = FUN_007465bc(local_38 + lVar6 * 3,plVar3);
            if (cVar1 != '\0') break;
            lVar8 = lVar6;
            if (lVar6 == 0) goto LAB_00747b84;
          }
          local_38 = local_38 + lVar6 * 3 + 3;
        }
LAB_00747b84:
        local_28 = local_38;
        local_38 = (long *)(((long)local_38 - (long)param_2 >> 3) * -0x5555555555555555);
      }
      else {
        local_38 = (long *)(param_5 / 2);
        local_28 = param_2 + (long)local_38 * 3;
        plVar3 = param_1;
        for (lVar8 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555; 0 < lVar8;
            lVar8 = (lVar8 - lVar6) + -1) {
          while( true ) {
            lVar6 = lVar8 >> 1;
            cVar1 = FUN_007465bc(local_28,plVar3 + lVar6 * 3);
            if (cVar1 == '\0') break;
            lVar8 = lVar6;
            if (lVar6 == 0) goto LAB_00747d44;
          }
          plVar3 = plVar3 + lVar6 * 3 + 3;
        }
LAB_00747d44:
        local_18 = ((long)plVar3 - (long)param_1 >> 3) * -0x5555555555555555;
      }
      param_4 = param_4 - local_18;
      if (((long)local_38 < param_4) && ((long)local_38 <= param_7)) {
        plVar7 = plVar3;
        if (local_38 != (long *)0x0) {
          sVar5 = (long)local_28 - (long)param_2;
          if (((long)sVar5 >> 3) * -0x5555555555555555 == 0) {
            sVar4 = (long)param_2 - (long)plVar3;
            if (((long)sVar4 >> 3) * -0x5555555555555555 != 0) {
              memmove((void *)((long)local_28 - sVar4),plVar3,sVar4);
            }
          }
          else {
            memmove(param_6,param_2,sVar5);
            sVar4 = (long)param_2 - (long)plVar3;
            if (((long)sVar4 >> 3) * -0x5555555555555555 != 0) {
              memmove((void *)((long)local_28 - sVar4),plVar3,sVar4);
            }
            memmove(plVar3,param_6,sVar5);
          }
          plVar7 = (long *)((long)plVar3 + sVar5);
        }
      }
      else if (param_7 < param_4) {
        plVar7 = (long *)((long)plVar3 + ((long)local_28 - (long)param_2));
        FUN_00747698(plVar3,param_2,local_28);
      }
      else {
        plVar7 = local_28;
        if (param_4 != 0) {
          sVar5 = (long)param_2 - (long)plVar3;
          if (((long)sVar5 >> 3) * -0x5555555555555555 == 0) {
            if (((long)local_28 - (long)param_2 >> 3) * -0x5555555555555555 == 0) {
              plVar7 = (long *)((long)local_28 - sVar5);
            }
            else {
              plVar7 = (long *)((long)local_28 - sVar5);
              memmove(plVar3,param_2,(long)local_28 - (long)param_2);
            }
          }
          else {
            memmove(param_6,plVar3,sVar5);
            if (((long)local_28 - (long)param_2 >> 3) * -0x5555555555555555 != 0) {
              memmove(plVar3,param_2,(long)local_28 - (long)param_2);
            }
            plVar7 = (long *)((long)local_28 - sVar5);
            memmove(plVar7,param_6,sVar5);
          }
        }
      }
      FUN_00747964(param_1,plVar3,plVar7,local_18,local_38,param_6,param_7,param_8);
      FUN_00747964(plVar7,local_28,param_3,param_4,param_5 - (long)local_38,param_6,param_7,param_8)
      ;
      return;
    }
    sVar5 = (long)param_3 - (long)param_2;
    if (((long)sVar5 >> 3) * -0x5555555555555555 == 0) {
      if (param_2 == param_1) {
        return;
      }
    }
    else {
      memmove(param_6,param_2,sVar5);
      if (param_2 == param_1) {
        param_1 = (long *)((long)param_3 - sVar5);
        goto LAB_00747c90;
      }
    }
    if (param_6 != (long *)((long)param_6 + sVar5)) {
      param_2 = param_2 + -3;
      plVar2 = (long *)((long)param_6 + sVar5) + -3;
      param_3 = param_3 + -3;
      plVar3 = plVar2;
      plVar7 = param_2;
      if (*param_2 <= *plVar2) goto LAB_00747adc;
      while( true ) {
        lVar8 = plVar7[1];
        param_2 = plVar7 + -3;
        *param_3 = *plVar7;
        param_3[1] = lVar8;
        param_3[2] = plVar7[2];
        if (plVar7 == param_1) break;
        while( true ) {
          param_3 = param_3 + -3;
          plVar3 = plVar2;
          plVar7 = param_2;
          if (*plVar2 < *param_2) break;
LAB_00747adc:
          lVar8 = plVar3[1];
          plVar2 = plVar3 + -3;
          *param_3 = *plVar3;
          param_3[1] = lVar8;
          param_3[2] = plVar3[2];
          if (param_6 == plVar3) {
            return;
          }
        }
      }
      sVar5 = (long)plVar2 + (0x18 - (long)param_6);
      if (((long)sVar5 >> 3) * -0x5555555555555555 != 0) {
        param_1 = (long *)((long)param_3 - sVar5);
        goto LAB_00747c90;
      }
    }
  }
  else {
    sVar5 = (long)param_2 - (long)param_1;
    if (((long)sVar5 >> 3) * -0x5555555555555555 != 0) {
      memmove(param_6,param_1,sVar5);
    }
    if (param_6 != (long *)((long)param_6 + sVar5)) {
      plVar3 = (long *)((long)param_6 + sVar5);
      while (param_3 != param_2) {
        if (*param_2 < *param_6) {
          lVar8 = param_2[1];
          *param_1 = *param_2;
          param_1[1] = lVar8;
          param_1[2] = param_2[2];
          param_2 = param_2 + 3;
          plVar7 = param_6;
        }
        else {
          lVar8 = param_6[1];
          plVar7 = param_6 + 3;
          *param_1 = *param_6;
          param_1[1] = lVar8;
          param_1[2] = param_6[2];
        }
        if (plVar3 == plVar7) {
          return;
        }
        param_1 = param_1 + 3;
        param_6 = plVar7;
      }
      sVar5 = (long)plVar3 - (long)param_6;
      if (((long)sVar5 >> 3) * -0x5555555555555555 != 0) {
LAB_00747c90:
        memmove(param_1,param_6,sVar5);
        return;
      }
    }
  }
  return;
}

