// 功能：功能未能确认；可见将 2 写入 plVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00524680
// address: 0x524680
// body: available
// range: 0x524680-0x524923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00524680(undefined8 param_1,long *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  
  plVar5 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar5 != (long *)0x0) {
    lVar6 = FUN_003d5880(param_1,8);
    *plVar5 = lVar6;
    if (lVar6 != 0) {
      *(undefined4 *)(plVar5 + 1) = 2;
      uVar7 = 0;
      while( true ) {
        *(undefined4 *)(lVar6 + uVar7 * 4) = 0;
        uVar13 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar13;
        if (*(uint *)(plVar5 + 1) <= uVar13) break;
        lVar6 = *plVar5;
      }
      *(int *)*plVar5 = param_3;
      *(int *)(*plVar5 + 4) = param_3 >> 0x1f;
      uVar3 = *(uint *)(plVar5 + 1);
      lVar6 = *plVar5;
      uVar9 = uVar3 - 1;
      uVar7 = (ulong)uVar9;
      uVar13 = uVar3;
      if (0 < (int)uVar9) {
        piVar8 = (int *)(lVar6 + (long)(int)uVar9 * 4 + -4);
        uVar14 = 0;
        do {
          uVar10 = (ulong)uVar9;
          if (piVar8[1] == 0) {
            if (*piVar8 < 0) goto LAB_0052475c;
          }
          else if ((piVar8[1] != -1) || (-1 < *piVar8)) {
LAB_0052475c:
            uVar10 = uVar14;
            if ((int)uVar14 == 0) goto LAB_00524760;
            break;
          }
          uVar9 = uVar9 - 1;
          piVar8 = piVar8 + -1;
          uVar14 = uVar10;
        } while (uVar9 != 0);
        uVar13 = (uint)uVar10;
        if (uVar3 != uVar13) {
          if (uVar3 < uVar13) {
            lVar6 = FUN_003d5880(param_1,uVar10 << 2);
            if (lVar6 == 0) {
              return (long *)0x0;
            }
            uVar7 = 0;
            if ((int)plVar5[1] != 0) {
              do {
                *(undefined4 *)(lVar6 + uVar7 * 4) = *(undefined4 *)(*plVar5 + uVar7 * 4);
                uVar3 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar3;
              } while (uVar3 < *(uint *)(plVar5 + 1));
            }
            *plVar5 = lVar6;
          }
          else if (uVar13 < uVar3) {
            do {
              *(undefined4 *)(lVar6 + uVar10 * 4) = 0;
              uVar3 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar3;
              lVar6 = *plVar5;
            } while (uVar3 < *(uint *)(plVar5 + 1));
          }
        }
        *(uint *)(plVar5 + 1) = uVar13;
        uVar7 = (ulong)(uVar13 - 1);
      }
LAB_00524760:
      uVar3 = *(uint *)(param_2 + 1);
      iVar4 = *(int *)(lVar6 + uVar7 * 4);
      lVar6 = *param_2;
      if (uVar13 < uVar3) {
        uVar13 = uVar3;
      }
      iVar1 = *(int *)(lVar6 + (ulong)(uVar3 - 1) * 4);
      if (uVar3 != uVar13) {
        if (uVar3 < uVar13) {
          lVar6 = FUN_003d5880(param_1,(ulong)uVar13 << 2);
          if (lVar6 == 0) {
            return (long *)0x0;
          }
          uVar7 = 0;
          if ((int)param_2[1] != 0) {
            do {
              *(undefined4 *)(lVar6 + uVar7 * 4) = *(undefined4 *)(*param_2 + uVar7 * 4);
              uVar3 = (int)uVar7 + 1;
              uVar7 = (ulong)uVar3;
            } while (uVar3 < *(uint *)(param_2 + 1));
          }
          *param_2 = lVar6;
        }
        else if (uVar13 < uVar3) {
          uVar3 = uVar13;
          while( true ) {
            *(undefined4 *)(lVar6 + (ulong)uVar3 * 4) = 0;
            uVar3 = uVar3 + 1;
            if (*(uint *)(param_2 + 1) <= uVar3) break;
            lVar6 = *param_2;
          }
        }
      }
      *(uint *)(param_2 + 1) = uVar13;
      if (uVar13 != 0) {
        lVar6 = 0;
        uVar3 = 0;
        uVar9 = uVar13;
        while( true ) {
          if (uVar3 < uVar9) {
            lVar11 = *param_2;
            uVar9 = *(uint *)(lVar11 + lVar6);
          }
          else {
            lVar11 = *param_2;
            uVar9 = iVar1 >> 0x1f;
          }
          bVar2 = uVar3 < *(uint *)(plVar5 + 1);
          uVar3 = uVar3 + 1;
          uVar12 = iVar4 >> 0x1f;
          if (bVar2) {
            uVar12 = *(uint *)(*plVar5 + lVar6);
          }
          *(uint *)(lVar11 + lVar6) = uVar12 | uVar9;
          lVar6 = lVar6 + 4;
          if (uVar3 == uVar13) break;
          uVar9 = *(uint *)(param_2 + 1);
        }
      }
      iVar4 = FUN_00523b80(param_1,param_2);
      if (iVar4 != 0) {
        return param_2;
      }
    }
  }
  return (long *)0x0;
}

