// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f80bc
// address: 0x8f80bc
// body: available
// range: 0x8f80bc-0x8f83c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f80bc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = param_6;
  uStack_18 = param_7;
  local_10 = param_4;
  uStack_8 = param_5;
  FUN_008f2a04(param_1,&local_10);
  lVar12 = param_1 + 0x368;
  FUN_008f2a04(param_1,&local_20);
  iVar2 = FUN_008f1e88(param_1,param_2,param_3);
  if ((*(byte *)(param_1 + 0x360) & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x368);
    if (*(int *)(param_1 + 0x370) != 0) {
      uVar4 = *(int *)(param_1 + 0x370) - 1;
      goto LAB_008f811c;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x360);
    uVar4 = 0;
    piVar10 = (int *)0x0;
    iVar5 = (*(uint *)(param_1 + 0x360) >> 1) + 1;
LAB_008f8190:
    uVar3 = uVar4 * 3;
  }
  else {
    uVar4 = 7;
    lVar6 = lVar12;
LAB_008f811c:
    uVar3 = uVar4 & iVar2 * 0x25;
    piVar10 = (int *)(lVar6 + (ulong)uVar3 * 0xc);
    iVar5 = *(int *)(lVar6 + (ulong)uVar3 * 0xc);
    piVar11 = piVar10;
    if (iVar2 == iVar5) goto LAB_008f8140;
    if (iVar5 != -1) {
      iVar8 = 1;
      piVar10 = (int *)0x0;
      do {
        if ((piVar10 == (int *)0x0) && (iVar5 == -2)) {
          piVar10 = piVar11;
        }
        uVar3 = uVar3 + iVar8;
        iVar8 = iVar8 + 1;
        uVar3 = uVar3 & uVar4;
        piVar11 = (int *)(lVar6 + (ulong)uVar3 * 0xc);
        iVar5 = *(int *)(lVar6 + (ulong)uVar3 * 0xc);
        if (iVar2 == iVar5) goto LAB_008f8140;
      } while (iVar5 != -1);
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar11;
      }
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x360);
    iVar5 = (*(uint *)(param_1 + 0x360) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x360) & 1) == 0) {
      uVar4 = *(uint *)(param_1 + 0x370);
      goto LAB_008f8190;
    }
    uVar3 = 0x18;
    uVar4 = 8;
  }
  if ((uint)(iVar5 * 4) < uVar3) {
    piVar11 = piVar10;
    if ((uVar4 - *(int *)(param_1 + 0x364)) - iVar5 <= uVar4 >> 3) {
      FUN_008f72ec(param_1 + 0x360);
      uVar4 = 7;
      if ((*(byte *)(param_1 + 0x360) & 1) == 0) {
        lVar12 = *(long *)(param_1 + 0x368);
        if (*(int *)(param_1 + 0x370) == 0) goto LAB_008f8240;
        uVar4 = *(int *)(param_1 + 0x370) - 1;
      }
      uVar3 = uVar4 & iVar2 * 0x25;
      piVar10 = (int *)(lVar12 + (ulong)uVar3 * 0xc);
      iVar5 = *(int *)(lVar12 + (ulong)uVar3 * 0xc);
      if ((iVar2 != iVar5) && (iVar5 != -1)) {
        iVar8 = 1;
        piVar9 = (int *)0x0;
        do {
          if ((piVar9 == (int *)0x0) && (iVar5 == -2)) {
            piVar9 = piVar10;
          }
          uVar3 = uVar3 + iVar8;
          iVar8 = iVar8 + 1;
          uVar3 = uVar3 & uVar4;
          piVar10 = (int *)(lVar12 + (ulong)uVar3 * 0xc);
          iVar5 = *(int *)(lVar12 + (ulong)uVar3 * 0xc);
          if (iVar2 == iVar5) goto LAB_008f82a4;
          piVar11 = piVar10;
        } while (iVar5 != -1);
        goto LAB_008f82f0;
      }
      goto LAB_008f82a4;
    }
  }
  else {
    FUN_008f72ec(param_1 + 0x360,uVar4 * 2);
    uVar4 = 7;
    if ((*(byte *)(param_1 + 0x360) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x368);
      if (*(int *)(param_1 + 0x370) == 0) {
LAB_008f8240:
        *(uint *)(param_1 + 0x360) =
             *(uint *)(param_1 + 0x360) & 1 | ((*(uint *)(param_1 + 0x360) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x8f8260);
        (*pcVar1)();
      }
      uVar4 = *(int *)(param_1 + 0x370) - 1;
    }
    uVar3 = uVar4 & iVar2 * 0x25;
    piVar10 = (int *)(lVar12 + (ulong)uVar3 * 0xc);
    iVar5 = *(int *)(lVar12 + (ulong)uVar3 * 0xc);
    if ((iVar2 != iVar5) && (iVar5 != -1)) {
      iVar8 = 1;
      piVar9 = (int *)0x0;
      do {
        if ((piVar9 == (int *)0x0) && (iVar5 == -2)) {
          piVar9 = piVar10;
        }
        uVar3 = uVar3 + iVar8;
        iVar8 = iVar8 + 1;
        uVar3 = uVar3 & uVar4;
        piVar10 = (int *)(lVar12 + (ulong)uVar3 * 0xc);
        iVar5 = *(int *)(lVar12 + (ulong)uVar3 * 0xc);
        if (iVar2 == iVar5) goto LAB_008f82a4;
        piVar11 = piVar10;
      } while (iVar5 != -1);
LAB_008f82f0:
      piVar10 = piVar9;
      if (piVar9 == (int *)0x0) {
        uVar7 = (ulong)*(uint *)(param_1 + 0x360);
        goto LAB_008f81bc;
      }
    }
LAB_008f82a4:
    uVar7 = (ulong)*(uint *)(param_1 + 0x360);
    piVar11 = piVar10;
  }
LAB_008f81bc:
  *(uint *)(param_1 + 0x360) = (uint)uVar7 & 1 | ((int)(uVar7 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + -1;
  }
  *piVar11 = iVar2;
  piVar11[1] = 0;
  piVar11[2] = 0;
LAB_008f8140:
  iVar2 = FUN_008f1e88(param_1,local_10,uStack_8);
  piVar11[1] = iVar2;
  iVar2 = FUN_008f1e88(param_1,local_20,uStack_18);
  piVar11[2] = iVar2;
  return;
}

