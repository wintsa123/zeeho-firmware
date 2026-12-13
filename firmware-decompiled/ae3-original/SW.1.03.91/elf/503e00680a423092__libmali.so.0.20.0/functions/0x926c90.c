// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00926c90
// address: 0x926c90
// body: available
// range: 0x926c90-0x926f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00926c90(long param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int *local_8;
  
  iVar2 = FUN_008f1e88();
  bVar1 = *(byte *)(param_1 + 0x2d0);
  if ((bVar1 & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x2d8);
    if (*(int *)(param_1 + 0x2e0) == 0) {
      lVar12 = lVar8;
    }
    else {
      uVar5 = *(int *)(param_1 + 0x2e0) - 1;
      uVar6 = (ulong)(iVar2 * 0x25 & uVar5);
      lVar12 = lVar8 + uVar6 * 8;
      iVar9 = *(int *)(lVar8 + uVar6 * 8);
      if (iVar2 != iVar9) {
        if (iVar9 != -1) goto LAB_00926eb4;
LAB_00926e64:
        lVar12 = lVar8 + (ulong)*(uint *)(param_1 + 0x2e0) * 8;
      }
    }
LAB_00926cec:
    lVar8 = lVar8 + (ulong)*(uint *)(param_1 + 0x2e0) * 8;
  }
  else {
    lVar8 = param_1 + 0x2d8;
    uVar6 = (ulong)(iVar2 * 0x25 & 7);
    lVar12 = lVar8 + uVar6 * 8;
    iVar9 = *(int *)(lVar8 + uVar6 * 8);
    if (iVar2 != iVar9) {
      uVar5 = 7;
      if (iVar9 != -1) {
LAB_00926eb4:
        iVar9 = 1;
        do {
          uVar3 = (int)uVar6 + iVar9;
          iVar9 = iVar9 + 1;
          uVar6 = (ulong)(uVar3 & uVar5);
          lVar12 = lVar8 + uVar6 * 8;
          iVar10 = *(int *)(lVar8 + uVar6 * 8);
          if (iVar2 == iVar10) goto LAB_00926ce0;
        } while (iVar10 != -1);
        if ((bVar1 & 1) == 0) {
          lVar8 = *(long *)(param_1 + 0x2d8);
          goto LAB_00926e64;
        }
      }
      lVar12 = param_1 + 0x318;
    }
LAB_00926ce0:
    lVar8 = param_1 + 0x318;
    if ((bVar1 & 1) == 0) {
      lVar8 = *(long *)(param_1 + 0x2d8);
      goto LAB_00926cec;
    }
  }
  if (lVar8 == lVar12) {
    auVar14._8_8_ = param_3;
    auVar14._0_8_ = param_2;
    return auVar14;
  }
  FUN_008eeb6c(param_1,lVar12 + 4);
  lVar8 = param_1 + 0x160;
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar5 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_00926d24;
    }
    uVar6 = (ulong)*(uint *)(param_1 + 0x158);
    uVar5 = 0;
    piVar11 = (int *)0x0;
    iVar2 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_00926dac:
    uVar3 = uVar5 * 3;
  }
  else {
    uVar5 = 7;
LAB_00926d24:
    iVar2 = *(int *)(lVar12 + 4);
    uVar3 = uVar5 & iVar2 * 0x25;
    piVar11 = (int *)(lVar8 + (ulong)uVar3 * 0x18);
    iVar9 = *(int *)(lVar8 + (ulong)uVar3 * 0x18);
    piVar7 = piVar11;
    if (iVar2 == iVar9) {
LAB_00926d4c:
      uVar4 = *(undefined8 *)(piVar7 + 2);
      uVar6 = (ulong)(uint)piVar7[4];
      goto LAB_00926d54;
    }
    if (iVar9 != -1) {
      iVar10 = 1;
      piVar11 = (int *)0x0;
      do {
        uVar3 = uVar3 + iVar10 & uVar5;
        if ((piVar11 == (int *)0x0) && (iVar9 == -2)) {
          piVar11 = piVar7;
        }
        iVar10 = iVar10 + 1;
        piVar7 = (int *)(lVar8 + (ulong)uVar3 * 0x18);
        iVar9 = *(int *)(lVar8 + (ulong)uVar3 * 0x18);
        if (iVar2 == iVar9) goto LAB_00926d4c;
      } while (iVar9 != -1);
      if (piVar11 == (int *)0x0) {
        piVar11 = piVar7;
      }
    }
    uVar6 = (ulong)*(uint *)(param_1 + 0x158);
    iVar2 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0x168);
      goto LAB_00926dac;
    }
    uVar3 = 0x18;
    uVar5 = 8;
  }
  if ((uint)(iVar2 * 4) < uVar3) {
    if ((uVar5 - *(int *)(param_1 + 0x15c)) - iVar2 <= uVar5 >> 3) goto LAB_00926e90;
  }
  else {
    uVar5 = uVar5 * 2;
LAB_00926e90:
    FUN_008f1934(param_1 + 0x158,uVar5);
    FUN_008f0d90(param_1 + 0x158,lVar12 + 4,&local_8);
    uVar6 = (ulong)*(uint *)(param_1 + 0x158);
    piVar11 = local_8;
  }
  *(uint *)(param_1 + 0x158) = (uint)uVar6 & 1 | ((int)(uVar6 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
  }
  uVar6 = 0;
  uVar4 = 0;
  *piVar11 = *(int *)(lVar12 + 4);
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[4] = 0;
LAB_00926d54:
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = uVar4;
  return auVar13;
}

