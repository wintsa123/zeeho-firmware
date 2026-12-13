// 功能：功能未能确认；根据 *param_1 + -10 分派处理分支。
// rea decompile_all
// name: FUN_003f3a40
// address: 0x3f3a40
// body: available
// range: 0x3f3a40-0x3f3f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003f3a40(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  undefined4 uVar10;
  long *plVar11;
  
  if ((param_4 == 1) || (param_4 == 4)) {
    switch(*param_1 + -10) {
    case 0:
    case 0x23:
      goto switchD_003f3b10_caseD_0;
    case 1:
      goto switchD_003f3b10_caseD_1;
    case 2:
      uVar3 = param_1[4];
      if ((uVar3 == 0) && (uVar3 = 1, param_5 == 2)) {
        param_5 = 1;
      }
      piVar8 = *(int **)(param_1 + 2);
      if ((*piVar8 != 0x2d) || (piVar8[0xe] - 3U < 2)) goto LAB_003f3b78;
      plVar11 = *(long **)(piVar8 + 8);
      param_5 = 0;
      if (plVar11 == (long *)0x0) goto LAB_003f3ce0;
      break;
    default:
      goto LAB_003f3cac;
    }
LAB_003f3c34:
    lVar9 = 0;
    uVar5 = 0;
    do {
      lVar6 = FUN_003f32a0(plVar11[1],param_2,param_3,param_4);
      if ((char)piVar8[10] == '\0') {
        uVar5 = uVar5 + lVar6 + -1;
        lVar7 = 0;
        if (lVar6 != 0) {
          lVar7 = (long)uVar5 / lVar6;
        }
        lVar7 = uVar5 - lVar7 * lVar6;
      }
      else {
        lVar7 = 0;
        lVar6 = 1;
      }
      if (lVar9 < lVar6) {
        lVar9 = lVar6;
      }
      lVar6 = FUN_003f3a40(plVar11[1],param_2,param_3,param_4,param_5);
      plVar11 = (long *)*plVar11;
      uVar5 = lVar6 + (uVar5 - lVar7);
      param_1 = piVar8;
    } while (plVar11 != (long *)0x0);
LAB_003f3e38:
    piVar8 = param_1;
    if (param_5 == 1) {
      if ((lVar9 < 0x10) && (param_4 == 2)) {
        lVar6 = 0xf;
        lVar9 = 0x10;
      }
      else {
        lVar6 = lVar9 + -1;
      }
      lVar7 = 0;
      if (lVar9 != 0) {
        lVar7 = (long)(uVar5 + lVar6) / lVar9;
      }
      return lVar7 * lVar9;
    }
  }
  else {
    switch(*param_1 + -10) {
    case 0:
    case 0x23:
switchD_003f3b10_caseD_0:
      plVar11 = *(long **)(param_1 + 8);
      if (plVar11 == (long *)0x0) {
        lVar9 = 0;
        uVar5 = 0;
        goto LAB_003f3e38;
      }
      piVar8 = param_1;
      if (param_5 != 2) goto LAB_003f3c34;
      break;
    case 1:
switchD_003f3b10_caseD_1:
      uVar2 = FUN_003f87c0(param_1);
      uVar3 = FUN_003f87e0(param_1);
      if (param_3 == 1) {
        switch(param_2) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x19:
          goto switchD_003f3f14_caseD_5;
        default:
          uVar4 = uVar2;
        }
      }
      else {
        switch(param_2) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x19:
          uVar3 = uVar2;
switchD_003f3f14_caseD_5:
          return (ulong)uVar3;
        default:
          uVar4 = uVar3;
          uVar3 = uVar2;
        }
      }
      bVar1 = *(int *)(*(long *)(param_1 + 2) + 0x18) != 2;
      lVar9 = 6;
      if (bVar1) {
        lVar9 = 0xc;
      }
      lVar6 = 8;
      if (bVar1) {
        lVar6 = 0x10;
      }
      lVar7 = 2;
      if (bVar1) {
        lVar7 = 4;
      }
      if (param_4 == 2) {
LAB_003f3e28:
        lVar9 = lVar6;
      }
      else {
        if (uVar4 == 3) {
          if (param_5 == 1 || param_4 == 0) goto LAB_003f3e28;
          if (param_5 == 2) goto LAB_003f3dfc;
        }
        lVar6 = lVar7 * (ulong)uVar4;
        lVar9 = lVar6;
      }
