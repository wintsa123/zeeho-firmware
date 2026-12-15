// 功能：功能未能确认；根据 iVar3 分派处理分支。
// rea decompile_all
// name: FUN_004a7ce0
// address: 0x4a7ce0
// body: available
// range: 0x4a7ce0-0x4a8337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a7dd4 to 0x4a7a20 FUN_004a7a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a7fa0 to 0x4b2b80 FUN_004b2b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a7ff4 to 0x4d1720 FUN_004d1720 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a80e4 to 0x4ca5a0 FUN_004ca5a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a819c to 0x4d33e0 FUN_004d33e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a8298 to 0x4cb140 FUN_004cb140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a7ce0(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar6 = FUN_004c8ea0(param_2,0);
  lVar7 = FUN_004c8ea0(param_2,1);
  iVar3 = *(int *)(lVar6 + 0x48);
  lVar8 = lVar6;
  if (lVar6 != lVar7) goto switchD_004a8018_caseD_15;
  switch(iVar3) {
  case 0x13:
  case 0x1a:
  case 0x1f:
    iVar13 = iVar3;
    switch(*(undefined4 *)(lVar6 + 0x98)) {
    case 0:
      goto switchD_004a8120_caseD_0;
    case 1:
      goto switchD_004a8120_caseD_1;
    case 2:
      goto switchD_004a8120_caseD_2;
    case 3:
      goto switchD_004a8120_caseD_3;
    case 4:
      goto switchD_004a8120_caseD_4;
    case 5:
      goto switchD_004a8120_caseD_5;
    case 6:
      goto switchD_004a8120_caseD_6;
    case 7:
      goto switchD_004a8120_caseD_7;
    case 8:
      goto switchD_004a8120_caseD_8;
    case 9:
      goto switchD_004a8120_caseD_9;
    case 10:
      goto switchD_004a8120_caseD_a;
    case 0xb:
      goto switchD_004a8120_caseD_b;
    case 0xc:
      goto switchD_004a8120_caseD_c;
    case 0xd:
      goto switchD_004a8120_caseD_d;
    case 0xe:
      goto switchD_004a8120_caseD_e;
    case 0xf:
      goto switchD_004a8120_caseD_f;
    default:
      goto switchD_004a8040_default;
    }
  case 0x14:
    iVar13 = 0x16;
    break;
  default:
    goto switchD_004a8018_caseD_15;
  case 0x16:
    iVar13 = 0x14;
    switch(*(undefined4 *)(lVar6 + 0x98)) {
    case 0:
      goto switchD_004a8120_caseD_0;
    case 1:
      goto switchD_004a8120_caseD_1;
    case 2:
      goto switchD_004a8120_caseD_2;
    case 3:
      goto switchD_004a8120_caseD_3;
    case 4:
      goto switchD_004a8120_caseD_4;
    case 5:
      goto switchD_004a8120_caseD_5;
    case 6:
      goto switchD_004a8120_caseD_6;
    case 7:
      goto switchD_004a8120_caseD_7;
    case 8:
      goto switchD_004a8120_caseD_8;
    case 9:
      goto switchD_004a8120_caseD_9;
    case 10:
      goto switchD_004a8120_caseD_a;
    case 0xb:
      goto switchD_004a8120_caseD_b;
    case 0xc:
      goto switchD_004a8120_caseD_c;
    case 0xd:
      goto switchD_004a8120_caseD_d;
    case 0xe:
      goto switchD_004a8120_caseD_e;
    case 0xf:
      goto switchD_004a8120_caseD_f;
    default:
      goto switchD_004a8040_default;
    }
  case 0x1b:
    iVar13 = 0x1d;
    break;
  case 0x1d:
    iVar13 = 0x1b;
    break;
  case 0x20:
    iVar13 = 0x22;
    break;
  case 0x22:
    iVar13 = 0x20;
  }
  switch(*(undefined4 *)(lVar6 + 0x98)) {
  case 0:
switchD_004a8120_caseD_0:
    uVar12 = 1;
    break;
  case 1:
switchD_004a8120_caseD_1:
    uVar12 = 0;
    break;
  case 2:
switchD_004a8120_caseD_2:
    uVar12 = 5;
    break;
  case 3:
switchD_004a8120_caseD_3:
    uVar12 = 4;
    break;
  case 4:
switchD_004a8120_caseD_4:
    uVar12 = 3;
    break;
  case 5:
switchD_004a8120_caseD_5:
    uVar12 = 2;
    break;
  case 6:
switchD_004a8120_caseD_6:
    uVar12 = 9;
    break;
  case 7:
switchD_004a8120_caseD_7:
    uVar12 = 8;
    break;
  case 8:
switchD_004a8120_caseD_8:
    uVar12 = 7;
    break;
  case 9:
switchD_004a8120_caseD_9:
    uVar12 = 6;
    break;
  case 10:
switchD_004a8120_caseD_a:
    uVar12 = 0xb;
    break;
  case 0xb:
switchD_004a8120_caseD_b:
    uVar12 = 10;
    break;
  case 0xc:
switchD_004a8120_caseD_c:
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) != '\0') {
      uVar12 = 0xf;
      break;
    }
    goto switchD_004a8018_caseD_15;
  case 0xd:
