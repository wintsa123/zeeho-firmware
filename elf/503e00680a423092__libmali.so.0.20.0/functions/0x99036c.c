// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0099036c
// address: 0x99036c
// body: available
// range: 0x99036c-0x9907a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x990650 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099036c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined1 param_8)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  size_t sVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long local_10;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    sVar7 = (long)param_2 - (long)param_1;
    if ((long)sVar7 >> 3 != 0) {
      memmove(param_6,param_1,sVar7);
    }
    if (param_6 == (undefined8 *)((long)param_6 + sVar7)) {
      return;
    }
    puVar8 = (undefined8 *)((long)param_6 + sVar7);
    while (param_3 != param_2) {
      plVar6 = (long *)*param_6;
      uVar2 = (**(code **)(*(long *)*param_2 + 0x10))((long *)*param_2);
      uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6);
      if (uVar2 < uVar3) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        puVar9 = param_6;
      }
      else {
        puVar9 = param_6 + 1;
        *param_1 = *param_6;
      }
      if (puVar8 == puVar9) {
        return;
      }
      param_1 = param_1 + 1;
      param_6 = puVar9;
    }
    sVar7 = (long)puVar8 - (long)param_6;
    if ((long)sVar7 >> 3 == 0) {
      return;
    }
    goto LAB_00990638;
  }
  if (param_7 < param_5) {
    if (param_5 < param_4) {
      lVar10 = (long)param_3 - (long)param_2 >> 3;
      local_10 = param_4 / 2;
      puVar9 = param_1 + local_10;
      puVar8 = param_2;
      if (lVar10 < 1) {
        lVar11 = 0;
      }
      else {
        do {
          while( true ) {
            lVar11 = lVar10 >> 1;
            plVar6 = (long *)*puVar9;
            uVar2 = (**(code **)(*(long *)puVar8[lVar11] + 0x10))((long *)puVar8[lVar11]);
            uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6);
            if (uVar2 < uVar3) break;
            lVar10 = lVar11;
            if (lVar11 < 1) goto LAB_00990584;
          }
          lVar10 = (lVar10 - lVar11) + -1;
          puVar8 = puVar8 + lVar11 + 1;
        } while (0 < lVar10);
LAB_00990584:
        lVar11 = (long)puVar8 - (long)param_2 >> 3;
      }
    }
    else {
      lVar10 = (long)param_2 - (long)param_1 >> 3;
      lVar11 = param_5 / 2;
      puVar8 = param_2 + lVar11;
      puVar9 = param_1;
      if (lVar10 < 1) {
        local_10 = 0;
      }
      else {
        do {
          while( true ) {
            lVar5 = lVar10 >> 1;
            plVar6 = (long *)puVar9[lVar5];
            uVar2 = (**(code **)(*(long *)*puVar8 + 0x10))((long *)*puVar8);
            uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6);
            if (uVar3 <= uVar2) break;
            lVar10 = lVar5;
            if (lVar5 < 1) goto LAB_00990714;
          }
          lVar10 = (lVar10 - lVar5) + -1;
          puVar9 = puVar9 + lVar5 + 1;
        } while (0 < lVar10);
LAB_00990714:
        local_10 = (long)puVar9 - (long)param_1 >> 3;
      }
    }
    uVar4 = FUN_009901ec(puVar9,param_2,puVar8,param_4 - local_10,lVar11,param_6,param_7);
    FUN_0099036c(param_1,puVar9,uVar4,local_10,lVar11,param_6,param_7,param_8);
    FUN_0099036c(uVar4,puVar8,param_3,param_4 - local_10,param_5 - lVar11,param_6,param_7,param_8);
    return;
  }
  sVar7 = (long)param_3 - (long)param_2;
  if ((long)sVar7 >> 3 == 0) {
    if (param_2 == param_1) {
      return;
    }
LAB_00990478:
    if (param_6 == (undefined8 *)((long)param_6 + sVar7)) {
      return;
    }
    param_2 = param_2 + -1;
    puVar8 = (undefined8 *)((long)param_6 + sVar7) + -1;
    param_3 = param_3 + -1;
    while( true ) {
      while( true ) {
        plVar6 = (long *)*param_2;
        uVar2 = (**(code **)(*(long *)*puVar8 + 0x10))((long *)*puVar8);
        uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6);
        if (uVar2 < uVar3) break;
        bVar1 = param_6 == puVar8;
        *param_3 = *puVar8;
        puVar8 = puVar8 + -1;
        if (bVar1) {
          return;
        }
        param_3 = param_3 + -1;
      }
      bVar1 = param_2 == param_1;
      *param_3 = *param_2;
      param_2 = param_2 + -1;
      if (bVar1) break;
      param_3 = param_3 + -1;
    }
    sVar7 = (long)puVar8 + (8 - (long)param_6);
    if ((long)sVar7 >> 3 == 0) {
      return;
    }
  }
  else {
    memmove(param_6,param_2,sVar7);
    if (param_2 != param_1) goto LAB_00990478;
  }
  param_1 = (undefined8 *)((long)param_3 - sVar7);
LAB_00990638:
  memmove(param_1,param_6,sVar7);
  return;
}