LAB_003f3dfc:
      return lVar9 + (ulong)(uVar3 - 1) * lVar6;
    case 2:
      uVar3 = param_1[4];
      if ((uVar3 == 0) && (uVar3 = 1, param_5 == 2)) {
        param_5 = 1;
      }
      piVar8 = *(int **)(param_1 + 2);
      if ((*piVar8 != 0x2d) || (piVar8[0xe] - 3U < 2)) {
LAB_003f3b78:
        lVar9 = FUN_003f32a0(piVar8,param_2,param_3,param_4);
        if ((lVar9 < 0x10) && (param_4 == 2)) {
          lVar9 = 0x10;
        }
        else {
          bVar1 = false;
          if (param_4 == 1) goto LAB_003f3bb4;
        }
        bVar1 = param_4 != 4;
LAB_003f3bb4:
        lVar6 = FUN_003f3a40(piVar8,param_2,param_3,param_4,bVar1);
        if (param_4 - 2U < 2) {
          lVar7 = 0;
          if (lVar9 != 0) {
            lVar7 = (lVar6 + lVar9 + -1) / lVar9;
          }
          lVar6 = lVar7 * lVar9;
        }
        if (param_5 == 2) {
          lVar9 = FUN_003f3a40(*(undefined8 *)(param_1 + 2),param_2,param_3,param_4,2);
          return lVar9 + (ulong)(uVar3 - 1) * lVar6;
        }
        if (param_5 != 1) {
          return (ulong)uVar3 * lVar6;
        }
        lVar7 = FUN_003f32a0(param_1,param_2,param_3,param_4);
        lVar9 = 0;
        if (lVar7 != 0) {
          lVar9 = (long)((ulong)uVar3 * lVar6 + lVar7 + -1) / lVar7;
        }
        return lVar9 * lVar7;
      }
      plVar11 = *(long **)(piVar8 + 8);
      if (plVar11 == (long *)0x0) {
LAB_003f3ce0:
        lVar9 = 0;
        uVar5 = 0;
        goto LAB_003f3e40;
      }
      break;
    default:
LAB_003f3cac:
      switch(param_2) {
      case 5:
      case 6:
      case 7:
      case 8:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x19:
        return 1;
      }
      uVar5 = (ulong)*(byte *)(param_1 + 5);
      if ((param_4 == 0 && uVar5 == 3) && (param_5 == 1)) {
        uVar5 = 4;
      }
      lVar9 = 2;
      if (param_1[6] != 2) {
        lVar9 = 4;
      }
      return uVar5 * lVar9;
    }
    lVar9 = 0;
    uVar5 = 0;
    do {
      lVar6 = FUN_003f32a0(plVar11[1],param_2,param_3,param_4);
      if ((char)piVar8[10] == '\0') {
        uVar5 = uVar5 + lVar6 + -1;
        lVar7 = 0;
        if (lVar6 != 0) {
          lVar7 = (long)uVar5 / lVar6;
        }
        lVar7 = uVar5 - lVar7 * lVar6;
      }
      else {
        lVar7 = 0;
        lVar6 = 1;
      }
      if (lVar9 < lVar6) {
        lVar9 = lVar6;
      }
      uVar10 = 2;
      if (*plVar11 != 0) {
        uVar10 = 1;
      }
      lVar6 = FUN_003f3a40(plVar11[1],param_2,param_3,param_4,uVar10);
      plVar11 = (long *)*plVar11;
      uVar5 = lVar6 + (uVar5 - lVar7);
    } while (plVar11 != (long *)0x0);
  }
LAB_003f3e40:
  if (*(char *)((long)piVar8 + 0x2a) != '\0') {
    uVar5 = (uVar5 + lVar9) - 1 & -lVar9;
  }
  return uVar5;
}

