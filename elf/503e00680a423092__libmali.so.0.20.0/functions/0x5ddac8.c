// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005ddac8
// address: 0x5ddac8
// body: available
// range: 0x5ddac8-0x5de0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5ddba4 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5de0bc to 0x5da844 FUN_005da844 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ddac8(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined8 param_8)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  size_t sVar7;
  long *plVar8;
  long lVar9;
  size_t sVar10;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar9 = param_4 / 2;
        plVar4 = param_1 + lVar9;
        plVar5 = param_2;
        for (lVar3 = (long)param_3 - (long)param_2 >> 3; 0 < lVar3; lVar3 = (lVar3 - lVar6) + -1) {
          plVar2 = (long *)*plVar4;
          if (*plVar2 == 0) {
            while( true ) {
              lVar6 = lVar3 >> 1;
              plVar8 = plVar5 + lVar6;
              if ((*(long *)plVar5[lVar6] != 0) ||
                 (((uVar1 = *(uint *)(plVar5[lVar6] + 0xc), uVar1 != 0 &&
                   (*(uint *)((long)plVar2 + 0xc) != 0)) && (uVar1 < *(uint *)((long)plVar2 + 0xc)))
                 )) break;
              lVar3 = lVar6;
              if (lVar6 == 0) goto LAB_005dddc8;
            }
          }
          else {
            while( true ) {
              lVar6 = lVar3 >> 1;
              plVar8 = plVar5 + lVar6;
              if ((*(long *)plVar5[lVar6] != 0) &&
                 (*(uint *)(plVar2 + 1) < *(uint *)((long *)plVar5[lVar6] + 1))) break;
              lVar3 = lVar6;
              if (lVar6 == 0) goto LAB_005dddc8;
            }
          }
          plVar5 = plVar8 + 1;
        }
