// 功能：功能未能确认；检查 param_3 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00524c60
// address: 0x524c60
// body: available
// range: 0x524c60-0x524ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00524c60(undefined8 param_1,long *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar3 = *(uint *)(param_2 + 1);
  uVar8 = (ulong)uVar3;
  if ((ulong)param_3 < uVar8 * 0x20) {
    uVar1 = param_3 >> 5;
    uVar6 = (ulong)uVar1;
    iVar2 = *(int *)(*param_2 + (ulong)(uVar3 - 1) * 4);
    if ((param_3 & 0x1f) == 0) {
      while( true ) {
        uVar3 = (uint)uVar6;
        uVar7 = (uint)uVar8;
        if (uVar7 <= uVar3) break;
        lVar9 = uVar6 * 4;
        uVar6 = (ulong)(uVar3 + 1);
        *(undefined4 *)(*param_2 + (ulong)(uVar3 - uVar1) * 4) = *(undefined4 *)(*param_2 + lVar9);
        uVar8 = (ulong)*(uint *)(param_2 + 1);
      }
    }
    else {
      while( true ) {
        uVar3 = (uint)uVar6;
        uVar7 = (uint)uVar8;
        uVar8 = (ulong)(uVar3 - uVar1);
        if (uVar7 <= uVar3) break;
        lVar9 = uVar6 * 4;
        uVar3 = uVar3 + 1;
        uVar6 = (ulong)uVar3;
        *(uint *)(*param_2 + uVar8 * 4) = *(uint *)(*param_2 + lVar9) >> (ulong)(param_3 & 0x1f);
        lVar9 = *param_2;
        iVar5 = iVar2 >> 0x1f;
        if (uVar3 < *(uint *)(param_2 + 1)) {
          iVar5 = *(int *)(lVar9 + (ulong)uVar3 * 4);
        }
        *(uint *)(lVar9 + uVar8 * 4) =
             *(uint *)(lVar9 + uVar8 * 4) | iVar5 << (ulong)(0x20 - (param_3 & 0x1f) & 0x1f);
        uVar8 = (ulong)*(uint *)(param_2 + 1);
      }
    }
    uVar1 = uVar7 - uVar1;
    if (uVar1 != uVar7) {
      if (uVar1 < uVar7) {
        uVar3 = uVar1;
        do {
          *(undefined4 *)(*param_2 + (ulong)uVar3 * 4) = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_2 + 1));
      }
      else {
        lVar9 = FUN_003d5880(param_1,(ulong)uVar1 << 2);
        if (lVar9 == 0) {
          return (long *)0x0;
        }
        uVar8 = 0;
        if ((int)param_2[1] != 0) {
          do {
            *(undefined4 *)(lVar9 + uVar8 * 4) = *(undefined4 *)(*param_2 + uVar8 * 4);
            uVar3 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar3;
          } while (uVar3 < *(uint *)(param_2 + 1));
        }
        *param_2 = lVar9;
      }
    }
    uVar3 = uVar1 - 1;
    *(uint *)(param_2 + 1) = uVar1;
    if (0 < (int)uVar3) {
      lVar9 = *param_2;
      uVar8 = 0;
      piVar4 = (int *)(lVar9 + (long)(int)uVar3 * 4 + -4);
      do {
        if (piVar4[1] == 0) {
          if (*piVar4 < 0) goto LAB_00524dc8;
        }
        else if ((piVar4[1] != -1) || (-1 < *piVar4)) {
LAB_00524dc8:
          if ((int)uVar8 == 0) {
            return param_2;
          }
          goto LAB_00524dd0;
        }
        uVar8 = (ulong)uVar3;
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + -1;
        if (uVar3 == 0) {
LAB_00524dd0:
          uVar3 = (uint)uVar8;
          if (uVar1 != uVar3) {
            if (uVar1 < uVar3) {
              lVar9 = FUN_003d5880(param_1,uVar8 << 2);
              if (lVar9 == 0) {
                return (long *)0x0;
              }
              uVar8 = 0;
              if ((int)param_2[1] != 0) {
                do {
                  *(undefined4 *)(lVar9 + uVar8 * 4) = *(undefined4 *)(*param_2 + uVar8 * 4);
                  uVar1 = (int)uVar8 + 1;
                  uVar8 = (ulong)uVar1;
                } while (uVar1 < *(uint *)(param_2 + 1));
              }
              *param_2 = lVar9;
            }
            else if (uVar3 < uVar1) {
              while( true ) {
                *(undefined4 *)(lVar9 + uVar8 * 4) = 0;
                uVar1 = (int)uVar8 + 1;
                uVar8 = (ulong)uVar1;
                if (*(uint *)(param_2 + 1) <= uVar1) break;
                lVar9 = *param_2;
              }
            }
          }
          *(uint *)(param_2 + 1) = uVar3;
          return param_2;
        }
      } while( true );
    }
  }
  else {
    uVar8 = 0;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)(*param_2 + uVar8 * 4) = 0;
        uVar3 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar3;
      } while (uVar3 < *(uint *)(param_2 + 1));
    }
    iVar2 = FUN_00523b80(param_1,param_2);
    if (iVar2 == 0) {
      return (long *)0x0;
    }
  }
  return param_2;
}

