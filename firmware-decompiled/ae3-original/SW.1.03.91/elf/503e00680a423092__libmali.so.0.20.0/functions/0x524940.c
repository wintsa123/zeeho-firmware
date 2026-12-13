// 功能：功能未能确认；可见将 2 写入 plVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00524940
// address: 0x524940
// body: available
// range: 0x524940-0x524c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00524940(undefined8 param_1,long *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar1 = param_4 >> 5;
  uVar12 = (ulong)uVar1;
  plVar6 = (long *)FUN_003d5880(param_1,0x10);
  if (plVar6 != (long *)0x0) {
    lVar7 = FUN_003d5880(param_1,8);
    *plVar6 = lVar7;
    if (lVar7 != 0) {
      *(undefined4 *)(plVar6 + 1) = 2;
      uVar5 = (int)param_2[1] - uVar1;
      if (uVar5 != 2) {
        if (uVar5 < 3) {
          uVar9 = uVar5;
          while( true ) {
            *(undefined4 *)(lVar7 + (ulong)uVar9 * 4) = 0;
            uVar9 = uVar9 + 1;
            if (*(uint *)(plVar6 + 1) <= uVar9) break;
            lVar7 = *plVar6;
          }
        }
        else {
          lVar7 = FUN_003d5880(param_1,(ulong)uVar5 << 2);
          if (lVar7 == 0) {
            return (long *)0x0;
          }
          uVar11 = 0;
          if ((int)plVar6[1] != 0) {
            do {
              *(undefined4 *)(lVar7 + uVar11 * 4) = *(undefined4 *)(*plVar6 + uVar11 * 4);
              uVar9 = (int)uVar11 + 1;
              uVar11 = (ulong)uVar9;
            } while (uVar9 < *(uint *)(plVar6 + 1));
          }
          *plVar6 = lVar7;
        }
      }
      *(uint *)(plVar6 + 1) = uVar5;
      uVar5 = param_4 & 0x1f;
      iVar2 = *(int *)(*param_2 + (ulong)((int)param_2[1] - 1) * 4);
      *param_3 = 0;
      if (uVar1 == 0) {
        bVar3 = false;
      }
      else {
        lVar7 = 0;
        bVar3 = false;
        do {
          piVar8 = (int *)(*param_2 + lVar7);
          lVar7 = lVar7 + 4;
          bVar3 = (bool)(bVar3 | *piVar8 != 0);
          *param_3 = bVar3;
        } while (lVar7 != ((ulong)(uVar1 - 1) + 1) * 4);
      }
      *param_3 = bVar3 || ((1 << (ulong)uVar5) - 1U & *(uint *)(*param_2 + uVar12 * 4)) != 0;
      uVar9 = *(uint *)(param_2 + 1);
      if ((param_4 & 0x1f) == 0) {
        while( true ) {
          uVar5 = (uint)uVar12;
          if (uVar9 <= uVar5) break;
          lVar7 = uVar12 * 4;
          uVar12 = (ulong)(uVar5 + 1);
          *(uint *)(*plVar6 + (ulong)(uVar5 - uVar1) * 4) =
               *(uint *)(*plVar6 + (ulong)(uVar5 - uVar1) * 4) | *(uint *)(*param_2 + lVar7);
          uVar9 = *(uint *)(param_2 + 1);
        }
      }
      else {
        while( true ) {
          uVar4 = (uint)uVar12;
          uVar11 = (ulong)(uVar4 - uVar1);
          if (uVar9 <= uVar4) break;
          lVar7 = uVar12 * 4;
          uVar4 = uVar4 + 1;
          uVar12 = (ulong)uVar4;
          *(uint *)(*plVar6 + uVar11 * 4) =
               *(uint *)(*plVar6 + uVar11 * 4) | *(uint *)(*param_2 + lVar7) >> (ulong)uVar5;
          iVar10 = iVar2 >> 0x1f;
          if (uVar4 < *(uint *)(param_2 + 1)) {
            iVar10 = *(int *)(*param_2 + (ulong)uVar4 * 4);
          }
          *(uint *)(*plVar6 + uVar11 * 4) =
               *(uint *)(*plVar6 + uVar11 * 4) | iVar10 << (ulong)(0x20 - uVar5 & 0x1f);
          uVar9 = *(uint *)(param_2 + 1);
        }
      }
      uVar1 = *(uint *)(plVar6 + 1);
      uVar5 = uVar1 - 1;
      if ((int)uVar5 < 1) {
        return plVar6;
      }
      lVar7 = *plVar6;
      uVar12 = 0;
      piVar8 = (int *)(lVar7 + (long)(int)uVar5 * 4 + -4);
      do {
        if (piVar8[1] == 0) {
          if (*piVar8 < 0) goto LAB_00524b14;
        }
        else if ((piVar8[1] != -1) || (-1 < *piVar8)) {
LAB_00524b14:
          if ((int)uVar12 == 0) {
            return plVar6;
          }
          goto LAB_00524b68;
        }
        uVar12 = (ulong)uVar5;
        uVar5 = uVar5 - 1;
        piVar8 = piVar8 + -1;
        if (uVar5 == 0) {
LAB_00524b68:
          uVar5 = (uint)uVar12;
          if (uVar1 != uVar5) {
            if (uVar1 < uVar5) {
              lVar7 = FUN_003d5880(param_1,uVar12 << 2);
              if (lVar7 == 0) {
                return (long *)0x0;
              }
              uVar12 = 0;
              if ((int)plVar6[1] != 0) {
                do {
                  *(undefined4 *)(lVar7 + uVar12 * 4) = *(undefined4 *)(*plVar6 + uVar12 * 4);
                  uVar1 = (int)uVar12 + 1;
                  uVar12 = (ulong)uVar1;
                } while (uVar1 < *(uint *)(plVar6 + 1));
              }
              *plVar6 = lVar7;
            }
            else if (uVar5 < uVar1) {
              while( true ) {
                *(undefined4 *)(lVar7 + uVar12 * 4) = 0;
                uVar1 = (int)uVar12 + 1;
                uVar12 = (ulong)uVar1;
                if (*(uint *)(plVar6 + 1) <= uVar1) break;
                lVar7 = *plVar6;
              }
            }
          }
          *(uint *)(plVar6 + 1) = uVar5;
          return plVar6;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