LAB_005dddc8:
        lVar3 = (long)plVar5 - (long)param_2 >> 3;
      }
      else {
        lVar3 = param_5 / 2;
        plVar5 = param_2 + lVar3;
        plVar4 = param_1;
        for (lVar9 = (long)param_2 - (long)param_1 >> 3; 0 < lVar9; lVar9 = (lVar9 - lVar6) + -1) {
          plVar2 = (long *)*plVar5;
          if (*plVar2 == 0) {
            while( true ) {
              lVar6 = lVar9 >> 1;
              plVar8 = plVar4 + lVar6;
              if (((*(long *)plVar4[lVar6] != 0) || (*(uint *)((long)plVar2 + 0xc) == 0)) ||
                 ((uVar1 = *(uint *)(plVar4[lVar6] + 0xc), uVar1 == 0 ||
                  (uVar1 <= *(uint *)((long)plVar2 + 0xc))))) break;
              lVar9 = lVar6;
              if (lVar6 == 0) goto LAB_005ddecc;
            }
          }
          else {
            while( true ) {
              lVar6 = lVar9 >> 1;
              plVar8 = plVar4 + lVar6;
              if ((*(long *)plVar4[lVar6] != 0) &&
                 (*(uint *)(plVar2 + 1) <= *(uint *)((long *)plVar4[lVar6] + 1))) break;
              lVar9 = lVar6;
              if (lVar6 == 0) goto LAB_005ddecc;
            }
          }
          plVar4 = plVar8 + 1;
        }
LAB_005ddecc:
        lVar9 = (long)plVar4 - (long)param_1 >> 3;
      }
      param_4 = param_4 - lVar9;
      if ((lVar3 < param_4) && (lVar3 <= param_7)) {
        plVar2 = plVar4;
        if (lVar3 != 0) {
          sVar10 = (long)plVar5 - (long)param_2;
          if ((long)sVar10 >> 3 == 0) {
            sVar7 = (long)param_2 - (long)plVar4;
            if ((long)sVar7 >> 3 != 0) {
              memmove((void *)((long)plVar5 - sVar7),plVar4,sVar7);
            }
          }
          else {
            memmove(param_6,param_2,sVar10);
            sVar7 = (long)param_2 - (long)plVar4;
            if ((long)sVar7 >> 3 != 0) {
              memmove((void *)((long)plVar5 - sVar7),plVar4,sVar7);
            }
            plVar4 = memmove(plVar4,param_6,sVar10);
          }
          plVar2 = (long *)((long)plVar4 + sVar10);
        }
      }
      else if (param_7 < param_4) {
        FUN_005daec8(plVar4,param_2,plVar5);
        plVar2 = (long *)((long)plVar4 + ((long)plVar5 - (long)param_2));
      }
      else {
        plVar2 = plVar5;
        if (param_4 != 0) {
          sVar10 = (long)param_2 - (long)plVar4;
          if ((long)sVar10 >> 3 == 0) {
            plVar2 = (long *)((long)plVar5 - sVar10);
            if ((long)plVar5 - (long)param_2 >> 3 != 0) {
              plVar2 = (long *)((long)plVar5 - sVar10);
              plVar4 = memmove(plVar4,param_2,(long)plVar5 - (long)param_2);
            }
          }
          else {
            memmove(param_6,plVar4,sVar10);
            if ((long)plVar5 - (long)param_2 >> 3 != 0) {
              plVar4 = memmove(plVar4,param_2,(long)plVar5 - (long)param_2);
            }
            plVar2 = memmove((void *)((long)plVar5 - sVar10),param_6,sVar10);
          }
        }
      }
      FUN_005ddac8(param_1,plVar4,plVar2,lVar9,lVar3,param_6,param_7,param_8);
      FUN_005ddac8(plVar2,plVar5,param_3,param_4,param_5 - lVar3,param_6,param_7,param_8);
    }
    else {
      sVar10 = (long)param_3 - (long)param_2;
      if ((long)sVar10 >> 3 != 0) {
        memmove(param_6,param_2,sVar10);
      }
      plVar5 = (long *)((long)param_6 + sVar10);
      if (param_2 == param_1) {
        FUN_005da844(param_6,plVar5,param_3);
        return;
      }
      if (param_6 != plVar5) {
        plVar5 = plVar5 + -1;
        plVar4 = (long *)*plVar5;
        param_2 = param_2 + -1;
        param_3 = param_3 + -1;
        plVar2 = (long *)*param_2;
        if (*plVar4 == 0) goto LAB_005ddd20;
LAB_005ddce0:
        if (*plVar2 == 0) goto LAB_005ddd44;
        if (*(uint *)(plVar2 + 1) < *(uint *)(plVar4 + 1)) goto LAB_005ddd44;
        while (*param_3 = (long)plVar4, param_6 != plVar5) {
          plVar5 = plVar5 + -1;
          while( true ) {
            param_3 = param_3 + -1;
            plVar4 = (long *)*plVar5;
            plVar2 = (long *)*param_2;
            if (*plVar4 != 0) goto LAB_005ddce0;
LAB_005ddd20:
            if ((((*plVar2 != 0) || (*(uint *)((long)plVar4 + 0xc) == 0)) ||
                (*(uint *)((long)plVar2 + 0xc) == 0)) ||
               (*(uint *)((long)plVar2 + 0xc) <= *(uint *)((long)plVar4 + 0xc))) break;
LAB_005ddd44:
            *param_3 = (long)plVar2;
            if (param_2 == param_1) {
              sVar10 = (long)plVar5 + (8 - (long)param_6);
              if ((long)sVar10 >> 3 == 0) {
                return;
              }
              param_1 = (long *)((long)param_3 - sVar10);
              goto LAB_005ddb8c;
            }
            param_2 = param_2 + -1;
          }
        }
      }
    }
  }
  else {
    sVar10 = (long)param_2 - (long)param_1;
    if ((long)sVar10 >> 3 != 0) {
      memmove(param_6,param_1,sVar10);
    }
    if (param_6 != (long *)((long)param_6 + sVar10)) {
      plVar5 = (long *)((long)param_6 + sVar10);
      do {
        if (param_3 == param_2) {
          sVar10 = (long)plVar5 - (long)param_6;
          if ((long)sVar10 >> 3 == 0) {
            return;
          }
LAB_005ddb8c:
          memmove(param_1,param_6,sVar10);
          return;
        }
        plVar4 = (long *)*param_2;
        plVar2 = (long *)*param_6;
        if (*plVar4 == 0) {
          if (((*plVar2 == 0) && (*(uint *)((long)plVar4 + 0xc) != 0)) &&
             ((*(uint *)((long)plVar2 + 0xc) != 0 &&
              (*(uint *)((long)plVar4 + 0xc) < *(uint *)((long)plVar2 + 0xc))))) goto LAB_005ddd5c;
LAB_005ddb60:
          param_6 = param_6 + 1;
          plVar4 = plVar2;
        }
        else {
          if ((*plVar2 != 0) && (*(uint *)(plVar4 + 1) <= *(uint *)(plVar2 + 1))) goto LAB_005ddb60;
LAB_005ddd5c:
          param_2 = param_2 + 1;
        }
        *param_1 = (long)plVar4;
        param_1 = param_1 + 1;
      } while (plVar5 != param_6);
    }
  }
  return;
}

