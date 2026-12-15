// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0073332c
// address: 0x73332c
// body: available
// range: 0x73332c-0x733907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7338d4 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073332c(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined1 param_8)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  size_t sVar11;
  long *plVar12;
  
  plVar5 = param_6;
  if ((param_7 < param_4) || (param_5 < param_4)) {
    plVar10 = param_2;
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_007334b4;
LAB_00733390:
      lVar8 = param_4 / 2;
      plVar9 = param_1 + lVar8;
      plVar10 = param_2;
      for (lVar6 = (long)param_3 - (long)param_2 >> 3; 0 < lVar6; lVar6 = (lVar6 - lVar2) + -1) {
        uVar1 = *(uint *)(plVar10[lVar6 >> 1] + 0x20);
        lVar3 = lVar6 >> 1;
        while (lVar2 = lVar3,
              (uint)(1 << ((ulong)(uVar1 >> 0xf) & 0x1f)) >> 1 <=
              (uint)(1 << ((ulong)(*(uint *)(*plVar9 + 0x20) >> 0xf) & 0x1f)) >> 1) {
          if (lVar2 == 0) goto LAB_00733428;
          uVar1 = *(uint *)(plVar10[lVar2 >> 1] + 0x20);
          lVar3 = lVar2 >> 1;
          lVar6 = lVar2;
        }
        plVar10 = plVar10 + lVar2 + 1;
      }
LAB_00733428:
      param_4 = param_4 - lVar8;
      lVar6 = (long)plVar10 - (long)param_2 >> 3;
      plVar12 = param_1;
      if (param_4 <= lVar6) goto LAB_0073355c;
LAB_00733440:
      if (param_7 < lVar6) goto LAB_0073355c;
      param_1 = plVar9;
      if (lVar6 != 0) {
        sVar11 = (long)plVar10 - (long)param_2;
        if ((long)sVar11 >> 3 == 0) {
          sVar7 = (long)param_2 - (long)plVar9;
          if ((long)sVar7 >> 3 != 0) {
            memmove((void *)((long)plVar10 - sVar7),plVar9,sVar7);
          }
        }
        else {
          memmove(param_6,param_2,sVar11);
          sVar7 = (long)param_2 - (long)plVar9;
          if ((long)sVar7 >> 3 != 0) {
            memmove((void *)((long)plVar10 - sVar7),plVar9,sVar7);
          }
          memmove(plVar9,param_6,sVar11);
        }
        param_1 = (long *)((long)plVar9 + sVar11);
      }
LAB_0073346c:
      param_5 = param_5 - lVar6;
      FUN_0073332c(plVar12,plVar9,param_1,lVar8,lVar6,param_6,param_7,param_8);
      param_2 = plVar10;
      if ((param_7 < param_4) || (param_5 < param_4)) {
        if (param_7 < param_5) {
          do {
            if (param_5 < param_4) goto LAB_00733390;
LAB_007334b4:
            lVar6 = param_5 / 2;
            plVar10 = param_2 + lVar6;
            plVar9 = param_1;
            for (lVar8 = (long)param_2 - (long)param_1 >> 3; 0 < lVar8; lVar8 = (lVar8 - lVar2) + -1
                ) {
              uVar1 = *(uint *)(plVar9[lVar8 >> 1] + 0x20);
              lVar3 = lVar8 >> 1;
              while (lVar2 = lVar3,
                    (uint)(1 << ((ulong)(uVar1 >> 0xf) & 0x1f)) >> 1 <
                    (uint)(1 << ((ulong)(*(uint *)(*plVar10 + 0x20) >> 0xf) & 0x1f)) >> 1) {
                if (lVar2 == 0) goto LAB_00733544;
                uVar1 = *(uint *)(plVar9[lVar2 >> 1] + 0x20);
                lVar3 = lVar2 >> 1;
                lVar8 = lVar2;
              }
              plVar9 = plVar9 + lVar2 + 1;
            }
LAB_00733544:
            lVar8 = (long)plVar9 - (long)param_1 >> 3;
            param_4 = param_4 - lVar8;
            plVar12 = param_1;
            if (lVar6 < param_4) goto LAB_00733440;
LAB_0073355c:
            if (param_4 <= param_7) goto code_r0x00733564;
            if ((param_2 != plVar10) && (param_2 != plVar9)) {
              FUN_00732540(plVar9,param_2,plVar10);
            }
            param_1 = (long *)((long)plVar9 + ((long)plVar10 - (long)param_2));
            param_5 = param_5 - lVar6;
            FUN_0073332c(plVar12,plVar9,param_1,lVar8,lVar6,param_6,param_7,param_8);
            param_2 = plVar10;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_007336d4;
      }
      goto LAB_007335b8;
    }
LAB_007336d4:
    sVar11 = (long)param_3 - (long)plVar10;
    if ((long)sVar11 >> 3 == 0) {
      if (param_1 == plVar10) {
        return;
      }
    }
    else {
      memmove(param_6,plVar10,sVar11);
      if (param_1 == plVar10) {
        param_1 = (long *)((long)param_3 - sVar11);
        goto LAB_007338bc;
      }
    }
    if (param_6 != (long *)((long)param_6 + sVar11)) {
      plVar10 = plVar10 + -1;
      plVar9 = (long *)((long)param_6 + sVar11) + -1;
      param_3 = param_3 + -1;
      while( true ) {
        while( true ) {
          if ((uint)(1 << ((ulong)(*(uint *)(*plVar10 + 0x20) >> 0xf) & 0x1f)) >> 1 <
              (uint)(1 << ((ulong)(*(uint *)(*plVar9 + 0x20) >> 0xf) & 0x1f)) >> 1) break;
          bVar4 = param_6 == plVar9;
          *param_3 = *plVar9;
          plVar9 = plVar9 + -1;
          if (bVar4) {
            return;
          }
          param_3 = param_3 + -1;
        }
        bVar4 = param_1 == plVar10;
        *param_3 = *plVar10;
        plVar10 = plVar10 + -1;
        if (bVar4) break;
        param_3 = param_3 + -1;
      }
      sVar11 = (long)plVar9 + (8 - (long)param_6);
      if ((long)sVar11 >> 3 != 0) {
        param_1 = (long *)((long)param_3 - sVar11);
        goto LAB_007338bc;
      }
    }
  }
  else {
LAB_007335b8:
    sVar11 = (long)param_2 - (long)param_1;
    if ((long)sVar11 >> 3 != 0) {
      memmove(param_6,param_1,sVar11);
    }
    if (param_6 != (long *)((long)param_6 + sVar11)) {
      plVar10 = param_1;
      plVar9 = param_6;
      if (param_3 != param_2) {
        do {
          plVar5 = plVar9;
          lVar6 = *param_2;
          plVar12 = param_2 + 1;
          if ((uint)(1 << ((ulong)(*(uint *)(*param_2 + 0x20) >> 0xf) & 0x1f)) >> 1 <=
              (uint)(1 << ((ulong)(*(uint *)(*plVar9 + 0x20) >> 0xf) & 0x1f)) >> 1) {
            plVar5 = plVar9 + 1;
            lVar6 = *plVar9;
            plVar12 = param_2;
          }
          param_2 = plVar12;
          param_1 = plVar10 + 1;
          *plVar10 = lVar6;
          if (param_3 == param_2) break;
          plVar10 = param_1;
          plVar9 = plVar5;
        } while ((long *)((long)param_6 + sVar11) != plVar5);
      }
    }
    if (((long *)((long)param_6 + sVar11) != plVar5) &&
       (sVar11 = (long)((long)param_6 + sVar11) - (long)plVar5, (long)sVar11 >> 3 != 0)) {
LAB_007338bc:
      memmove(param_1,plVar5,sVar11);
      return;
    }
  }
  return;
code_r0x00733564:
  param_1 = plVar10;
  if (param_4 != 0) {
    sVar11 = (long)param_2 - (long)plVar9;
    if ((long)sVar11 >> 3 == 0) {
      if ((long)plVar10 - (long)param_2 >> 3 == 0) {
        param_1 = (long *)((long)plVar10 - sVar11);
      }
      else {
        param_1 = (long *)((long)plVar10 - sVar11);
        memmove(plVar9,param_2,(long)plVar10 - (long)param_2);
      }
    }
    else {
      memmove(param_6,plVar9,sVar11);
      if ((long)plVar10 - (long)param_2 >> 3 != 0) {
        memmove(plVar9,param_2,(long)plVar10 - (long)param_2);
      }
      param_1 = (long *)((long)plVar10 - sVar11);
      memmove(param_1,param_6,sVar11);
    }
  }
  goto LAB_0073346c;
}

