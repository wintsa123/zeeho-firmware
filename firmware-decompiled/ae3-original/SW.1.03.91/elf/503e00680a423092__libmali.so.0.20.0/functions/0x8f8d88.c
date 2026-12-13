// 功能：功能未能确认；可见调用方 switchD_00947c30::caseD_f8。
// rea decompile_all
// name: FUN_008f8d88
// address: 0x8f8d88
// body: available
// range: 0x8f8d88-0x8f9267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f8d88(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int local_c;
  int *local_8;
  
  local_c = FUN_008f1e88();
  lVar6 = param_1 + 0x368;
  if ((*(byte *)(param_1 + 0x360) & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x368);
    if (*(int *)(param_1 + 0x370) != 0) {
      uVar2 = *(int *)(param_1 + 0x370) - 1;
      goto LAB_008f8dc4;
    }
    uVar1 = (ulong)*(uint *)(param_1 + 0x360);
    uVar2 = 0;
    piVar12 = (int *)0x0;
    iVar9 = (*(uint *)(param_1 + 0x360) >> 1) + 1;
LAB_008f8ee4:
    uVar4 = uVar2 * 3;
LAB_008f8ef0:
    if ((uint)(iVar9 * 4) < uVar4) {
      piVar13 = piVar12;
      if ((uVar2 - *(int *)(param_1 + 0x364)) - iVar9 <= uVar2 >> 3) goto LAB_008f90c4;
    }
    else {
      uVar2 = uVar2 * 2;
LAB_008f90c4:
      FUN_008f72ec(param_1 + 0x360,uVar2);
      FUN_008f0f14(param_1 + 0x360,&local_c,&local_8);
      uVar1 = (ulong)*(uint *)(param_1 + 0x360);
      piVar13 = local_8;
    }
    *(uint *)(param_1 + 0x360) = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
    if (*piVar13 != -1) {
      *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + -1;
    }
    *piVar13 = local_c;
    piVar13[1] = 0;
    piVar13[2] = 0;
  }
  else {
    uVar2 = 7;
LAB_008f8dc4:
    uVar4 = uVar2 & local_c * 0x25;
    piVar12 = (int *)(lVar6 + (ulong)uVar4 * 0xc);
    iVar9 = *(int *)(lVar6 + (ulong)uVar4 * 0xc);
    piVar13 = piVar12;
    if (local_c != iVar9) {
      if (iVar9 != -1) {
        iVar10 = 1;
        piVar12 = (int *)0x0;
        do {
          uVar4 = uVar4 + iVar10 & uVar2;
          if ((piVar12 == (int *)0x0) && (iVar9 == -2)) {
            piVar12 = piVar13;
          }
          iVar10 = iVar10 + 1;
          piVar13 = (int *)(lVar6 + (ulong)uVar4 * 0xc);
          iVar9 = *(int *)(lVar6 + (ulong)uVar4 * 0xc);
          if (local_c == iVar9) goto LAB_008f8de8;
        } while (iVar9 != -1);
        if (piVar12 == (int *)0x0) {
          piVar12 = piVar13;
        }
      }
      uVar1 = (ulong)*(uint *)(param_1 + 0x360);
      iVar9 = (*(uint *)(param_1 + 0x360) >> 1) + 1;
      if ((*(byte *)(param_1 + 0x360) & 1) == 0) {
        uVar2 = *(uint *)(param_1 + 0x370);
        goto LAB_008f8ee4;
      }
      uVar4 = 0x18;
      uVar2 = 8;
      goto LAB_008f8ef0;
    }
  }
LAB_008f8de8:
  lVar6 = param_1 + 0x158;
  lVar7 = param_1 + 0x160;
  FUN_008eeb6c(param_1,piVar13 + 1);
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar2 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_008f8e14;
    }
    uVar1 = (ulong)*(uint *)(param_1 + 0x158);
    uVar2 = 0;
    piVar12 = (int *)0x0;
    iVar9 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_008f8ff0:
    uVar4 = uVar2 * 3;
