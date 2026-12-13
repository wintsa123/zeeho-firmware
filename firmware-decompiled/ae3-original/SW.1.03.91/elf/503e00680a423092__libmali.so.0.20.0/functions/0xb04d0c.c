// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b04d0c
// address: 0xb04d0c
// body: available
// range: 0xb04d0c-0xb053a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb05370 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b04d0c(int *param_1,int *param_2,int *param_3,long param_4,long param_5,int *param_6,
                 long param_7,long param_8)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  size_t sVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  size_t sVar14;
  int *piVar15;
  
  piVar6 = param_6;
  if ((param_7 < param_4) || (param_5 < param_4)) {
    piVar13 = param_2;
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_00b04e84;
LAB_00b04d70:
      lVar9 = param_4 / 2;
      piVar10 = param_1 + lVar9;
      piVar13 = param_2;
      for (lVar4 = (long)param_3 - (long)param_2 >> 2; 0 < lVar4; lVar4 = (lVar4 - lVar7) + -1) {
        if (*piVar10 == -1) {
          while (lVar7 = lVar4 >> 1, piVar13[lVar7] == -1) {
            lVar4 = lVar7;
            if (lVar7 == 0) goto LAB_00b04df0;
          }
        }
        else {
          while( true ) {
            lVar7 = lVar4 >> 1;
            if ((piVar13[lVar7] != -1) &&
               (iVar3 = *(int *)(*(long *)(param_8 + 0x70) + 0x20),
               lVar12 = *(long *)(*(long *)(param_8 + 0x70) + 8),
               *(long *)(lVar12 + (ulong)(uint)(*piVar10 + iVar3) * 0x28 + 8) <
               *(long *)(lVar12 + (ulong)(uint)(piVar13[lVar7] + iVar3) * 0x28 + 8))) break;
            lVar4 = lVar7;
            if (lVar7 == 0) goto LAB_00b04df0;
          }
        }
        piVar13 = piVar13 + lVar7 + 1;
      }
LAB_00b04df0:
      param_4 = param_4 - lVar9;
      lVar4 = (long)piVar13 - (long)param_2 >> 2;
      piVar15 = param_1;
      if (param_4 <= lVar4) goto LAB_00b05060;
LAB_00b04e08:
      if (param_7 < lVar4) goto LAB_00b05060;
      param_1 = piVar10;
      if (lVar4 != 0) {
        sVar14 = (long)piVar13 - (long)param_2;
        if ((long)sVar14 >> 2 == 0) {
          sVar8 = (long)param_2 - (long)piVar10;
          if ((long)sVar8 >> 2 != 0) {
            memmove((void *)((long)piVar13 - sVar8),piVar10,sVar8);
          }
        }
        else {
          memmove(param_6,param_2,sVar14);
          sVar8 = (long)param_2 - (long)piVar10;
          if ((long)sVar8 >> 2 != 0) {
            memmove((void *)((long)piVar13 - sVar8),piVar10,sVar8);
          }
          memmove(piVar10,param_6,sVar14);
        }
        param_1 = (int *)((long)piVar10 + sVar14);
      }
LAB_00b04e34:
      param_5 = param_5 - lVar4;
      FUN_00b04d0c(piVar15,piVar10,param_1,lVar9,lVar4,param_6,param_7,param_8);
      param_2 = piVar13;
      if ((param_7 < param_4) || (param_5 < param_4)) {
        if (param_7 < param_5) {
          do {
            if (param_5 < param_4) goto LAB_00b04d70;
LAB_00b04e84:
            lVar4 = param_5 / 2;
            piVar13 = param_2 + lVar4;
            piVar10 = param_1;
            for (lVar9 = (long)param_2 - (long)param_1 >> 2; 0 < lVar9;
                lVar9 = (lVar9 - lVar12) + -1) {
              lVar12 = lVar9 >> 1;
              piVar15 = piVar10 + lVar12;
              iVar3 = piVar10[lVar12];
              lVar7 = lVar12;
              if (*piVar13 != -1) {
                while( true ) {
                  lVar12 = lVar7;
                  lVar7 = lVar12 >> 1;
                  if ((iVar3 != -1) &&
                     (iVar5 = *(int *)(*(long *)(param_8 + 0x70) + 0x20),
                     lVar11 = *(long *)(*(long *)(param_8 + 0x70) + 8),
                     *(long *)(lVar11 + (ulong)(uint)(*piVar13 + iVar5) * 0x28 + 8) <=
                     *(long *)(lVar11 + (ulong)(uint)(iVar3 + iVar5) * 0x28 + 8))) break;
                  if (lVar12 == 0) goto LAB_00b05048;
                  piVar15 = piVar10 + lVar7;
                  iVar3 = piVar10[lVar7];
                  lVar9 = lVar12;
                }
              }
              piVar10 = piVar15 + 1;
            }
LAB_00b05048:
            lVar9 = (long)piVar10 - (long)param_1 >> 2;
            param_4 = param_4 - lVar9;
            piVar15 = param_1;
            if (lVar4 < param_4) goto LAB_00b04e08;
LAB_00b05060:
            if (param_4 <= param_7) goto code_r0x00b05068;
            if ((param_2 != piVar13) && (param_2 != piVar10)) {
              FUN_00b03540(piVar10,param_2,piVar13);
            }
            param_1 = (int *)((long)piVar10 + ((long)piVar13 - (long)param_2));
            param_5 = param_5 - lVar4;
            FUN_00b04d0c(piVar15,piVar10,param_1,lVar9,lVar4,param_6,param_7,param_8);
            param_2 = piVar13;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_00b05100;
      }
      goto LAB_00b04f74;
    }
LAB_00b05100:
    sVar14 = (long)param_3 - (long)piVar13;
    if ((long)sVar14 >> 2 == 0) {
      if (param_1 == piVar13) {
        return;
      }
    }
    else {
      memmove(param_6,piVar13,sVar14);
      if (param_1 == piVar13) {
        param_1 = (int *)((long)param_3 - sVar14);
        goto LAB_00b05358;
      }
    }
    if (param_6 != (int *)((long)param_6 + sVar14)) {
      piVar10 = (int *)((long)param_6 + sVar14) + -1;
      iVar3 = *piVar10;
      piVar13 = piVar13 + -1;
      param_3 = param_3 + -1;
      iVar5 = *piVar13;
      if (iVar3 == -1) goto LAB_00b051a8;
      while( true ) {
        if ((iVar5 != -1) &&
           (iVar1 = *(int *)(*(long *)(param_8 + 0x70) + 0x20),
           lVar4 = *(long *)(*(long *)(param_8 + 0x70) + 8),
           *(long *)(lVar4 + (ulong)(uint)(iVar3 + iVar1) * 0x28 + 8) <=
           *(long *)(lVar4 + (ulong)(uint)(iVar5 + iVar1) * 0x28 + 8))) goto LAB_00b051a8;
        bVar2 = param_1 == piVar13;
        *param_3 = iVar5;
        piVar13 = piVar13 + -1;
        if (bVar2) break;
        while( true ) {
          param_3 = param_3 + -1;
          iVar3 = *piVar10;
          iVar5 = *piVar13;
          if (iVar3 != -1) break;
LAB_00b051a8:
          bVar2 = param_6 == piVar10;
          *param_3 = iVar3;
          piVar10 = piVar10 + -1;
          if (bVar2) {
            return;
          }
        }
      }
      sVar14 = (long)piVar10 + (4 - (long)param_6);
      if ((long)sVar14 >> 2 != 0) {
        param_1 = (int *)((long)param_3 - sVar14);
        goto LAB_00b05358;
      }
    }
  }
  else {
LAB_00b04f74:
    sVar14 = (long)param_2 - (long)param_1;
    if ((long)sVar14 >> 2 != 0) {
      memmove(param_6,param_1,sVar14);
    }
    if (param_6 != (int *)((long)param_6 + sVar14)) {
      piVar13 = param_1;
      if (param_3 != param_2) {
        do {
          iVar3 = *param_2;
          iVar5 = *piVar6;
          if ((iVar3 == -1) ||
             ((iVar5 != -1 &&
              (iVar1 = *(int *)(*(long *)(param_8 + 0x70) + 0x20),
              lVar4 = *(long *)(*(long *)(param_8 + 0x70) + 8),
              *(long *)(lVar4 + (ulong)(uint)(iVar3 + iVar1) * 0x28 + 8) <=
              *(long *)(lVar4 + (ulong)(uint)(iVar5 + iVar1) * 0x28 + 8))))) {
            piVar6 = piVar6 + 1;
          }
          else {
            param_2 = param_2 + 1;
            iVar5 = iVar3;
          }
          param_1 = piVar13 + 1;
          *piVar13 = iVar5;
          if (param_3 == param_2) break;
          piVar13 = param_1;
        } while ((int *)((long)param_6 + sVar14) != piVar6);
      }
    }
    if (((int *)((long)param_6 + sVar14) != piVar6) &&
       (sVar14 = (long)((long)param_6 + sVar14) - (long)piVar6, (long)sVar14 >> 2 != 0)) {
LAB_00b05358:
      memmove(param_1,piVar6,sVar14);
      return;
    }
  }
  return;
code_r0x00b05068:
  param_1 = piVar13;
  if (param_4 != 0) {
    sVar14 = (long)param_2 - (long)piVar10;
    if ((long)sVar14 >> 2 == 0) {
      if ((long)piVar13 - (long)param_2 >> 2 == 0) {
        param_1 = (int *)((long)piVar13 - sVar14);
      }
      else {
        param_1 = (int *)((long)piVar13 - sVar14);
        memmove(piVar10,param_2,(long)piVar13 - (long)param_2);
      }
    }
    else {
      memmove(param_6,piVar10,sVar14);
      if ((long)piVar13 - (long)param_2 >> 2 != 0) {
        memmove(piVar10,param_2,(long)piVar13 - (long)param_2);
      }
      param_1 = memmove((void *)((long)piVar13 - sVar14),param_6,sVar14);
    }
  }
  goto LAB_00b04e34;
}