switchD_004a8120_caseD_d:
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) != '\0') {
      uVar12 = 0xe;
      break;
    }
    goto switchD_004a8018_caseD_15;
  case 0xe:
switchD_004a8120_caseD_e:
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) != '\0') {
      uVar12 = 0xd;
      break;
    }
    goto switchD_004a8018_caseD_15;
  case 0xf:
switchD_004a8120_caseD_f:
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) != '\0') {
      uVar12 = 0xc;
      break;
    }
switchD_004a8018_caseD_15:
    if (iVar3 == 0x43) {
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
      if (iVar3 == 1) {
        cVar2 = FUN_004cf240(lVar6,0);
      }
      else {
        cVar2 = FUN_004cf6e0();
      }
      if (cVar2 != '\0') goto LAB_004a8090;
    }
switchD_004a8040_default:
    if (*(int *)(lVar7 + 0x48) == 0x43) {
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar7 + 0x44));
      if (iVar3 == 1) {
        cVar2 = FUN_004cf240(lVar7,0);
      }
      else {
        cVar2 = FUN_004cf6e0();
      }
      if (cVar2 != '\0') {
LAB_004a8090:
        iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
        if (iVar3 == 1) {
          uVar12 = *(undefined8 *)(param_2 + 0x50);
          uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
          uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          FUN_004cb140(param_1,uVar12,1,uVar4,uVar5);
          return;
        }
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        FUN_004ca5a0(param_1,uVar12,0xffffffffffffffff,uVar4,uVar5);
        return;
      }
      if (*(int *)(lVar6 + 0x48) == 0x43) goto LAB_004a7e08;
    }
    else {
      iVar3 = *(int *)(lVar6 + 0x48);
switchD_004a8120_default:
      if (iVar3 != 0x43) goto joined_r0x004a7d50;
LAB_004a7e08:
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
      if (iVar3 == 1) {
        cVar2 = FUN_004cf240(lVar6,1);
      }
      else {
        cVar2 = FUN_004cf6e0(lVar6,0xffffffffffffffff);
      }
      if (cVar2 != '\0') {
        uVar4 = *(undefined4 *)(param_2 + 0x44);
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        goto LAB_004a7fd4;
      }
    }
    if (*(int *)(lVar7 + 0x48) == 0x43) {
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar7 + 0x44));
      if (iVar3 == 1) {
        cVar2 = FUN_004cf240(lVar7,1);
      }
      else {
        cVar2 = FUN_004cf6e0(lVar7,0xffffffffffffffff);
      }
      if (cVar2 != '\0') {
        uVar4 = *(undefined4 *)(param_2 + 0x44);
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        lVar7 = lVar6;
LAB_004a7fd4:
        FUN_004d1720(param_1,uVar12,0x70,uVar4,lVar7);
        return;
      }
    }
    iVar3 = *(int *)(lVar6 + 0x48);
