// 功能：功能未能确认；根据 *(byte *)(param_1 + 4) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00f0d284
// address: 0xf0d284
// body: available
// range: 0xf0d284-0xf0d59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00f0d284(long *param_1,undefined8 param_2,undefined8 param_3,long **param_4,
                   undefined8 param_5,ulong param_6)

{
  long **pplVar1;
  long *plVar2;
  byte bVar3;
  long **pplVar4;
  char extraout_w1;
  char cVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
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
  bVar3 = *(byte *)(param_1 + 2);
  local_38 = local_40;
  local_20[0] = param_1;
  if (bVar3 < 0x18) goto LAB_00f0d38c;
LAB_00f0d2f8:
  if (bVar3 == 0x39) goto LAB_00f0d3f0;
  if ((bVar3 != 0x48) && (plVar6 = param_1, bVar3 != 0x49)) goto LAB_00f0d39c;
LAB_00f0d310:
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_1 = (long *)param_1[-1];
  }
  param_1 = (long *)*param_1;
LAB_00f0d32c:
  if (local_40 == local_38) goto LAB_00f0d480;
LAB_00f0d33c:
  pplVar4 = (long **)FUN_00ffdf30(&local_40,param_1);
  cVar5 = extraout_w1;
LAB_00f0d350:
  do {
    if (local_38 == local_40) {
      param_4 = local_40 + local_2c;
    }
    else {
      param_4 = local_38 + local_30;
    }
    while( true ) {
      if (param_4 != pplVar4) {
        plVar6 = *pplVar4;
        while (((long)plVar6 + 2U < 2 && (pplVar4 = pplVar4 + 1, pplVar4 != param_4))) {
          plVar6 = *pplVar4;
        }
      }
      if (cVar5 == '\0') goto LAB_00f0d444;
      bVar3 = *(byte *)(param_1 + 2);
      if (0x17 < bVar3) goto LAB_00f0d2f8;
LAB_00f0d38c:
      plVar6 = param_1;
      if (bVar3 != 5) break;
      if (*(short *)((long)param_1 + 0x12) != 0x21) {
        if (1 < (ushort)(*(short *)((long)param_1 + 0x12) - 0x30U)) goto switchD_00f0d588_caseD_2;
        goto LAB_00f0d310;
      }
LAB_00f0d3f0:
      bVar3 = *(byte *)((long)param_1 + 0x17) & 0x40;
      if (bVar3 == 0) {
        plVar7 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar7 = (long *)param_1[-1];
      }
      uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      plVar2 = plVar7 + uVar8 * 3;
      while( true ) {
        plVar7 = plVar7 + 3;
        plVar6 = param_1;
        if (plVar7 == plVar2) break;
        if (*(char *)(*plVar7 + 0x10) != '\r') goto switchD_00f0d588_caseD_2;
      }
      if ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0) goto switchD_00f0d588_caseD_2;
      if (bVar3 == 0) {
        param_1 = (long *)param_1[uVar8 * -3];
      }
      else {
        param_1 = *(long **)param_1[-1];
      }
      if (local_40 != local_38) goto LAB_00f0d33c;
LAB_00f0d480:
      param_6 = (ulong)local_2c;
      param_4 = local_40 + param_6;
      uVar8 = param_6;
      if (local_40 == param_4) goto switchD_00f0d588_default;
      pplVar4 = (long **)0x0;
      plVar6 = *local_40;
      pplVar1 = local_40;
      while (param_1 != plVar6) {
        if (plVar6 == (long *)0xfffffffffffffffe) {
          pplVar4 = pplVar1;
        }
        pplVar1 = pplVar1 + 1;
        if (param_4 == pplVar1) {
          if (pplVar4 == (long **)0x0) goto switchD_00f0d588_default;
          *pplVar4 = param_1;
          cVar5 = '\x01';
          local_28 = local_28 + -1;
          goto LAB_00f0d350;
        }
        plVar6 = *pplVar1;
      }
      cVar5 = '\0';
      pplVar4 = pplVar1;
    }
    if (bVar3 != 1) break;
    uVar8 = param_6;
    switch(*(byte *)(param_1 + 4) & 0xf) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      param_1 = (long *)param_1[-3];
      goto LAB_00f0d32c;
    case 2:
    case 4:
    case 9:
    case 10:
      goto switchD_00f0d588_caseD_2;
    }
switchD_00f0d588_default:
    param_6 = uVar8;
    if (local_30 <= (uint)uVar8) goto LAB_00f0d33c;
    local_2c = (uint)uVar8 + 1;
    param_6 = (ulong)local_2c;
    *param_4 = param_1;
    cVar5 = '\x01';
    pplVar4 = local_40 + (uVar8 & 0xffffffff);
  } while( true );
LAB_00f0d39c:
  if ((bVar3 < 0x18) || ((bVar3 != 0x4f && (bVar3 != 0x1d)))) goto switchD_00f0d588_caseD_2;
  param_1 = (long *)FUN_00ed166c(plVar6);
  if (param_1 == (long *)0x0) {
switchD_00f0d588_caseD_2:
    param_1 = plVar6;
LAB_00f0d444:
    if (local_40 == local_38) {
      return param_1;
    }
    free(local_38);
    return param_1;
  }
  goto LAB_00f0d32c;
}

