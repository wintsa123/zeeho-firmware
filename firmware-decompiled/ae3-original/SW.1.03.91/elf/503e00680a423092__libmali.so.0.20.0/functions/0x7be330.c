// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007be330
// address: 0x7be330
// body: available
// range: 0x7be330-0x7be6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7be5f8 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x7be6ac to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007be330(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined1 param_8)

{
  long *plVar1;
  bool bVar2;
  void *__dest;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  size_t sVar9;
  long *local_10;
  
  local_10 = param_2;
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_007be46c;
      do {
        lVar8 = param_4 / 2;
        plVar3 = param_1 + lVar8;
        lVar6 = (long)param_3 - (long)param_2 >> 3;
        local_10 = param_2;
        while (0 < lVar6) {
          lVar4 = lVar6 >> 1;
          lVar5 = lVar4;
          if (*(uint *)(local_10[lVar4] + 0x28) < *(uint *)(*plVar3 + 0x28)) {
            lVar5 = lVar6;
          }
          else {
            while( true ) {
              lVar4 = lVar5 >> 1;
              if (lVar5 == 0) goto LAB_007be3ec;
              if (*(uint *)(local_10[lVar4] + 0x28) < *(uint *)(*plVar3 + 0x28)) break;
              lVar5 = lVar4;
            }
          }
          local_10 = local_10 + lVar4 + 1;
          lVar6 = (lVar5 - lVar4) + -1;
        }
LAB_007be3ec:
        lVar6 = (long)local_10 - (long)param_2 >> 3;
        plVar7 = param_1;
        while( true ) {
          param_4 = param_4 - lVar8;
          param_5 = param_5 - lVar6;
          param_1 = (long *)FUN_007be1b8(plVar3,param_2,local_10,param_4,lVar6,param_6,param_7);
          FUN_007be330(plVar7,plVar3,param_1,lVar8,lVar6,param_6,param_7,param_8);
          if ((param_4 <= param_7) && (param_4 <= param_5)) goto LAB_007be600;
          if (param_5 <= param_7) goto LAB_007be520;
          param_2 = local_10;
          if (param_5 < param_4) break;
LAB_007be46c:
          lVar6 = param_5 / 2;
          local_10 = param_2 + lVar6;
          lVar8 = (long)param_2 - (long)param_1 >> 3;
          plVar3 = param_1;
          while (0 < lVar8) {
            lVar4 = lVar8 >> 1;
            lVar5 = lVar4;
            if (*(uint *)(*local_10 + 0x28) < *(uint *)(plVar3[lVar4] + 0x28)) {
              while( true ) {
                lVar4 = lVar5 >> 1;
                if (lVar5 == 0) goto LAB_007be4d0;
                if (*(uint *)(plVar3[lVar4] + 0x28) <= *(uint *)(*local_10 + 0x28)) break;
                lVar5 = lVar4;
              }
            }
            else {
              lVar5 = lVar8;
            }
            plVar3 = plVar3 + lVar4 + 1;
            lVar8 = (lVar5 - lVar4) + -1;
          }
LAB_007be4d0:
          lVar8 = (long)plVar3 - (long)param_1 >> 3;
          plVar7 = param_1;
        }
      } while( true );
    }
LAB_007be520:
    sVar9 = (long)param_3 - (long)local_10;
    if ((long)sVar9 >> 3 == 0) {
      if (param_1 == local_10) {
        return;
      }
    }
    else {
      memmove(param_6,local_10,sVar9);
      if (param_1 == local_10) {
        __dest = (void *)((long)param_3 - sVar9);
        goto LAB_007be5e0;
      }
    }
    if (param_6 != (long *)((long)param_6 + sVar9)) {
      local_10 = local_10 + -1;
      plVar3 = (long *)((long)param_6 + sVar9) + -1;
      lVar8 = *local_10;
      lVar6 = *plVar3;
      param_3 = param_3 + -1;
      if (*(uint *)(lVar8 + 0x28) <= *(uint *)(lVar6 + 0x28)) goto LAB_007be59c;
      while( true ) {
        bVar2 = param_1 == local_10;
        *param_3 = lVar8;
        local_10 = local_10 + -1;
        if (bVar2) break;
        while( true ) {
          lVar6 = *plVar3;
          param_3 = param_3 + -1;
          lVar8 = *local_10;
          if (*(uint *)(lVar6 + 0x28) < *(uint *)(lVar8 + 0x28)) break;
LAB_007be59c:
          bVar2 = param_6 == plVar3;
          *param_3 = lVar6;
          plVar3 = plVar3 + -1;
          if (bVar2) {
            return;
          }
        }
      }
      sVar9 = (long)plVar3 + (8 - (long)param_6);
      if ((long)sVar9 >> 3 != 0) {
        __dest = (void *)((long)param_3 - sVar9);
LAB_007be5e0:
        memmove(__dest,param_6,sVar9);
        return;
      }
    }
  }
  else {
LAB_007be600:
    sVar9 = (long)local_10 - (long)param_1;
    if ((long)sVar9 >> 3 != 0) {
      memmove(param_6,param_1,sVar9);
    }
    plVar3 = (long *)((long)param_6 + sVar9);
    if ((param_6 != plVar3) && (plVar7 = param_1, param_3 != local_10)) {
      do {
        lVar8 = *param_6;
        lVar6 = *local_10;
        plVar1 = local_10 + 1;
        if (*(uint *)(lVar8 + 0x28) <= *(uint *)(*local_10 + 0x28)) {
          param_6 = param_6 + 1;
          lVar6 = lVar8;
          plVar1 = local_10;
        }
        local_10 = plVar1;
        param_1 = plVar7 + 1;
        *plVar7 = lVar6;
      } while ((param_3 != local_10) && (plVar7 = param_1, plVar3 != param_6));
    }
    if ((plVar3 != param_6) && ((long)plVar3 - (long)param_6 >> 3 != 0)) {
      memmove(param_1,param_6,(long)plVar3 - (long)param_6);
      return;
    }
  }
  return;
}

