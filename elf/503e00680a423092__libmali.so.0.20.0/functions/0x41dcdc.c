// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_0041dcdc
// address: 0x41dcdc
// body: available
// range: 0x41dcdc-0x41dcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_0041dcdc(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  long *plStack_50;
  long *plStack_48;
  long *plStack_40;
  long *plStack_38;
  long *plStack_30;
  
  do {
    switch(*param_1) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5e:
    case 0x60:
      switch(*param_1) {
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2e:
      case 0x2f:
      case 0x3d:
      case 0x3e:
      case 0x4e:
      case 0x4f:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        return 4;
      default:
        return 2;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
        return 8;
      }
    default:
      plStack_50 = *(long **)(param_1 + 8);
      if (plStack_50 == (long *)0x0) {
        return 0;
      }
      uStack_6c = 0;
      while( true ) {
        piVar3 = (int *)plStack_50[1];
        iVar1 = *piVar3;
        uVar5 = iVar1 - 1;
        if (uVar5 < 0x60) break;
switchD_0041dd7c_caseD_41ddd0:
        plStack_48 = *(long **)(piVar3 + 8);
        if (plStack_48 == (long *)0x0) {
          uStack_68 = 0;
        }
        else {
          uStack_68 = 0;
          do {
            piVar3 = (int *)plStack_48[1];
            iVar1 = *piVar3;
            uVar5 = iVar1 - 1;
            if (uVar5 < 0x60) {
LAB_0041de04:
              switch((long)(char)(&switchD_0041de14::switchdataD_011b5018)[uVar5] * 4 + 0x41de18) {
              case 0x41de9c:
                goto switchD_0041de14_caseD_41de9c;
              case 0x41deb0:
                break;
              default:
                switch(iVar1) {
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0x1d:
                case 0x1e:
                case 0x1f:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
                case 0x2e:
                case 0x2f:
                case 0x3d:
                case 0x3e:
                case 0x4e:
                case 0x4f:
                case 0x56:
                case 0x57:
                case 0x58:
                case 0x59:
                  uStack_64 = 4;
                  break;
                default:
                  uStack_64 = 2;
                  break;
                case 0x31:
                case 0x32:
                case 0x33:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x37:
                case 0x38:
                case 0x39:
                case 0x3a:
                case 0x3b:
                case 0x3c:
                case 0x50:
                case 0x51:
                case 0x52:
                case 0x53:
                case 0x54:
                case 0x55:
                  uStack_64 = 8;
                }
                goto LAB_0041df0c;
              }
            }
switchD_0041de14_caseD_41deb0:
            plStack_40 = *(long **)(piVar3 + 8);
            if (plStack_40 == (long *)0x0) {
              uStack_64 = 0;
            }
            else {
              uStack_64 = 0;
              do {
                piVar3 = (int *)plStack_40[1];
                iVar1 = *piVar3;
                uVar5 = iVar1 - 1;
                if (uVar5 < 0x60) {
LAB_0041dee4:
                  switch((long)(char)(&switchD_0041def4::switchdataD_011b51d0)[uVar5] * 4 + 0x41def8
                        ) {
                  case 0x41df48:
                    goto switchD_0041def4_caseD_41df48;
                  case 0x41df5c:
                    break;
                  default:
                    switch(iVar1) {
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 0x1d:
                    case 0x1e:
                    case 0x1f:
                    case 0x21:
                    case 0x22:
                    case 0x23:
                    case 0x24:
                    case 0x25:
                    case 0x26:
                    case 0x27:
                    case 0x28:
                    case 0x29:
                    case 0x2a:
                    case 0x2b:
                    case 0x2c:
                    case 0x2e:
                    case 0x2f:
                    case 0x3d:
                    case 0x3e:
                    case 0x4e:
                    case 0x4f:
                    case 0x56:
                    case 0x57:
                    case 0x58:
                    case 0x59:
                      uStack_60 = 4;
                      break;
                    default:
                      uStack_60 = 2;
                      break;
                    case 0x31:
                    case 0x32:
                    case 0x33:
                    case 0x34:
                    case 0x35:
                    case 0x36:
                    case 0x37:
                    case 0x38:
                    case 0x39:
                    case 0x3a:
                    case 0x3b:
                    case 0x3c:
                    case 0x50:
                    case 0x51:
                    case 0x52:
                    case 0x53:
                    case 0x54:
                    case 0x55:
                      uStack_60 = 8;
                    }
                    goto LAB_0041e0d4;
                  }
                }
switchD_0041def4_caseD_41df5c:
                plStack_38 = *(long **)(piVar3 + 8);
                if (plStack_38 != (long *)0x0) {
                  uStack_60 = 0;
LAB_0041df7c:
                  puVar4 = (undefined4 *)plStack_38[1];
                  do {
                    switch(*puVar4) {
                    case 1:
                    case 2:
                    case 3:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 0x1d:
                    case 0x1e:
                    case 0x1f:
                    case 0x21:
                    case 0x22:
                    case 0x23:
                    case 0x24:
                    case 0x25:
                    case 0x26:
                    case 0x27:
                    case 0x28:
                    case 0x29:
                    case 0x2a:
                    case 0x2b:
                    case 0x2c:
                    case 0x2e:
                    case 0x2f:
                    case 0x30:
                    case 0x31:
                    case 0x32:
                    case 0x33:
                    case 0x34:
                    case 0x35:
                    case 0x36:
                    case 0x37:
                    case 0x38:
                    case 0x39:
                    case 0x3a:
                    case 0x3b:
                    case 0x3c:
                    case 0x3d:
                    case 0x3e:
                    case 0x4e:
                    case 0x4f:
                    case 0x50:
                    case 0x51:
                    case 0x52:
                    case 0x53:
                    case 0x54:
                    case 0x55:
                    case 0x56:
                    case 0x57:
                    case 0x58:
                    case 0x59:
                    case 0x5e:
                    case 0x60:
                      goto code_r0x0041e37c;
                    default:
                      plStack_30 = *(long **)(puVar4 + 8);
                      if (plStack_30 != (long *)0x0) {
                        uStack_5c = 0;
                        goto LAB_0041dfac;
                      }
                      uStack_5c = 0;
                      goto LAB_0041e09c;
                    case 0xb:
                    case 0xc:
                      puVar4 = *(undefined4 **)(puVar4 + 2);
                    }
                  } while( true );
                }
                uStack_60 = 0;
LAB_0041e0d4:
                plStack_40 = (long *)*plStack_40;
                uStack_64 = uStack_64 | uStack_60;
              } while (plStack_40 != (long *)0x0);
            }
LAB_0041df0c:
            plStack_48 = (long *)*plStack_48;
            uStack_68 = uStack_68 | uStack_64;
          } while (plStack_48 != (long *)0x0);
        }
LAB_0041de2c:
        plStack_50 = (long *)*plStack_50;
        uStack_6c = uStack_6c | uStack_68;
        if (plStack_50 == (long *)0x0) {
          return uStack_6c;
        }
      }
LAB_0041dd6c:
      switch((long)(char)(&switchD_0041dd7c::switchdataD_011b4fb8)[uVar5] * 4 + 0x41dd80) {
      case 0x41ddbc:
        goto switchD_0041dd7c_caseD_41ddbc;
      case 0x41ddd0:
        goto switchD_0041dd7c_caseD_41ddd0;
      default:
        switch(iVar1) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2e:
        case 0x2f:
        case 0x3d:
        case 0x3e:
        case 0x4e:
        case 0x4f:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
          uStack_68 = 4;
          break;
        default:
          uStack_68 = 2;
          break;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
          uStack_68 = 8;
        }
        goto LAB_0041de2c;
      }
    case 0xb:
    case 0xc:
      param_1 = *(undefined4 **)(param_1 + 2);
    }
  } while( true );
