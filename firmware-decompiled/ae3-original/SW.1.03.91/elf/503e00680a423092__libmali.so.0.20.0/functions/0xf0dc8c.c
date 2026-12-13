// 功能：功能未能确认；根据 *(byte *)(param_1 + 4) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00f0dc8c
// address: 0xf0dc8c
// body: available
// range: 0xf0dc8c-0xf0df1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f0dc8c(long *param_1,undefined8 param_2,undefined8 param_3,long **param_4,
                   undefined8 param_5,ulong param_6)

{
  byte bVar1;
  long **pplVar2;
  long **pplVar3;
  char extraout_w1;
  char cVar4;
  long *plVar5;
  ulong uVar6;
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
  bVar1 = *(byte *)(param_1 + 2);
  local_38 = local_40;
  local_20[0] = param_1;
  if (bVar1 < 0x18) goto LAB_00f0dd94;
LAB_00f0dd00:
  if (bVar1 == 0x39) goto LAB_00f0ddf0;
  if ((bVar1 != 0x48) && (plVar5 = param_1, bVar1 != 0x49)) goto LAB_00f0dda4;
LAB_00f0dd18:
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_1 = (long *)param_1[-1];
  }
  param_1 = (long *)*param_1;
LAB_00f0dd34:
  if (local_40 == local_38) {
    param_6 = (ulong)local_2c;
    param_4 = local_40 + param_6;
    uVar6 = param_6;
    if (local_40 == param_4) goto switchD_00f0defc_default;
    plVar5 = *local_40;
    pplVar2 = (long **)0x0;
    pplVar3 = local_40;
    while( true ) {
      if (param_1 == plVar5) {
        cVar4 = '\0';
        goto LAB_00f0dd6c;
      }
      if (plVar5 == (long *)0xfffffffffffffffe) {
        pplVar2 = pplVar3;
      }
      pplVar3 = pplVar3 + 1;
      if (param_4 == pplVar3) break;
      plVar5 = *pplVar3;
    }
    if (pplVar2 == (long **)0x0) goto switchD_00f0defc_default;
    *pplVar2 = param_1;
    cVar4 = '\x01';
    local_28 = local_28 + -1;
    goto LAB_00f0dd58;
  }
  do {
    pplVar2 = (long **)FUN_00ffdf30(&local_40,param_1);
    cVar4 = extraout_w1;
LAB_00f0dd58:
    while( true ) {
      pplVar3 = pplVar2;
      if (local_38 == local_40) {
        param_4 = local_40 + local_2c;
      }
      else {
        param_4 = local_38 + local_30;
      }
LAB_00f0dd6c:
      if (param_4 != pplVar3) {
        plVar5 = *pplVar3;
        while (((long)plVar5 + 2U < 2 && (pplVar3 = pplVar3 + 1, pplVar3 != param_4))) {
          plVar5 = *pplVar3;
        }
      }
      if (cVar4 == '\0') goto LAB_00f0ddfc;
      bVar1 = *(byte *)(param_1 + 2);
      if (0x17 < bVar1) goto LAB_00f0dd00;
LAB_00f0dd94:
      plVar5 = param_1;
      if (bVar1 == 5) {
        if (*(short *)((long)param_1 + 0x12) == 0x21) goto LAB_00f0ddf0;
        if (1 < (ushort)(*(short *)((long)param_1 + 0x12) - 0x30U)) goto switchD_00f0defc_caseD_2;
        goto LAB_00f0dd18;
      }
      if (bVar1 != 1) goto LAB_00f0dda4;
      uVar6 = param_6;
      switch(*(byte *)(param_1 + 4) & 0xf) {
      case 0:
      case 1:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
        param_1 = (long *)param_1[-3];
        goto LAB_00f0dd34;
      case 2:
      case 4:
      case 9:
      case 10:
        goto switchD_00f0defc_caseD_2;
      }
switchD_00f0defc_default:
      param_6 = uVar6;
      if (local_30 <= (uint)uVar6) break;
      local_2c = (uint)uVar6 + 1;
      param_6 = (ulong)local_2c;
      *param_4 = param_1;
      cVar4 = '\x01';
      pplVar2 = local_40 + (uVar6 & 0xffffffff);
    }
  } while( true );
LAB_00f0ddf0:
  plVar5 = param_1;
  if ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0) {
switchD_00f0defc_caseD_2:
    param_1 = plVar5;
LAB_00f0ddfc:
    if (local_40 == local_38) {
      return param_1;
    }
    free(local_38);
    return param_1;
  }
  goto LAB_00f0dd18;
LAB_00f0dda4:
  if ((bVar1 < 0x18) || ((bVar1 != 0x4f && (bVar1 != 0x1d)))) goto switchD_00f0defc_caseD_2;
  param_1 = (long *)FUN_00ed166c(plVar5);
  if (param_1 == (long *)0x0) goto switchD_00f0defc_caseD_2;
  goto LAB_00f0dd34;
}

