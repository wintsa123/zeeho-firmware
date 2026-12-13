// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f3768
// address: 0x8f3768
// body: available
// range: 0x8f3768-0x8f3a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f3768(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar12 = param_1 + 0x2d8;
  local_10 = param_4;
  uStack_8 = param_5;
  FUN_008f2a04(param_1,&local_10);
  iVar2 = FUN_008f1e88(param_1,param_2,param_3);
  if ((*(byte *)(param_1 + 0x2d0) & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x2d8);
    if (*(int *)(param_1 + 0x2e0) != 0) {
      uVar5 = *(int *)(param_1 + 0x2e0) - 1;
      goto LAB_008f37bc;
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x2d0);
    uVar5 = 0;
    piVar10 = (int *)0x0;
    iVar6 = (*(uint *)(param_1 + 0x2d0) >> 1) + 1;
LAB_008f381c:
    uVar3 = uVar5 * 3;
  }
  else {
    uVar5 = 7;
    lVar7 = lVar12;
LAB_008f37bc:
    uVar4 = (ulong)(uVar5 & iVar2 * 0x25);
    piVar10 = (int *)(lVar7 + uVar4 * 8);
    iVar6 = *(int *)(lVar7 + uVar4 * 8);
    piVar11 = piVar10;
    if (iVar2 == iVar6) {
LAB_008f37dc:
      iVar2 = FUN_008f1e88(param_1,local_10,uStack_8);
      piVar11[1] = iVar2;
      return;
    }
    if (iVar6 != -1) {
      iVar8 = 1;
      piVar10 = (int *)0x0;
      do {
        if ((piVar10 == (int *)0x0) && (iVar6 == -2)) {
          piVar10 = piVar11;
        }
        uVar3 = (int)uVar4 + iVar8;
        iVar8 = iVar8 + 1;
        uVar4 = (ulong)(uVar3 & uVar5);
        piVar11 = (int *)(lVar7 + uVar4 * 8);
        iVar6 = *(int *)(lVar7 + uVar4 * 8);
        if (iVar2 == iVar6) goto LAB_008f37dc;
      } while (iVar6 != -1);
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar11;
      }
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x2d0);
    iVar6 = (*(uint *)(param_1 + 0x2d0) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x2d0) & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0x2e0);
      goto LAB_008f381c;
    }
    uVar3 = 0x18;
    uVar5 = 8;
  }
  if ((uint)(iVar6 * 4) < uVar3) {
    if (uVar5 >> 3 < (uVar5 - *(int *)(param_1 + 0x2d4)) - iVar6) goto LAB_008f3848;
    FUN_008f2c84(param_1 + 0x2d0);
    uVar5 = 7;
    if ((*(byte *)(param_1 + 0x2d0) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x2d8);
      if (*(int *)(param_1 + 0x2e0) == 0) goto LAB_008f38e4;
      uVar5 = *(int *)(param_1 + 0x2e0) - 1;
    }
    uVar4 = (ulong)(uVar5 & iVar2 * 0x25);
    piVar11 = (int *)(lVar12 + uVar4 * 8);
    iVar6 = *(int *)(lVar12 + uVar4 * 8);
    if ((iVar2 != iVar6) && (iVar6 != -1)) {
      iVar8 = 1;
      piVar9 = (int *)0x0;
      do {
        if ((piVar9 == (int *)0x0) && (iVar6 == -2)) {
          piVar9 = piVar11;
        }
        uVar3 = (int)uVar4 + iVar8;
        iVar8 = iVar8 + 1;
        uVar4 = (ulong)(uVar3 & uVar5);
        piVar11 = (int *)(lVar12 + uVar4 * 8);
        iVar6 = *(int *)(lVar12 + uVar4 * 8);
        if (iVar2 == iVar6) goto LAB_008f3944;
        piVar10 = piVar11;
      } while (iVar6 != -1);
      goto LAB_008f3990;
    }
  }
  else {
    FUN_008f2c84(param_1 + 0x2d0,uVar5 * 2);
    uVar5 = 7;
    if ((*(byte *)(param_1 + 0x2d0) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x2d8);
      if (*(int *)(param_1 + 0x2e0) == 0) {
LAB_008f38e4:
        *(uint *)(param_1 + 0x2d0) =
             *(uint *)(param_1 + 0x2d0) & 1 | ((*(uint *)(param_1 + 0x2d0) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x8f3904);
        (*pcVar1)();
      }
      uVar5 = *(int *)(param_1 + 0x2e0) - 1;
    }
    uVar4 = (ulong)(uVar5 & iVar2 * 0x25);
    piVar11 = (int *)(lVar12 + uVar4 * 8);
    iVar6 = *(int *)(lVar12 + uVar4 * 8);
    if ((iVar2 != iVar6) && (iVar6 != -1)) {
      iVar8 = 1;
      piVar9 = (int *)0x0;
      do {
        if ((piVar9 == (int *)0x0) && (iVar6 == -2)) {
          piVar9 = piVar11;
        }
        uVar3 = (int)uVar4 + iVar8;
        iVar8 = iVar8 + 1;
        uVar4 = (ulong)(uVar3 & uVar5);
        piVar11 = (int *)(lVar12 + uVar4 * 8);
        iVar6 = *(int *)(lVar12 + uVar4 * 8);
        if (iVar2 == iVar6) goto LAB_008f3944;
        piVar10 = piVar11;
      } while (iVar6 != -1);
LAB_008f3990:
      piVar11 = piVar9;
      if (piVar9 == (int *)0x0) {
        uVar4 = (ulong)*(uint *)(param_1 + 0x2d0);
        goto LAB_008f3848;
      }
    }
  }
LAB_008f3944:
  uVar4 = (ulong)*(uint *)(param_1 + 0x2d0);
  piVar10 = piVar11;
LAB_008f3848:
  *(uint *)(param_1 + 0x2d0) = (uint)uVar4 & 1 | ((int)(uVar4 >> 1) + 1) * 2;
  if (*piVar10 != -1) {
    *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + -1;
  }
  *piVar10 = iVar2;
  piVar10[1] = 0;
  iVar2 = FUN_008f1e88(param_1,local_10,uStack_8);
  piVar10[1] = iVar2;
  return;
}

