// 功能：功能未能确认；函数体调用了 FUN_003d5880。
// rea decompile_all
// name: FUN_005240dc
// address: 0x5240dc
// body: available
// range: 0x5240dc-0x5240df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005240dc(undefined8 param_1,long *param_2,long *param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar12 = *(uint *)(param_2 + 1);
  uVar13 = uVar12;
  if (uVar12 < *(uint *)(param_3 + 1)) {
    uVar13 = *(uint *)(param_3 + 1);
  }
  if (uVar12 == uVar13) {
LAB_00524130:
    lVar7 = *param_2;
  }
  else {
    if (uVar13 <= uVar12) {
      uVar3 = uVar13;
      if (uVar13 < uVar12) {
        do {
          *(undefined4 *)(*param_2 + (ulong)uVar3 * 4) = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_2 + 1));
      }
      goto LAB_00524130;
    }
    lVar7 = FUN_003d5880(param_1,(ulong)uVar13 << 2);
    if (lVar7 == 0) {
      return 0;
    }
    uVar4 = 0;
    if ((int)param_2[1] != 0) {
      do {
        *(undefined4 *)(lVar7 + uVar4 * 4) = *(undefined4 *)(*param_2 + uVar4 * 4);
        uVar12 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar12;
      } while (uVar12 < *(uint *)(param_2 + 1));
    }
    *param_2 = lVar7;
  }
  *(uint *)(param_2 + 1) = uVar13;
  uVar6 = *(uint *)(param_3 + 1);
  uVar3 = *(int *)(lVar7 + (ulong)(uVar13 - 1) * 4) >> 0x1f;
  uVar12 = *(int *)(*param_3 + (ulong)(uVar6 - 1) * 4) >> 0x1f;
  if (uVar13 == 0) {
    uVar12 = uVar3 + uVar12;
    if (uVar12 == uVar3) {
      return 1;
    }
    uVar13 = 0;
    uVar4 = 1;
  }
  else {
    lVar10 = 0;
    uVar4 = 0;
    uVar9 = 0;
    uVar11 = uVar13;
    while( true ) {
      uVar1 = uVar3;
      if (uVar9 < uVar11) {
        uVar1 = *(uint *)(lVar7 + lVar10);
      }
      bVar2 = uVar9 < uVar6;
      uVar9 = uVar9 + 1;
      uVar6 = uVar12;
      if (bVar2) {
        uVar6 = *(uint *)(*param_3 + lVar10);
      }
      uVar4 = uVar4 + uVar1 + (ulong)uVar6;
      *(int *)(lVar7 + lVar10) = (int)uVar4;
      bVar2 = (uVar4 & 0x300000000) != 0;
      lVar10 = lVar10 + 4;
      uVar4 = (ulong)bVar2;
      if (uVar9 == uVar13) break;
      uVar11 = *(uint *)(param_2 + 1);
      lVar7 = *param_2;
      uVar6 = *(uint *)(param_3 + 1);
    }
    uVar13 = *(uint *)(param_2 + 1);
    lVar7 = *param_2;
    uVar12 = (uint)bVar2 + uVar3 + uVar12;
    uVar3 = uVar13 - 1;
    if (uVar12 == *(int *)(lVar7 + (ulong)uVar3 * 4) >> 0x1f) goto LAB_00524228;
    uVar3 = uVar13 + 1;
    uVar4 = (ulong)uVar3;
    if (uVar3 <= uVar13) {
      if (uVar3 < uVar13) {
        uVar6 = uVar3;
        do {
          *(undefined4 *)(lVar7 + (ulong)uVar6 * 4) = 0;
          uVar6 = uVar6 + 1;
          lVar7 = *param_2;
        } while (uVar6 < *(uint *)(param_2 + 1));
      }
      *(uint *)(param_2 + 1) = uVar3;
      *(uint *)(lVar7 + (ulong)uVar13 * 4) = uVar12;
      uVar13 = *(uint *)(param_2 + 1);
      uVar3 = uVar13 - 1;
      goto LAB_00524228;
    }
  }
  lVar7 = FUN_003d5880(param_1,uVar4 << 2);
  if (lVar7 == 0) {
    return 0;
  }
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    do {
      *(undefined4 *)(lVar7 + uVar8 * 4) = *(undefined4 *)(*param_2 + uVar8 * 4);
      uVar3 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar3;
    } while (uVar3 < *(uint *)(param_2 + 1));
  }
  *(int *)(param_2 + 1) = (int)uVar4;
  *param_2 = lVar7;
  *(uint *)(lVar7 + (ulong)uVar13 * 4) = uVar12;
  uVar13 = *(uint *)(param_2 + 1);
  uVar3 = uVar13 - 1;
LAB_00524228:
  if ((int)uVar3 < 1) {
    return 1;
  }
  lVar7 = *param_2;
  uVar4 = 0;
  piVar5 = (int *)(lVar7 + (long)(int)uVar3 * 4 + -4);
  do {
    if (piVar5[1] == 0) {
      if (*piVar5 < 0) goto LAB_0052427c;
    }
    else if ((piVar5[1] != -1) || (-1 < *piVar5)) {
LAB_0052427c:
      if ((int)uVar4 == 0) {
        return 1;
      }
      goto LAB_00524294;
    }
    uVar4 = (ulong)uVar3;
    uVar3 = uVar3 - 1;
    piVar5 = piVar5 + -1;
    if (uVar3 == 0) {
LAB_00524294:
      uVar12 = (uint)uVar4;
      if (uVar12 != uVar13) {
        if (uVar12 < uVar13) {
          while( true ) {
            *(undefined4 *)(lVar7 + uVar4 * 4) = 0;
            uVar13 = (int)uVar4 + 1;
            uVar4 = (ulong)uVar13;
            if (*(uint *)(param_2 + 1) <= uVar13) break;
            lVar7 = *param_2;
          }
        }
        else {
          lVar7 = FUN_003d5880(param_1,uVar4 << 2);
          if (lVar7 == 0) {
            return 0;
          }
          uVar4 = 0;
          if ((int)param_2[1] != 0) {
            do {
              *(undefined4 *)(lVar7 + uVar4 * 4) = *(undefined4 *)(*param_2 + uVar4 * 4);
              uVar13 = (int)uVar4 + 1;
              uVar4 = (ulong)uVar13;
            } while (uVar13 < *(uint *)(param_2 + 1));
          }
          *param_2 = lVar7;
        }
      }
      *(uint *)(param_2 + 1) = uVar12;
      return 1;
    }
  } while( true );
}

