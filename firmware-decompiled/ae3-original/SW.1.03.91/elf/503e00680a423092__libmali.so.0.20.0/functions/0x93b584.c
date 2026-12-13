// 功能：功能未能确认；函数体调用了 FUN_008f1e88、FUN_008f2c84。
// rea decompile_all
// name: FUN_0093b584
// address: 0x93b584
// body: available
// range: 0x93b584-0x93b8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093b584(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auVar13 [16];
  int local_c;
  int *local_8;
  
  local_c = FUN_008f1e88();
  lVar5 = param_1 + 0x228;
  if ((*(byte *)(param_1 + 0x220) & 1) == 0) {
    lVar5 = *(long *)(param_1 + 0x228);
    if (*(int *)(param_1 + 0x230) != 0) {
      uVar2 = *(int *)(param_1 + 0x230) - 1;
      goto LAB_0093b5b4;
    }
    uVar3 = (ulong)*(uint *)(param_1 + 0x220);
    uVar2 = 0;
    piVar12 = (int *)0x0;
    iVar6 = (*(uint *)(param_1 + 0x220) >> 1) + 1;
LAB_0093b664:
    uVar1 = uVar2 * 3;
LAB_0093b670:
    if ((uint)(iVar6 * 4) < uVar1) {
      if ((uVar2 - *(int *)(param_1 + 0x224)) - iVar6 <= uVar2 >> 3) goto LAB_0093b79c;
    }
    else {
      uVar2 = uVar2 * 2;
LAB_0093b79c:
      FUN_008f2c84(param_1 + 0x220,uVar2);
      FUN_008f0e54(param_1 + 0x220,&local_c,&local_8);
      uVar3 = (ulong)*(uint *)(param_1 + 0x220);
      piVar12 = local_8;
    }
    *(uint *)(param_1 + 0x220) = (uint)uVar3 & 1 | ((int)(uVar3 >> 1) + 1) * 2;
    if (*piVar12 != -1) {
      *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + -1;
    }
    piVar9 = piVar12 + 1;
    *piVar12 = local_c;
    piVar12[1] = 0;
    FUN_008eeb6c(param_1,piVar9);
    bVar8 = *(byte *)(param_1 + 0x158) & 1;
    if ((*(byte *)(param_1 + 0x158) & 1) != 0) goto LAB_0093b5f4;
LAB_0093b6e0:
    lVar5 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar2 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_0093b5fc;
    }
    uVar3 = (ulong)*(uint *)(param_1 + 0x158);
    uVar2 = 0;
    piVar11 = (int *)0x0;
    iVar6 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_0093b700:
    uVar1 = uVar2 * 3;
  }
  else {
    uVar2 = 7;
LAB_0093b5b4:
    uVar3 = (ulong)(uVar2 & local_c * 0x25);
    piVar12 = (int *)(lVar5 + uVar3 * 8);
    iVar6 = *(int *)(lVar5 + uVar3 * 8);
    if (local_c != iVar6) {
      if (iVar6 != -1) {
        iVar7 = 1;
        piVar9 = (int *)0x0;
        do {
          uVar3 = (ulong)((int)uVar3 + iVar7 & uVar2);
          if ((piVar9 == (int *)0x0) && (iVar6 == -2)) {
            piVar9 = piVar12;
          }
          iVar7 = iVar7 + 1;
          piVar12 = (int *)(lVar5 + uVar3 * 8);
          iVar6 = *(int *)(lVar5 + uVar3 * 8);
          if (local_c == iVar6) goto LAB_0093b5d4;
        } while (iVar6 != -1);
        if (piVar9 != (int *)0x0) {
          piVar12 = piVar9;
        }
      }
      uVar3 = (ulong)*(uint *)(param_1 + 0x220);
      iVar6 = (*(uint *)(param_1 + 0x220) >> 1) + 1;
      if ((*(byte *)(param_1 + 0x220) & 1) == 0) {
        uVar2 = *(uint *)(param_1 + 0x230);
        goto LAB_0093b664;
      }
      uVar1 = 0x18;
      uVar2 = 8;
      goto LAB_0093b670;
    }
LAB_0093b5d4:
    piVar9 = piVar12 + 1;
    FUN_008eeb6c(param_1,piVar9);
    bVar8 = *(byte *)(param_1 + 0x158) & 1;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) goto LAB_0093b6e0;
LAB_0093b5f4:
    lVar5 = param_1 + 0x160;
    uVar2 = 7;
LAB_0093b5fc:
    iVar6 = piVar12[1];
    uVar1 = uVar2 & iVar6 * 0x25;
    piVar11 = (int *)(lVar5 + (ulong)uVar1 * 0x18);
    iVar7 = *(int *)(lVar5 + (ulong)uVar1 * 0x18);
    piVar4 = piVar11;
    if (iVar6 == iVar7) {
LAB_0093b624:
      auVar13._12_4_ = 0;
      auVar13._0_12_ = *(undefined1 (*) [12])(piVar4 + 2);
      return auVar13;
    }
    if (iVar7 != -1) {
      iVar10 = 1;
      piVar11 = (int *)0x0;
      do {
        uVar1 = uVar1 + iVar10 & uVar2;
        if ((piVar11 == (int *)0x0) && (iVar7 == -2)) {
          piVar11 = piVar4;
        }
        iVar10 = iVar10 + 1;
        piVar4 = (int *)(lVar5 + (ulong)uVar1 * 0x18);
        iVar7 = *(int *)(lVar5 + (ulong)uVar1 * 0x18);
        if (iVar6 == iVar7) goto LAB_0093b624;
      } while (iVar7 != -1);
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar4;
      }
    }
    uVar3 = (ulong)*(uint *)(param_1 + 0x158);
    iVar6 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
    if (bVar8 == 0) {
      uVar2 = *(uint *)(param_1 + 0x168);
      goto LAB_0093b700;
    }
    uVar1 = 0x18;
    uVar2 = 8;
  }
  if ((uint)(iVar6 * 4) < uVar1) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x15c)) - iVar6) goto LAB_0093b72c;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_008f1934(param_1 + 0x158,uVar2);
  FUN_008f0d90(param_1 + 0x158,piVar9,&local_8);
  uVar3 = (ulong)*(uint *)(param_1 + 0x158);
  piVar11 = local_8;
LAB_0093b72c:
  *(uint *)(param_1 + 0x158) = (uint)uVar3 & 1 | ((int)(uVar3 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
  }
  *piVar11 = piVar12[1];
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[4] = 0;
  return ZEXT816(0);
}

