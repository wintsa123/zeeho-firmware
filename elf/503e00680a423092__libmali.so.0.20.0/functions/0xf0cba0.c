// 功能：功能未能确认；根据 *(byte *)(param_1 + 4) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00f0cba0
// address: 0xf0cba0
// body: available
// range: 0xf0cba0-0xf0cf03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f0cba0(long *param_1,undefined8 param_2,undefined8 param_3,long **param_4,
                   undefined8 param_5,ulong param_6)

{
  long **pplVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  long **pplVar6;
  long lVar7;
  char extraout_w1;
  char cVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long **local_40;
  long **local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long *local_20 [4];
  
  if (*(char *)(*param_1 + 8) != '\x0f') {
    return param_1;
  }
  local_30 = 4;
  local_28 = 0;
  local_40 = local_20;
  local_2c = 1;
  bVar4 = *(byte *)(param_1 + 2);
  uVar10 = param_6;
  local_38 = local_40;
  local_20[0] = param_1;
  if (bVar4 < 0x18) goto LAB_00f0ccb8;
LAB_00f0cc24:
  uVar10 = param_6;
  if (bVar4 == 0x39) goto LAB_00f0cd1c;
  if ((bVar4 != 0x48) && (plVar9 = param_1, bVar4 != 0x49)) goto LAB_00f0ccc8;
LAB_00f0cc3c:
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_1 = (long *)param_1[-1];
  }
  param_1 = (long *)*param_1;
LAB_00f0cc58:
  if (local_40 == local_38) goto LAB_00f0cda0;
LAB_00f0cc68:
  pplVar6 = (long **)FUN_00ffdf30(&local_40,param_1);
  param_6 = uVar10;
  cVar8 = extraout_w1;
LAB_00f0cc7c:
  do {
    if (local_38 == local_40) {
      param_4 = local_40 + local_2c;
    }
    else {
      param_4 = local_38 + local_30;
    }
    while( true ) {
      if (param_4 != pplVar6) {
        plVar9 = *pplVar6;
        while (((long)plVar9 + 2U < 2 && (pplVar6 = pplVar6 + 1, pplVar6 != param_4))) {
          plVar9 = *pplVar6;
        }
      }
      if (cVar8 == '\0') goto LAB_00f0ce2c;
      bVar4 = *(byte *)(param_1 + 2);
      uVar10 = param_6;
      if (0x17 < bVar4) goto LAB_00f0cc24;
LAB_00f0ccb8:
      plVar9 = param_1;
      if (bVar4 != 5) break;
      if (*(short *)((long)param_1 + 0x12) != 0x21) {
        if (1 < (ushort)(*(short *)((long)param_1 + 0x12) - 0x30U)) goto switchD_00f0ceb8_caseD_2;
        goto LAB_00f0cc3c;
      }
LAB_00f0cd1c:
      bVar4 = *(byte *)((long)param_1 + 0x17) & 0x40;
      if (bVar4 == 0) {
        uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        lVar12 = uVar3 * 0x18;
        plVar9 = param_1 + uVar3 * -3;
        plVar11 = plVar9 + 3;
        plVar13 = plVar9 + uVar3 * 3;
        if (plVar13 == plVar11) goto LAB_00f0ce60;
LAB_00f0cd4c:
        do {
          lVar7 = *plVar11;
          plVar9 = param_1;
          if (*(char *)(lVar7 + 0x10) != '\r') goto switchD_00f0ceb8_caseD_2;
          uVar2 = *(uint *)(lVar7 + 0x20);
          if (uVar2 < 0x41) {
            if (*(long *)(lVar7 + 0x18) != 0) goto switchD_00f0ceb8_caseD_2;
          }
          else {
            uVar5 = FUN_00fd9f6c(lVar7 + 0x18);
            if (uVar2 != uVar5) goto switchD_00f0ceb8_caseD_2;
          }
          plVar11 = plVar11 + 3;
        } while (plVar11 != plVar13);
        if (bVar4 == 0) {
          param_1 = *(long **)((long)param_1 - lVar12);
        }
        else {
          param_1 = *(long **)param_1[-1];
        }
      }
      else {
        uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        plVar9 = (long *)param_1[-1];
        lVar12 = uVar3 * 0x18;
        plVar11 = plVar9 + 3;
        plVar13 = plVar9 + uVar3 * 3;
        if (plVar13 != plVar11) goto LAB_00f0cd4c;
LAB_00f0ce60:
        param_1 = (long *)*plVar9;
      }
      if (local_40 != local_38) goto LAB_00f0cc68;
LAB_00f0cda0:
      param_6 = (ulong)local_2c;
      param_4 = local_40 + param_6;
      uVar10 = param_6;
      if (local_40 == param_4) goto switchD_00f0ceb8_default;
      pplVar6 = (long **)0x0;
      plVar9 = *local_40;
      pplVar1 = local_40;
      while (param_1 != plVar9) {
        if (plVar9 == (long *)0xfffffffffffffffe) {
          pplVar6 = pplVar1;
        }
        pplVar1 = pplVar1 + 1;
        if (param_4 == pplVar1) {
          if (pplVar6 == (long **)0x0) goto switchD_00f0ceb8_default;
          *pplVar6 = param_1;
          cVar8 = '\x01';
          local_28 = local_28 + -1;
          goto LAB_00f0cc7c;
        }
        plVar9 = *pplVar1;
      }
      cVar8 = '\0';
      pplVar6 = pplVar1;
    }
    if (bVar4 != 1) break;
    switch(*(byte *)(param_1 + 4) & 0xf) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      param_1 = (long *)param_1[-3];
      goto LAB_00f0cc58;
    case 2:
    case 4:
    case 9:
    case 10:
      goto switchD_00f0ceb8_caseD_2;
    }
switchD_00f0ceb8_default:
    if (local_30 <= (uint)uVar10) goto LAB_00f0cc68;
    local_2c = (uint)uVar10 + 1;
    param_6 = (ulong)local_2c;
    *param_4 = param_1;
    cVar8 = '\x01';
    pplVar6 = local_40 + (uVar10 & 0xffffffff);
  } while( true );
LAB_00f0ccc8:
  if ((bVar4 < 0x18) || ((bVar4 != 0x4f && (bVar4 != 0x1d)))) goto switchD_00f0ceb8_caseD_2;
  param_1 = (long *)FUN_00ed166c(plVar9);
  if (param_1 == (long *)0x0) {
switchD_00f0ceb8_caseD_2:
    param_1 = plVar9;
LAB_00f0ce2c:
    if (local_40 == local_38) {
      return param_1;
    }
    free(local_38);
    return param_1;
  }
  goto LAB_00f0cc58;
}

