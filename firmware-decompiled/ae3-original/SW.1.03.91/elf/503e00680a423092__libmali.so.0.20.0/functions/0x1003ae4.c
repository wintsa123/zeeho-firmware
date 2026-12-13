// 功能：功能未能确认；可见移动可重叠的内存区间、比较两个字符串的操作。
// rea decompile_all
// name: FUN_01003ae4
// address: 0x1003ae4
// body: available
// range: 0x1003ae4-0x1003f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003d54 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01003ae4(long *param_1,long *param_2,long *param_3,long param_4,long param_5,
                 undefined8 *param_6,long param_7,undefined1 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  size_t sVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    sVar8 = (long)param_2 - (long)param_1;
    if ((long)sVar8 >> 3 != 0) {
      memmove(param_6,param_1,sVar8);
    }
    if (param_6 == (undefined8 *)((long)param_6 + sVar8)) {
      return;
    }
    puVar2 = (undefined8 *)((long)param_6 + sVar8);
    while (param_3 != param_2) {
      puVar7 = (undefined8 *)*param_6;
      puVar10 = (undefined8 *)*param_2;
      iVar1 = strcmp((char *)*puVar10,(char *)*puVar7);
      if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar10[1],(char *)puVar7[1]), iVar1 == 0)) {
        iVar1 = strcmp((char *)puVar10[2],(char *)puVar7[2]);
      }
      if (iVar1 < 0) {
        *param_1 = (long)puVar10;
        param_2 = param_2 + 1;
      }
      else {
        param_6 = param_6 + 1;
        *param_1 = (long)puVar7;
      }
      if (puVar2 == param_6) {
        return;
      }
      param_1 = param_1 + 1;
    }
    sVar8 = (long)puVar2 - (long)param_6;
    if ((long)sVar8 >> 3 == 0) {
      return;
    }
    goto LAB_01003d3c;
  }
  if (param_7 < param_5) {
    if (param_5 < param_4) {
      lVar5 = param_4 / 2;
      plVar6 = param_1 + lVar5;
      plVar11 = param_2;
      for (lVar9 = (long)param_3 - (long)param_2 >> 3; 0 < lVar9; lVar9 = (lVar9 - lVar12) + -1) {
        puVar2 = (undefined8 *)*plVar6;
        pcVar3 = (char *)*puVar2;
        while( true ) {
          lVar12 = lVar9 >> 1;
          puVar7 = (undefined8 *)plVar11[lVar12];
          iVar1 = strcmp((char *)*puVar7,pcVar3);
          if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar7[1],(char *)puVar2[1]), iVar1 == 0)) {
            iVar1 = strcmp((char *)puVar7[2],(char *)puVar2[2]);
          }
          if (iVar1 < 0) break;
          lVar9 = lVar12;
          if (lVar12 == 0) goto LAB_01003d10;
        }
        plVar11 = plVar11 + lVar12 + 1;
      }
LAB_01003d10:
      lVar9 = (long)plVar11 - (long)param_2 >> 3;
    }
    else {
      lVar9 = param_5 / 2;
      plVar11 = param_2 + lVar9;
      plVar6 = param_1;
      for (lVar5 = (long)param_2 - (long)param_1 >> 3; 0 < lVar5; lVar5 = (lVar5 - lVar12) + -1) {
        puVar2 = (undefined8 *)*plVar11;
        pcVar3 = (char *)*puVar2;
        while( true ) {
          lVar12 = lVar5 >> 1;
          puVar7 = (undefined8 *)plVar6[lVar12];
          iVar1 = strcmp(pcVar3,(char *)*puVar7);
          if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar2[1],(char *)puVar7[1]), iVar1 == 0)) {
            iVar1 = strcmp((char *)puVar2[2],(char *)puVar7[2]);
          }
          if (-1 < iVar1) break;
          lVar5 = lVar12;
          if (lVar12 == 0) goto LAB_01003e10;
        }
        plVar6 = plVar6 + lVar12 + 1;
      }
LAB_01003e10:
      lVar5 = (long)plVar6 - (long)param_1 >> 3;
    }
    uVar4 = FUN_01003964(plVar6,param_2,plVar11,param_4 - lVar5,lVar9,param_6,param_7);
    FUN_01003ae4(param_1,plVar6,uVar4,lVar5,lVar9,param_6,param_7,param_8);
    FUN_01003ae4(uVar4,plVar11,param_3,param_4 - lVar5,param_5 - lVar9,param_6,param_7,param_8);
    return;
  }
  sVar8 = (long)param_3 - (long)param_2;
  if ((long)sVar8 >> 3 == 0) {
    if (param_2 == param_1) {
      return;
    }
LAB_01003c04:
    if (param_6 == (undefined8 *)((long)param_6 + sVar8)) {
      return;
    }
    param_2 = param_2 + -1;
    puVar2 = (undefined8 *)((long)param_6 + sVar8) + -1;
    param_3 = param_3 + -1;
    while( true ) {
      while( true ) {
        puVar7 = (undefined8 *)*puVar2;
        puVar10 = (undefined8 *)*param_2;
        iVar1 = strcmp((char *)*puVar7,(char *)*puVar10);
        if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar7[1],(char *)puVar10[1]), iVar1 == 0)) {
          iVar1 = strcmp((char *)puVar7[2],(char *)puVar10[2]);
        }
        if (iVar1 < 0) break;
        *param_3 = (long)puVar7;
        if (param_6 == puVar2) {
          return;
        }
        puVar2 = puVar2 + -1;
        param_3 = param_3 + -1;
      }
      *param_3 = (long)puVar10;
      if (param_2 == param_1) break;
      param_2 = param_2 + -1;
      param_3 = param_3 + -1;
    }
    sVar8 = (long)puVar2 + (8 - (long)param_6);
    if ((long)sVar8 >> 3 == 0) {
      return;
    }
  }
  else {
    memmove(param_6,param_2,sVar8);
    if (param_2 != param_1) goto LAB_01003c04;
  }
  param_1 = (long *)((long)param_3 - sVar8);
LAB_01003d3c:
  memmove(param_1,param_6,sVar8);
  return;
}