LAB_008f8ffc:
    if ((uint)(iVar9 * 4) < uVar4) {
      piVar11 = piVar12;
      if ((uVar2 - *(int *)(param_1 + 0x15c)) - iVar9 <= uVar2 >> 3) goto LAB_008f909c;
    }
    else {
      uVar2 = uVar2 * 2;
LAB_008f909c:
      FUN_008f1934(lVar6,uVar2);
      FUN_008f0d90(lVar6,piVar13 + 1,&local_8);
      uVar1 = (ulong)*(uint *)(param_1 + 0x158);
      piVar11 = local_8;
    }
    *(uint *)(param_1 + 0x158) = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
    if (*piVar11 != -1) {
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
    }
    piVar5 = piVar11 + 2;
    *piVar11 = piVar13[1];
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar11[4] = 0;
  }
  else {
    uVar2 = 7;
    lVar8 = lVar7;
LAB_008f8e14:
    iVar9 = piVar13[1];
    uVar4 = uVar2 & iVar9 * 0x25;
    piVar12 = (int *)(lVar8 + (ulong)uVar4 * 0x18);
    iVar10 = *(int *)(lVar8 + (ulong)uVar4 * 0x18);
    piVar5 = piVar12 + 2;
    piVar11 = piVar12;
    if (iVar9 != iVar10) {
      if (iVar10 != -1) {
        iVar3 = 1;
        piVar12 = (int *)0x0;
        do {
          uVar4 = uVar4 + iVar3 & uVar2;
          if ((piVar12 == (int *)0x0) && (iVar10 == -2)) {
            piVar12 = piVar11;
          }
          iVar3 = iVar3 + 1;
          piVar11 = (int *)(lVar8 + (ulong)uVar4 * 0x18);
          iVar10 = *(int *)(lVar8 + (ulong)uVar4 * 0x18);
          if (iVar9 == iVar10) {
            piVar5 = piVar11 + 2;
            goto LAB_008f8e40;
          }
        } while (iVar10 != -1);
        if (piVar12 == (int *)0x0) {
          piVar12 = piVar11;
        }
      }
      uVar1 = (ulong)*(uint *)(param_1 + 0x158);
      iVar9 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
      if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
        uVar2 = *(uint *)(param_1 + 0x168);
        goto LAB_008f8ff0;
      }
      uVar4 = 0x18;
      uVar2 = 8;
      goto LAB_008f8ffc;
    }
  }
LAB_008f8e40:
  *param_4 = *(undefined8 *)(piVar11 + 2);
  *(int *)(param_4 + 1) = piVar5[2];
  FUN_008eeb6c(param_1,piVar13 + 2);
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar2 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_008f8e74;
    }
    uVar1 = (ulong)*(uint *)(param_1 + 0x158);
    uVar2 = 0;
    piVar12 = (int *)0x0;
    iVar9 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_008f8f68:
    uVar4 = uVar2 * 3;
  }
  else {
    uVar2 = 7;
LAB_008f8e74:
    iVar9 = piVar13[2];
    uVar4 = uVar2 & iVar9 * 0x25;
    piVar12 = (int *)(lVar7 + (ulong)uVar4 * 0x18);
    iVar10 = *(int *)(lVar7 + (ulong)uVar4 * 0x18);
    piVar5 = piVar12 + 2;
    piVar11 = piVar12;
    if (iVar9 == iVar10) goto LAB_008f8ea0;
    if (iVar10 != -1) {
      iVar3 = 1;
      piVar12 = (int *)0x0;
      do {
        uVar4 = uVar4 + iVar3 & uVar2;
        if ((piVar12 == (int *)0x0) && (iVar10 == -2)) {
          piVar12 = piVar11;
        }
        iVar3 = iVar3 + 1;
        piVar11 = (int *)(lVar7 + (ulong)uVar4 * 0x18);
        iVar10 = *(int *)(lVar7 + (ulong)uVar4 * 0x18);
        if (iVar9 == iVar10) {
          piVar5 = piVar11 + 2;
          goto LAB_008f8ea0;
        }
      } while (iVar10 != -1);
      if (piVar12 == (int *)0x0) {
        piVar12 = piVar11;
      }
    }
    uVar1 = (ulong)*(uint *)(param_1 + 0x158);
    iVar9 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      uVar2 = *(uint *)(param_1 + 0x168);
      goto LAB_008f8f68;
    }
    uVar4 = 0x18;
    uVar2 = 8;
  }
  if ((uint)(iVar9 * 4) < uVar4) {
    piVar11 = piVar12;
    if ((uVar2 - *(int *)(param_1 + 0x15c)) - iVar9 <= uVar2 >> 3) goto LAB_008f9074;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_008f9074:
    FUN_008f1934(lVar6,uVar2);
    FUN_008f0d90(lVar6,piVar13 + 2,&local_8);
    uVar1 = (ulong)*(uint *)(param_1 + 0x158);
    piVar11 = local_8;
  }
  *(uint *)(param_1 + 0x158) = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
  }
  piVar5 = piVar11 + 2;
  *piVar11 = piVar13[2];
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[4] = 0;
LAB_008f8ea0:
  *param_5 = *(undefined8 *)(piVar11 + 2);
  *(int *)(param_5 + 1) = piVar5[2];
  return;
}

