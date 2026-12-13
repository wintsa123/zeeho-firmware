// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f26f4
// address: 0x8f26f4
// body: available
// range: 0x8f26f4-0x8f2a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f26f4(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  
  lVar12 = param_1 + 0x160;
  iVar2 = FUN_008f1e88(param_1,*param_2,param_2[1]);
  FUN_008eeb6c(param_1);
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar5 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_008f2734;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x158);
    uVar5 = 0;
    piVar11 = (int *)0x0;
    iVar6 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_008f279c:
    uVar3 = uVar5 * 3;
  }
  else {
    uVar5 = 7;
    lVar8 = lVar12;
LAB_008f2734:
    uVar3 = uVar5 & iVar2 * 0x25;
    piVar11 = (int *)(lVar8 + (ulong)uVar3 * 0x18);
    iVar6 = *(int *)(lVar8 + (ulong)uVar3 * 0x18);
    piVar4 = piVar11;
    if (iVar2 == iVar6) {
LAB_008f2760:
      *param_2 = *(undefined8 *)(piVar4 + 2);
      *(int *)(param_2 + 1) = piVar4[4];
      return;
    }
    if (iVar6 != -1) {
      iVar9 = 1;
      piVar11 = (int *)0x0;
      do {
        if ((piVar11 == (int *)0x0) && (iVar6 == -2)) {
          piVar11 = piVar4;
        }
        uVar3 = uVar3 + iVar9;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar5;
        piVar4 = (int *)(lVar8 + (ulong)uVar3 * 0x18);
        iVar6 = *(int *)(lVar8 + (ulong)uVar3 * 0x18);
        if (iVar2 == iVar6) goto LAB_008f2760;
      } while (iVar6 != -1);
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar4;
      }
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x158);
    iVar6 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0x168);
      goto LAB_008f279c;
    }
    uVar3 = 0x18;
    uVar5 = 8;
  }
  if ((uint)(iVar6 * 4) < uVar3) {
    if (uVar5 >> 3 < (uVar5 - *(int *)(param_1 + 0x15c)) - iVar6) {
      goto LAB_008f27cc;
    }
    FUN_008f1934(param_1 + 0x158);
    uVar5 = 7;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x160);
      if (*(int *)(param_1 + 0x168) == 0) goto LAB_008f286c;
      uVar5 = *(int *)(param_1 + 0x168) - 1;
    }
    uVar3 = uVar5 & iVar2 * 0x25;
    piVar4 = (int *)(lVar12 + (ulong)uVar3 * 0x18);
    iVar6 = *(int *)(lVar12 + (ulong)uVar3 * 0x18);
    if ((iVar2 != iVar6) && (iVar6 != -1)) {
      iVar9 = 1;
      piVar10 = (int *)0x0;
      do {
        if ((piVar10 == (int *)0x0) && (iVar6 == -2)) {
          piVar10 = piVar4;
        }
        uVar3 = uVar3 + iVar9;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar5;
        piVar4 = (int *)(lVar12 + (ulong)uVar3 * 0x18);
        iVar6 = *(int *)(lVar12 + (ulong)uVar3 * 0x18);
        if (iVar2 == iVar6) goto LAB_008f28d4;
        piVar11 = piVar4;
      } while (iVar6 != -1);
      goto LAB_008f2920;
    }
  }
  else {
    FUN_008f1934(param_1 + 0x158,uVar5 * 2);
    uVar5 = 7;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x160);
      if (*(int *)(param_1 + 0x168) == 0) {
LAB_008f286c:
        *(uint *)(param_1 + 0x158) =
             *(uint *)(param_1 + 0x158) & 1 | ((*(uint *)(param_1 + 0x158) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x8f288c);
        (*pcVar1)();
      }
      uVar5 = *(int *)(param_1 + 0x168) - 1;
    }
    uVar3 = uVar5 & iVar2 * 0x25;
    piVar4 = (int *)(lVar12 + (ulong)uVar3 * 0x18);
    iVar6 = *(int *)(lVar12 + (ulong)uVar3 * 0x18);
    if ((iVar2 != iVar6) && (iVar6 != -1)) {
      iVar9 = 1;
      piVar10 = (int *)0x0;
      do {
        if ((piVar10 == (int *)0x0) && (iVar6 == -2)) {
          piVar10 = piVar4;
        }
        uVar3 = uVar3 + iVar9;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar5;
        piVar4 = (int *)(lVar12 + (ulong)uVar3 * 0x18);
        iVar6 = *(int *)(lVar12 + (ulong)uVar3 * 0x18);
        if (iVar2 == iVar6) goto LAB_008f28d4;
        piVar11 = piVar4;
      } while (iVar6 != -1);
LAB_008f2920:
      piVar4 = piVar10;
      if (piVar4 == (int *)0x0) {
        uVar7 = (ulong)*(uint *)(param_1 + 0x158);
        goto LAB_008f27cc;
      }
    }
  }
LAB_008f28d4:
  uVar7 = (ulong)*(uint *)(param_1 + 0x158);
  piVar11 = piVar4;
LAB_008f27cc:
  *(uint *)(param_1 + 0x158) = (uint)uVar7 & 1 | ((int)(uVar7 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
  }
  *piVar11 = iVar2;
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[4] = 0;
  *param_2 = *(undefined8 *)(piVar11 + 2);
  *(int *)(param_2 + 1) = piVar11[4];
  return;
}

