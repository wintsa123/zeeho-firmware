// 功能：功能未能确认；通过 *param_1 + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006819c0
// address: 0x6819c0
// body: available
// range: 0x6819c0-0x681c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006819c0(long *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *extraout_x1;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *local_30;
  undefined8 local_28;
  long *local_20;
  undefined8 *local_18;
  undefined1 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  uVar2 = *(uint *)(param_1 + 0x51);
  if (uVar2 == 0) {
    iVar1 = (int)param_1[0x4f] + 1;
    *(int *)(param_1 + 0x4f) = iVar1;
    lVar8 = *(long *)(param_1[0x4b] + (long)iVar1 * 8);
    local_30 = (long *)(lVar8 + 0x70);
    local_18 = *(undefined8 **)(lVar8 + 0x70);
    local_20 = local_30;
    FUN_0067c7c0(&local_20);
    FUN_0067ba68(&local_30);
    while (local_18 != extraout_x1) {
      local_28 = *local_18;
      FUN_0067adcc(param_1 + 0x50,&local_28);
      local_18 = local_18 + 1;
      FUN_0067c7c0(&local_20);
    }
    uVar2 = *(uint *)(param_1 + 0x51);
  }
  plVar10 = (long *)param_1[0x13];
  uVar3 = (ulong)uVar2;
  plVar9 = (long *)param_1[0x14];
  plVar7 = (long *)param_1[0x50];
  local_20 = plVar10;
  if (plVar9 == plVar10) {
    local_20 = plVar9;
  }
  else {
    do {
      if (plVar7 != plVar7 + uVar3) {
        if (*local_20 == *plVar7) break;
        plVar4 = plVar7;
        while (plVar4 = plVar4 + 1, plVar7 + uVar3 != plVar4) {
          if (*plVar4 == *local_20) goto LAB_00681a44;
        }
      }
      local_20 = local_20 + 1;
    } while (plVar9 != local_20);
  }
LAB_00681a44:
  plVar10 = plVar10 + 1;
  local_18 = (undefined8 *)0x7fffffffffffffff;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (plVar9 == plVar10) {
LAB_00681b3c:
    FUN_0067b000(param_1 + 0x50,local_20);
    FUN_006816cc(param_1,&local_20);
    lVar8 = *local_20;
    *local_20 = *(long *)(param_1[0x14] + -8);
    param_1[0x14] = param_1[0x14] + -8;
    return lVar8;
  }
  do {
    plVar4 = plVar7 + uVar3;
    lVar8 = (long)(uVar3 * 8) >> 3;
    while (0 < lVar8) {
      lVar5 = lVar8 >> 1;
      lVar6 = lVar5;
      if (*(uint *)(plVar7[lVar5] + 0x10) < *(uint *)(*plVar10 + 0x10)) {
        lVar6 = lVar8;
      }
      else {
        while( true ) {
          lVar5 = lVar6 >> 1;
          if (lVar6 == 0) goto LAB_00681acc;
          if (*(uint *)(plVar7[lVar5] + 0x10) < *(uint *)(*plVar10 + 0x10)) break;
          lVar6 = lVar5;
        }
      }
      plVar7 = plVar7 + lVar5 + 1;
      lVar8 = (lVar6 - lVar5) + -1;
    }
LAB_00681acc:
    if ((plVar4 != plVar7) && (*(int *)(*plVar7 + 0x10) == *(int *)(*plVar10 + 0x10))) {
      (**(code **)(*param_1 + 0x70))(param_1,&local_20,plVar10);
      plVar9 = (long *)param_1[0x14];
    }
    plVar10 = plVar10 + 1;
    if (plVar9 == plVar10) goto LAB_00681b3c;
    plVar7 = (long *)param_1[0x50];
    uVar3 = (ulong)*(uint *)(param_1 + 0x51);
  } while( true );
}

