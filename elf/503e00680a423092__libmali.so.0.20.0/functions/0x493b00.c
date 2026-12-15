// 功能：功能未能确认；根据 *(undefined4 *)(lVar10 + 0x48) 分派处理分支。
// rea decompile_all
// name: FUN_00493b00
// address: 0x493b00
// body: available
// range: 0x493b00-0x493fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00493b00(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  
  uVar24 = param_3 & 0x1f;
  iVar2 = (int)((param_3 & 0xffffffff) >> 5);
  if (*(int *)(param_1 + 4 + uVar24) == iVar2) {
    return 0;
  }
  *(int *)(param_1 + 4 + uVar24) = iVar2;
  lVar21 = *(long *)(param_1 + 0x50);
  if (lVar21 != param_2) {
    return 0;
  }
  uVar4 = FUN_004c8e60();
  cVar3 = FUN_004cb620(param_1);
  if (cVar3 == '\0') {
switchD_00493d70_caseD_1:
    if (uVar4 == 1) {
      iVar25 = 3;
      goto LAB_00493b9c;
    }
    if (uVar4 == 2) {
      iVar25 = 2;
      goto LAB_00493b9c;
    }
    iVar25 = 1;
  }
  else {
    lVar10 = FUN_004c8ea0(param_1,0);
    switch(*(undefined4 *)(lVar10 + 0x48)) {
    case 0:
    case 8:
    case 0xc:
    case 0xd:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x1a:
    case 0x1b:
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x80:
    case 0x81:
    case 0x8c:
    case 0x8d:
    case 0x95:
    case 0x9f:
    case 0xa1:
    case 0xb6:
      iVar25 = 0;
      break;
    default:
      goto switchD_00493d70_caseD_1;
    }
  }
  if (uVar4 == 0) {
    return iVar25;
  }