switchD_0041dd7c_caseD_41ddbc:
  piVar3 = *(int **)(piVar3 + 2);
  iVar1 = *piVar3;
  uVar5 = iVar1 - 1;
  if (0x5f < uVar5) goto switchD_0041dd7c_caseD_41ddd0;
  goto LAB_0041dd6c;
switchD_0041de14_caseD_41de9c:
  piVar3 = *(int **)(piVar3 + 2);
  iVar1 = *piVar3;
  uVar5 = iVar1 - 1;
  if (0x5f < uVar5) goto switchD_0041de14_caseD_41deb0;
  goto LAB_0041de04;
switchD_0041def4_caseD_41df48:
  piVar3 = *(int **)(piVar3 + 2);
  iVar1 = *piVar3;
  uVar5 = iVar1 - 1;
  if (0x5f < uVar5) goto switchD_0041def4_caseD_41df5c;
  goto LAB_0041dee4;
LAB_0041dfac:
  puVar4 = (undefined4 *)plStack_30[1];
  do {
    switch(*puVar4) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5e:
    case 0x60:
      goto LAB_0041e2c8;
    default:
      plVar9 = *(long **)(puVar4 + 8);
      if (plVar9 == (long *)0x0) {
        plStack_30 = (long *)*plStack_30;
        goto joined_r0x0041e2c0;
      }
      uStack_70 = 0;
      goto LAB_0041dfd4;
    case 0xb:
    case 0xc:
      puVar4 = *(undefined4 **)(puVar4 + 2);
    }
  } while( true );
