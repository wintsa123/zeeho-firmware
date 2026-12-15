// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f3164
// address: 0x8f3164
// body: available
// range: 0x8f3164-0x8f346b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f3164(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar12 = param_1 + 0x228;
  local_10 = param_4;
  uStack_8 = param_5;
  FUN_008f2a04(param_1,&local_10);
  iVar2 = FUN_008f1e88(param_1,param_2,param_3);
  if ((*(byte *)(param_1 + 0x220) & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x228);
    if (*(int *)(param_1 + 0x230) != 0) {
      uVar5 = *(int *)(param_1 + 0x230) - 1;
      goto LAB_008f31bc;
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x220);
    uVar5 = 0;
    piVar10 = (int *)0x0;
    iVar8 = (*(uint *)(param_1 + 0x220) >> 1) + 1;
LAB_008f3240:
    uVar3 = uVar5 * 3;
  }
  else {
    uVar5 = 7;
    lVar6 = lVar12;
LAB_008f31bc:
    uVar4 = (ulong)(uVar5 & iVar2 * 0x25);
    piVar10 = (int *)(lVar6 + uVar4 * 8);
    iVar8 = *(int *)(lVar6 + uVar4 * 8);
    piVar11 = piVar10;
    if (iVar2 == iVar8) goto LAB_008f31dc;
    if (iVar8 != -1) {
      iVar7 = 1;
      piVar10 = (int *)0x0;
      do {
        if ((piVar10 == (int *)0x0) && (iVar8 == -2)) {
          piVar10 = piVar11;
        }
        uVar3 = (int)uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = (ulong)(uVar3 & uVar5);
        piVar11 = (int *)(lVar6 + uVar4 * 8);
        iVar8 = *(int *)(lVar6 + uVar4 * 8);
        if (iVar2 == iVar8) goto LAB_008f31dc;
      } while (iVar8 != -1);
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar11;
      }
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x220);
    iVar8 = (*(uint *)(param_1 + 0x220) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x220) & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0x230);
      goto LAB_008f3240;
    }
    uVar3 = 0x18;
    uVar5 = 8;
  }
  if ((uint)(iVar8 * 4) < uVar3) {
    piVar11 = piVar10;
    if ((uVar5 - *(int *)(param_1 + 0x224)) - iVar8 <= uVar5 >> 3) {
      FUN_008f2c84(param_1 + 0x220);
      uVar5 = 7;
      if ((*(byte *)(param_1 + 0x220) & 1) == 0) {
        lVar12 = *(long *)(param_1 + 0x228);
        if (*(int *)(param_1 + 0x230) == 0) goto LAB_008f32ec;
        uVar5 = *(int *)(param_1 + 0x230) - 1;
      }
      uVar4 = (ulong)(uVar5 & iVar2 * 0x25);
      piVar10 = (int *)(lVar12 + uVar4 * 8);
      iVar8 = *(int *)(lVar12 + uVar4 * 8);
      if ((iVar2 != iVar8) && (iVar8 != -1)) {
        iVar7 = 1;
        piVar9 = (int *)0x0;
        do {
          if ((piVar9 == (int *)0x0) && (iVar8 == -2)) {
            piVar9 = piVar10;
          }
          uVar3 = (int)uVar4 + iVar7;
          iVar7 = iVar7 + 1;
          uVar4 = (ulong)(uVar3 & uVar5);
          piVar10 = (int *)(lVar12 + uVar4 * 8);
          iVar8 = *(int *)(lVar12 + uVar4 * 8);
          if (iVar2 == iVar8) goto LAB_008f334c;
          piVar11 = piVar10;
        } while (iVar8 != -1);
        goto LAB_008f3398;
      }
      goto LAB_008f334c;
    }
  }
  else {
    FUN_008f2c84(param_1 + 0x220,uVar5 * 2);
    uVar5 = 7;
    if ((*(byte *)(param_1 + 0x220) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x228);
      if (*(int *)(param_1 + 0x230) == 0) {
LAB_008f32ec:
        *(uint *)(param_1 + 0x220) =
             *(uint *)(param_1 + 0x220) & 1 | ((*(uint *)(param_1 + 0x220) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x8f330c);
        (*pcVar1)();
      }
      uVar5 = *(int *)(param_1 + 0x230) - 1;
    }
    uVar4 = (ulong)(uVar5 & iVar2 * 0x25);
    piVar10 = (int *)(lVar12 + uVar4 * 8);
    iVar8 = *(int *)(lVar12 + uVar4 * 8);
    if ((iVar2 != iVar8) && (iVar8 != -1)) {
      iVar7 = 1;
      piVar9 = (int *)0x0;
      do {
        if ((piVar9 == (int *)0x0) && (iVar8 == -2)) {
          piVar9 = piVar10;
        }
        uVar3 = (int)uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = (ulong)(uVar3 & uVar5);
        piVar10 = (int *)(lVar12 + uVar4 * 8);
        iVar8 = *(int *)(lVar12 + uVar4 * 8);
        if (iVar2 == iVar8) goto LAB_008f334c;
        piVar11 = piVar10;
      } while (iVar8 != -1);
LAB_008f3398:
      piVar10 = piVar9;
      if (piVar9 == (int *)0x0) {
        uVar4 = (ulong)*(uint *)(param_1 + 0x220);
        goto LAB_008f326c;
      }
    }
LAB_008f334c:
    uVar4 = (ulong)*(uint *)(param_1 + 0x220);
    piVar11 = piVar10;
  }
LAB_008f326c:
  *(uint *)(param_1 + 0x220) = (uint)uVar4 & 1 | ((int)(uVar4 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + -1;
  }
  *piVar11 = iVar2;
  piVar11[1] = 0;
LAB_008f31dc:
  iVar2 = FUN_008f1e88(param_1,local_10,uStack_8);
  piVar11[1] = iVar2;
  FUN_007de458(*(undefined8 *)(param_1 + 8),param_2,param_3,local_10,uStack_8,0,0,1);
  return;
}