LAB_00493b9c:
  uVar20 = 0;
  do {
    lVar10 = FUN_004c8ea0(param_1,uVar20);
    if ((iVar2 == *(int *)(lVar10 + 4 + uVar24)) ||
       (*(int *)(lVar10 + 4 + uVar24) = iVar2, lVar21 != *(long *)(lVar10 + 0x50))) {
      iVar22 = 0;
    }
    else {
      uVar5 = FUN_004c8e60();
      cVar3 = FUN_004cb620(lVar10);
      if (cVar3 == '\0') {
switchD_00493ee0_caseD_1:
        if (uVar5 == 1) {
          iVar22 = 3;
        }
        else {
          if (uVar5 != 2) {
            iVar22 = 1;
            goto LAB_00493ee8;
          }
          iVar22 = 2;
        }
      }
      else {
        lVar11 = FUN_004c8ea0(lVar10,0);
        switch(*(undefined4 *)(lVar11 + 0x48)) {
        case 0:
        case 8:
        case 0xc:
        case 0xd:
        case 0x13:
        case 0x14:
        case 0x16:
        case 0x1a:
        case 0x1b:
        case 0x1d:
        case 0x1f:
        case 0x20:
        case 0x22:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x80:
        case 0x81:
        case 0x8c:
        case 0x8d:
        case 0x95:
        case 0x9f:
        case 0xa1:
        case 0xb6:
          iVar22 = 0;
          break;
        default:
          goto switchD_00493ee0_caseD_1;
        }
LAB_00493ee8:
        if (uVar5 == 0) goto LAB_00493c00;
      }
      uVar18 = 0;
      do {
        lVar11 = FUN_004c8ea0(lVar10,uVar18);
        if ((iVar2 == *(int *)(lVar11 + 4 + uVar24)) ||
           (*(int *)(lVar11 + 4 + uVar24) = iVar2, lVar21 != *(long *)(lVar11 + 0x50))) {
          iVar26 = 0;
        }
        else {
          uVar6 = FUN_004c8e60();
          cVar3 = FUN_004cb620(lVar11);
          if (cVar3 == '\0') {
switchD_00493f2c_caseD_1:
            if (uVar6 == 1) {
              iVar26 = 3;
            }
            else {
              if (uVar6 != 2) {
                iVar26 = 1;
                goto LAB_00493f34;
              }
              iVar26 = 2;
            }
          }
          else {
            lVar12 = FUN_004c8ea0(lVar11,0);
            switch(*(undefined4 *)(lVar12 + 0x48)) {
            case 0:
            case 8:
            case 0xc:
            case 0xd:
            case 0x13:
            case 0x14:
            case 0x16:
            case 0x1a:
            case 0x1b:
            case 0x1d:
            case 0x1f:
            case 0x20:
            case 0x22:
            case 0x6e:
            case 0x6f:
            case 0x70:
            case 0x71:
            case 0x73:
            case 0x74:
            case 0x75:
            case 0x76:
            case 0x80:
            case 0x81:
            case 0x8c:
            case 0x8d:
            case 0x95:
            case 0x9f:
            case 0xa1:
            case 0xb6:
              iVar26 = 0;
              break;
            default:
              goto switchD_00493f2c_caseD_1;
            }
LAB_00493f34:
            if (uVar6 == 0) goto LAB_00493c8c;
          }
          uVar16 = 0;
          do {
            lVar12 = FUN_004c8ea0(lVar11,uVar16);
            if ((iVar2 == *(int *)(lVar12 + 4 + uVar24)) ||
               (*(int *)(lVar12 + 4 + uVar24) = iVar2, lVar21 != *(long *)(lVar12 + 0x50))) {
              iVar23 = 0;
            }
            else {
              uVar7 = FUN_004c8e60();
              cVar3 = FUN_004cb620(lVar12);
              if (cVar3 == '\0') {
switchD_00493f78_caseD_1:
                if (uVar7 == 1) {
                  iVar27 = 3;
                }
                else {
                  if (uVar7 != 2) {
                    iVar27 = 1;
                    iVar23 = 1;
                    goto joined_r0x00493f80;
                  }
                  iVar27 = 2;
                }
              }
              else {
                lVar13 = FUN_004c8ea0(lVar12,0);
                switch(*(undefined4 *)(lVar13 + 0x48)) {
                case 0:
                case 8:
                case 0xc:
                case 0xd:
                case 0x13:
                case 0x14:
                case 0x16:
                case 0x1a:
                case 0x1b:
                case 0x1d:
                case 0x1f:
                case 0x20:
                case 0x22:
                case 0x6e:
                case 0x6f:
                case 0x70:
                case 0x71:
                case 0x73:
                case 0x74:
                case 0x75:
                case 0x76:
                case 0x80:
                case 0x81:
                case 0x8c:
                case 0x8d:
                case 0x95:
                case 0x9f:
                case 0xa1:
                case 0xb6:
                  iVar27 = 0;
                  iVar23 = 0;
                  break;
                default:
                  goto switchD_00493f78_caseD_1;
                }
joined_r0x00493f80:
                if (uVar7 == 0) goto LAB_00493d20;
              }
              uVar17 = 0;
              iVar23 = iVar27;
              do {
                lVar13 = FUN_004c8ea0(lVar12,uVar17);
                if ((iVar2 == *(int *)(lVar13 + 4 + uVar24)) ||
                   (*(int *)(lVar13 + 4 + uVar24) = iVar2, lVar21 != *(long *)(lVar13 + 0x50))) {
                  iVar27 = 0;
                }
                else {
                  uVar8 = FUN_004c8e60();
                  cVar3 = FUN_004cb620(lVar13);
                  if (cVar3 == '\0') {
switchD_00493fc4_caseD_1:
                    if (uVar8 == 1) {
                      iVar27 = 3;
                    }
                    else {
                      if (uVar8 != 2) {
                        iVar27 = 1;
                        goto LAB_00493fcc;
                      }
                      iVar27 = 2;
                    }
                  }
                  else {
                    lVar15 = FUN_004c8ea0(lVar13,0);
                    switch(*(undefined4 *)(lVar15 + 0x48)) {
                    case 0:
                    case 8:
                    case 0xc:
                    case 0xd:
                    case 0x13:
                    case 0x14:
                    case 0x16:
                    case 0x1a:
                    case 0x1b:
                    case 0x1d:
                    case 0x1f:
                    case 0x20:
                    case 0x22:
                    case 0x6e:
                    case 0x6f:
                    case 0x70:
                    case 0x71:
                    case 0x73:
                    case 0x74:
                    case 0x75:
                    case 0x76:
                    case 0x80:
                    case 0x81:
                    case 0x8c:
                    case 0x8d:
                    case 0x95:
                    case 0x9f:
                    case 0xa1:
                    case 0xb6:
                      iVar27 = 0;
                      break;
                    default:
                      goto switchD_00493fc4_caseD_1;
                    }
LAB_00493fcc:
                    if (uVar8 == 0) goto LAB_00493de8;
                  }
                  uVar19 = 0;
                  do {
                    uVar1 = uVar19 + 1;
                    uVar14 = FUN_004c8ea0(lVar13,uVar19);
                    iVar9 = FUN_00493b00(uVar14,lVar21,(int)param_3);
                    iVar27 = iVar27 + iVar9;
                    uVar19 = uVar1;
                  } while (uVar1 < uVar8);
                }
LAB_00493de8:
                uVar17 = uVar17 + 1;
                iVar23 = iVar23 + iVar27;
              } while (uVar17 < uVar7);
            }
LAB_00493d20:
            uVar16 = uVar16 + 1;
            iVar26 = iVar26 + iVar23;
          } while (uVar16 < uVar6);
        }
LAB_00493c8c:
        uVar18 = uVar18 + 1;
        iVar22 = iVar22 + iVar26;
      } while (uVar18 < uVar5);
    }
LAB_00493c00:
    uVar20 = uVar20 + 1;
    iVar25 = iVar25 + iVar22;
    if (uVar4 <= uVar20) {
      return iVar25;
    }
  } while( true );
}

