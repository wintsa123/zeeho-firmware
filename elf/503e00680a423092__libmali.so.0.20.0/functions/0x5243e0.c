// 功能：功能未能确认；可见将 2 写入 plVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005243e0
// address: 0x5243e0
// body: available
// range: 0x5243e0-0x524663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005243e0(undefined8 param_1,long *param_2,long *param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  
  *param_4 = 0;
  plVar3 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar3 == (long *)0x0) {
    return 0;
  }
  lVar4 = FUN_003d5880(param_1,8);
  *plVar3 = lVar4;
  if (lVar4 == 0) {
    return 0;
  }
  *(undefined4 *)(plVar3 + 1) = 2;
  plVar5 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  lVar4 = FUN_003d5880(param_1,8);
  *plVar5 = lVar4;
  if (lVar4 == 0) {
    return 0;
  }
  *(undefined4 *)(plVar5 + 1) = 2;
  uVar9 = (ulong)*(uint *)(param_2 + 1);
  if (*(uint *)(plVar3 + 1) < *(uint *)(param_2 + 1)) {
    lVar4 = FUN_003d5880(param_1,uVar9 << 2);
    *plVar3 = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    uVar9 = (ulong)*(uint *)(param_2 + 1);
  }
  *(int *)(plVar3 + 1) = (int)uVar9;
  if ((int)param_2[1] != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(*plVar3 + uVar9 * 4) = *(undefined4 *)(*param_2 + uVar9 * 4);
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar7;
    } while (uVar7 < *(uint *)(param_2 + 1));
    uVar9 = (ulong)*(uint *)(plVar3 + 1);
  }
  if ((int)uVar9 == 0) {
LAB_00524620:
    uVar6 = 1;
LAB_00524624:
    lVar4 = FUN_003d5880(param_1,uVar6 << 2);
    if (lVar4 == 0) {
      return 0;
    }
    uVar8 = 0;
    if ((int)plVar3[1] != 0) {
      do {
        *(undefined4 *)(lVar4 + uVar8 * 4) = *(undefined4 *)(*plVar3 + uVar8 * 4);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar7;
      } while (uVar7 < *(uint *)(plVar3 + 1));
    }
    *plVar3 = lVar4;
LAB_005245b0:
    *(int *)(plVar3 + 1) = (int)uVar6;
    *(undefined4 *)(lVar4 + uVar9 * 4) = 1;
    uVar7 = *(uint *)(param_3 + 1);
    if (uVar7 <= *(uint *)(plVar5 + 1)) goto LAB_0052450c;
  }
  else {
    uVar6 = 0;
    do {
      *(uint *)(*plVar3 + uVar6 * 4) = ~*(uint *)(*plVar3 + uVar6 * 4);
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar7;
      uVar1 = *(uint *)(plVar3 + 1);
      uVar9 = (ulong)uVar1;
    } while (uVar7 < uVar1);
    if (uVar1 == 0) goto LAB_00524620;
    uVar6 = 1;
    uVar8 = 0;
    do {
      uVar6 = uVar6 + *(uint *)(*plVar3 + uVar8 * 4);
      *(int *)(*plVar3 + uVar8 * 4) = (int)uVar6;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar7;
      uVar6 = uVar6 >> 0x20;
      uVar1 = *(uint *)(plVar3 + 1);
      uVar9 = (ulong)uVar1;
    } while (uVar7 < uVar1);
    if (uVar6 != 0) {
      uVar7 = uVar1 + 1;
      uVar6 = (ulong)uVar7;
      if (uVar1 < uVar7) goto LAB_00524624;
      uVar8 = uVar6;
      if (uVar7 < uVar1) {
        do {
          *(undefined4 *)(*plVar3 + uVar8 * 4) = 0;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar7;
        } while (uVar7 < *(uint *)(plVar3 + 1));
      }
      lVar4 = *plVar3;
      goto LAB_005245b0;
    }
    uVar7 = *(uint *)(param_3 + 1);
    if (uVar7 <= *(uint *)(plVar5 + 1)) goto LAB_0052450c;
  }
  lVar4 = FUN_003d5880(param_1,(ulong)uVar7 << 2);
  *plVar5 = lVar4;
  if (lVar4 == 0) {
    return 0;
  }
  uVar7 = *(uint *)(param_3 + 1);
LAB_0052450c:
  *(uint *)(plVar5 + 1) = uVar7;
  if ((int)param_3[1] != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(*plVar5 + uVar9 * 4) = *(undefined4 *)(*param_3 + uVar9 * 4);
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar7;
    } while (uVar7 < *(uint *)(param_3 + 1));
  }
  iVar2 = FUN_005240e0(param_1,plVar5,plVar3);
  if (iVar2 == 0) {
    return 0;
  }
  *param_4 = (byte)((uint)*(undefined4 *)(*plVar5 + (ulong)((int)plVar5[1] - 1) * 4) >> 0x1f);
  return 1;
}