joined_r0x004a7d50:
    while (iVar3 == 0x2b) {
      lVar8 = FUN_004c8ea0(lVar8,0);
      iVar3 = *(int *)(lVar8 + 0x48);
    }
    iVar13 = *(int *)(lVar7 + 0x48);
    if (iVar13 == 0x2b) {
      do {
        lVar7 = FUN_004c8ea0(lVar7,0);
        iVar13 = *(int *)(lVar7 + 0x48);
      } while (iVar13 == 0x2b);
      iVar3 = *(int *)(lVar8 + 0x48);
    }
    if ((iVar3 == iVar13) && (iVar3 = FUN_004c8e60(lVar8), iVar3 == 2)) {
      lVar9 = lVar8;
      do {
        lVar9 = FUN_004c8ea0(lVar9,0);
      } while (*(int *)(lVar9 + 0x48) == 0x2b);
      lVar10 = FUN_004c8ea0(lVar7,0);
      iVar3 = *(int *)(lVar10 + 0x48);
      while (iVar3 == 0x2b) {
        lVar10 = FUN_004c8ea0(lVar10,0);
        iVar3 = *(int *)(lVar10 + 0x48);
      }
      if (lVar9 == lVar10) {
        uVar12 = 1;
        lVar9 = lVar8;
        while (lVar9 = FUN_004c8ea0(lVar9,uVar12), *(int *)(lVar9 + 0x48) == 0x2b) {
          uVar12 = 0;
        }
        lVar7 = FUN_004c8ea0(lVar7,1);
        iVar3 = *(int *)(lVar7 + 0x48);
        while (iVar3 == 0x2b) {
          lVar7 = FUN_004c8ea0(lVar7,0);
          iVar3 = *(int *)(lVar7 + 0x48);
        }
        if (((lVar7 == lVar9) && (uVar1 = *(int *)(lVar8 + 0x48) - 0x6e, uVar1 < 9)) &&
           (iVar3 = *(int *)(&DAT_011be670 + (ulong)uVar1 * 4), iVar3 != 0x4a)) {
          uVar12 = FUN_004c8ea0(lVar8,0);
          uVar11 = FUN_004c8ea0(lVar8,1);
          uVar4 = *(undefined4 *)(param_2 + 0x44);
          uVar15 = *(undefined8 *)(param_2 + 0x50);
          if (*(int *)(lVar6 + 0x48) == 0x2b) {
            uVar12 = FUN_004a4d60(param_1,uVar15,lVar6,uVar12);
            uVar15 = *(undefined8 *)(param_2 + 0x50);
            if (*(int *)(lVar6 + 0x48) == 0x2b) {
              uVar11 = FUN_004a4d60(param_1,uVar15,lVar6,uVar11);
            }
          }
          lVar8 = FUN_004d1720(param_1,uVar15,iVar3,uVar4,uVar12,uVar11);
          if (lVar8 == 0) {
            return;
          }
          FUN_004b2b80(param_1,lVar8);
          return;
        }
      }
    }
    FUN_004a7a20(param_1,param_2,6,0,0x70,0,0);
    return;
  default:
    goto switchD_004a8120_default;
  }
  uVar4 = *(undefined4 *)(lVar6 + 0x44);
  uVar14 = *(undefined8 *)(lVar6 + 0x50);
  uVar11 = FUN_004c8ea0(lVar6,0);
  uVar15 = FUN_004c8ea0(lVar6,1);
  FUN_004d33e0(param_1,uVar14,iVar13,uVar4,uVar12,uVar11,uVar15);
  return;
}