LAB_0041dfd4:
  puVar4 = (undefined4 *)plVar9[1];
  do {
    switch(*puVar4) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5e:
    case 0x60:
      goto LAB_0041e224;
    default:
      plVar8 = *(long **)(puVar4 + 8);
      if (plVar8 == (long *)0x0) {
        plVar9 = (long *)*plVar9;
      }
      else {
        uVar5 = 0;
        do {
          puVar4 = (undefined4 *)plVar8[1];
LAB_0041e000:
          switch(*puVar4) {
          case 1:
          case 2:
          case 3:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x59:
          case 0x5e:
          case 0x60:
            switch(*puVar4) {
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2e:
            case 0x2f:
            case 0x3d:
            case 0x3e:
            case 0x4e:
            case 0x4f:
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x59:
              plVar8 = (long *)*plVar8;
              uVar5 = uVar5 | 4;
              break;
            default:
              plVar8 = (long *)*plVar8;
              uVar5 = uVar5 | 2;
              break;
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
              plVar8 = (long *)*plVar8;
              uVar5 = uVar5 | 8;
            }
            break;
          default:
            plVar6 = *(long **)(puVar4 + 8);
            uVar7 = 0;
            while (plVar6 != (long *)0x0) {
LAB_0041e01c:
              puVar4 = (undefined4 *)plVar6[1];
LAB_0041e020:
              switch(*puVar4) {
              case 1:
              case 2:
              case 3:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 0x1d:
              case 0x1e:
              case 0x1f:
              case 0x21:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x2c:
              case 0x2e:
              case 0x2f:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
              case 0x5e:
              case 0x60:
                goto LAB_0041e130;
              default:
                uVar11 = 0;
                for (plVar10 = *(long **)(puVar4 + 8); plVar10 != (long *)0x0;
                    plVar10 = (long *)*plVar10) {
                  uVar2 = FUN_0041dce0(plVar10[1]);
                  uVar11 = uVar11 | uVar2;
                }
                plVar6 = (long *)*plVar6;
                uVar7 = uVar7 | uVar11;
                break;
              case 0xb:
              case 0xc:
                puVar4 = *(undefined4 **)(puVar4 + 2);
                goto LAB_0041e020;
              }
            }
LAB_0041e05c:
            plVar8 = (long *)*plVar8;
            uVar5 = uVar5 | uVar7;
            break;
          case 0xb:
          case 0xc:
            goto switchD_0041e174_caseD_b;
          }
        } while (plVar8 != (long *)0x0);
        plVar9 = (long *)*plVar9;
        uStack_70 = uStack_70 | uVar5;
      }
      goto joined_r0x0041e34c;
    case 0xb:
    case 0xc:
      puVar4 = *(undefined4 **)(puVar4 + 2);
    }
  } while( true );
switchD_0041e174_caseD_b:
  puVar4 = *(undefined4 **)(puVar4 + 2);
  goto LAB_0041e000;
LAB_0041e130:
  switch(*puVar4) {
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x3d:
  case 0x3e:
  case 0x4e:
  case 0x4f:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    plVar6 = (long *)*plVar6;
    uVar7 = uVar7 | 4;
    break;
  default:
    plVar6 = (long *)*plVar6;
    uVar7 = uVar7 | 2;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    plVar6 = (long *)*plVar6;
    uVar7 = uVar7 | 8;
  }
  if (plVar6 == (long *)0x0) goto LAB_0041e05c;
  goto LAB_0041e01c;
LAB_0041e224:
  switch(*puVar4) {
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x3d:
  case 0x3e:
  case 0x4e:
  case 0x4f:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    plVar9 = (long *)*plVar9;
    uStack_70 = uStack_70 | 4;
    break;
  default:
    plVar9 = (long *)*plVar9;
    uStack_70 = uStack_70 | 2;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    plVar9 = (long *)*plVar9;
    uStack_70 = uStack_70 | 8;
  }
joined_r0x0041e34c:
  if (plVar9 == (long *)0x0) goto LAB_0041e07c;
  goto LAB_0041dfd4;
LAB_0041e07c:
  plStack_30 = (long *)*plStack_30;
  uStack_5c = uStack_5c | uStack_70;
  goto joined_r0x0041e2c0;
LAB_0041e2c8:
  switch(*puVar4) {
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x3d:
  case 0x3e:
  case 0x4e:
  case 0x4f:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    plStack_30 = (long *)*plStack_30;
    uStack_5c = uStack_5c | 4;
    break;
  default:
    plStack_30 = (long *)*plStack_30;
    uStack_5c = uStack_5c | 2;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    plStack_30 = (long *)*plStack_30;
    uStack_5c = uStack_5c | 8;
  }
joined_r0x0041e2c0:
  if (plStack_30 == (long *)0x0) goto LAB_0041e09c;
  goto LAB_0041dfac;
LAB_0041e09c:
  plStack_38 = (long *)*plStack_38;
  uStack_60 = uStack_60 | uStack_5c;
  goto joined_r0x0041e0b8;
code_r0x0041e37c:
  switch(*puVar4) {
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x3d:
  case 0x3e:
  case 0x4e:
  case 0x4f:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    plStack_38 = (long *)*plStack_38;
    uStack_60 = uStack_60 | 4;
    break;
  default:
    plStack_38 = (long *)*plStack_38;
    uStack_60 = uStack_60 | 2;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    plStack_38 = (long *)*plStack_38;
    uStack_60 = uStack_60 | 8;
  }
joined_r0x0041e0b8:
  if (plStack_38 == (long *)0x0) goto LAB_0041e0d4;
  goto LAB_0041df7c;
}

