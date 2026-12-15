// 功能：功能未能确认；根据 *(undefined4 *)(lVar9 + 0x98) 分派处理分支。
// rea decompile_all
// name: FUN_0049fa00
// address: 0x49fa00
// body: available
// range: 0x49fa00-0x49ff0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049fa00(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long local_20;
  long local_18;
  undefined8 local_10 [2];
  
  lVar7 = FUN_004c8ea0(param_2,0);
  lVar8 = FUN_004c8ea0(param_2,1);
  lVar9 = FUN_004c8ea0(param_2,2);
  if (lVar7 == lVar8) {
    return lVar7;
  }
  if (*(uint *)(lVar7 + 0x48) < 2) {
    lVar10 = FUN_004c8ea0(lVar7,0);
    lVar11 = FUN_004c8ea0(lVar7,1);
    iVar3 = *(int *)(lVar7 + 0x48);
    if ((lVar10 != lVar8) ||
       (iVar2 = FUN_0050b560(*(undefined4 *)(lVar10 + 0x44),*(undefined4 *)(lVar11 + 0x44)),
       iVar2 == 0)) goto LAB_0049fa60;
    uVar12 = *(undefined8 *)(param_2 + 0x50);
    if (iVar3 == 1) {
      uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      lVar7 = FUN_004ca2c0(0,param_1,uVar12,uVar4,uVar5);
      if (lVar7 == 0) {
        return 0;
      }
    }
    else {
      uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      lVar7 = FUN_004ca5a0(param_1,uVar12,0,uVar4,uVar5);
      if (lVar7 == 0) {
        return 0;
      }
    }
    lVar7 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                         *(undefined4 *)(param_2 + 0x44),lVar11,lVar7,lVar9);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004b2b80(param_1,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),iVar3,
                         *(undefined4 *)(param_2 + 0x44),lVar10,lVar7);
joined_r0x0049fce4:
    if (lVar7 == 0) {
      return 0;
    }
  }
  else {
LAB_0049fa60:
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 == 0x2b) {
      lVar10 = FUN_004c8ea0(lVar9,0);
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44));
      if (iVar3 != 3) {
        iVar3 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
        iVar2 = FUN_0050b4a0(*(undefined4 *)(lVar9 + 0x44));
        if (iVar3 == iVar2) {
          lVar7 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                               *(undefined4 *)(param_2 + 0x44),lVar7,lVar8,lVar10);
          goto joined_r0x0049fce4;
        }
      }
      iVar3 = *(int *)(lVar9 + 0x48);
    }
    if (iVar3 == 0x43) {
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar9 + 0x44));
      if (iVar3 == 1) {
        cVar1 = FUN_004cf240(lVar9,1);
        if (cVar1 != '\0') {
          return lVar7;
        }
        cVar1 = FUN_004cf240(lVar9,0);
        if (cVar1 != '\0') {
          return lVar8;
        }
        FUN_004cd620(local_10);
        local_20 = lVar7;
        local_18 = lVar8;
        for (uVar13 = 0; uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)), (uint)uVar13 < uVar6
            ; uVar13 = uVar13 + 1) {
          lVar7 = FUN_004cea40(lVar9,uVar13 & 0xffffffff);
          *(bool *)((long)local_10 + uVar13) = lVar7 == 0;
        }
        lVar7 = FUN_004d0fa0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,local_10[0],local_10[1],2,&local_20);
        if (lVar7 == 0) {
          return 0;
        }
        goto LAB_0049fd14;
      }
      iVar3 = *(int *)(lVar9 + 0x48);
    }
    if ((iVar3 != 0x1a) && (iVar3 != 0x1f)) goto switchD_0049fb50_default;
    lVar10 = FUN_004c8ea0(lVar9,0);
    lVar11 = FUN_004c8ea0(lVar9,1);
    if (((lVar10 != lVar7) && (cVar1 = FUN_004d6840(lVar10,lVar7,5,0), cVar1 == '\0')) ||
       ((lVar11 != lVar8 && (cVar1 = FUN_004d6840(lVar11,lVar8,5,0), cVar1 == '\0')))) {
      if (((lVar10 != lVar8) && (cVar1 = FUN_004d6840(lVar10,lVar8,5,0), cVar1 == '\0')) ||
         ((lVar11 != lVar7 && (cVar1 = FUN_004d6840(lVar11,lVar7,5,0), cVar1 == '\0'))))
      goto switchD_0049fb50_default;
      switch(*(undefined4 *)(lVar9 + 0x98)) {
      case 0:
      case 10:
        goto switchD_0049fb50_default;
      case 1:
      case 0xb:
        goto switchD_0049fb50_caseD_1;
      case 2:
      case 3:
        goto switchD_0049fb50_caseD_2;
      case 4:
      case 5:
        goto switchD_0049fb50_caseD_4;
      case 6:
      case 7:
        goto switchD_0049fb50_caseD_6;
      case 8:
      case 9:
        goto switchD_0049fb50_caseD_8;
      case 0xc:
      case 0xd:
        goto switchD_0049fb50_caseD_c;
      case 0xe:
      case 0xf:
        goto switchD_0049fb50_caseD_e;
      default:
        goto switchD_0049fb50_default;
      }
    }
    switch(*(undefined4 *)(lVar9 + 0x98)) {
    case 0:
    case 10:
switchD_0049fb50_default:
      return lVar8;
    case 1:
    case 0xb:
switchD_0049fb50_caseD_1:
      return lVar7;
    case 2:
    case 3:
switchD_0049fb50_caseD_4:
      lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x80,
                           *(undefined4 *)(param_2 + 0x44),lVar7,lVar8);
      if (lVar7 == 0) {
        return 0;
      }
      break;
    case 4:
    case 5:
switchD_0049fb50_caseD_2:
      lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x81,
                           *(undefined4 *)(param_2 + 0x44),lVar7,lVar8);
      if (lVar7 == 0) {
        return 0;
      }
      break;
    case 6:
    case 7:
switchD_0049fb50_caseD_8:
      lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x8c,
                           *(undefined4 *)(param_2 + 0x44),lVar7,lVar8);
      if (lVar7 == 0) {
        return 0;
      }
      break;
    case 8:
    case 9:
switchD_0049fb50_caseD_6:
      lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x8d,
                           *(undefined4 *)(param_2 + 0x44),lVar7,lVar8);
      if (lVar7 == 0) {
        return 0;
      }
      break;
    case 0xc:
    case 0xd:
switchD_0049fb50_caseD_e:
      if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) == '\0')
      goto switchD_0049fb50_default;
      lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x9f,
                           *(undefined4 *)(param_2 + 0x44),lVar7,lVar8);
      if (lVar7 == 0) {
        return 0;
      }
      break;
    case 0xe:
    case 0xf:
switchD_0049fb50_caseD_c:
      if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) == '\0')
      goto switchD_0049fb50_default;
      lVar7 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xa1,
                           *(undefined4 *)(param_2 + 0x44),lVar7,lVar8);
      if (lVar7 == 0) {
        return 0;
      }
      break;
    default:
      goto switchD_0049fb50_default;
    }
  }
LAB_0049fd14:
  param_2 = FUN_004b2b80(param_1,lVar7);
switchD_0049fb50_default:
  return param_2;
}

