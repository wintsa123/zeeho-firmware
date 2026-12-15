// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041e540
// address: 0x41e540
// body: available
// range: 0x41e540-0x41eb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041e540(undefined8 param_1,undefined4 *param_2,long *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined8 *__src;
  undefined8 *__src_00;
  long *plVar9;
  long *plVar10;
  long *local_80;
  long *local_70;
  int local_64;
  undefined4 *local_30;
  long local_28;
  undefined4 *local_20;
  long local_18;
  long local_10;
  long local_8;
  
  *param_3 = 0;
  local_30 = (undefined4 *)0x0;
  switch(*param_2) {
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
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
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
    switch(*param_2) {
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
      iVar3 = 2;
      break;
    default:
      iVar3 = 1;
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
      iVar3 = 3;
    }
    if (param_4 != iVar3) {
      return 1;
    }
LAB_0041e794:
    *param_3 = (long)param_2;
    return 1;
  default:
    local_28 = 0;
    lVar4 = FUN_003f7640(param_1,param_2);
    if (lVar4 != 0) {
      __src_00 = *(undefined8 **)(param_2 + 8);
      if (__src_00 == (void *)0x0) {
        *(undefined8 *)(lVar4 + 0x20) = 0;
      }
      else {
        local_70 = &local_28;
        local_64 = 0;
        do {
          puVar8 = (undefined4 *)__src_00[1];
          local_20 = (undefined4 *)0x0;
          local_30 = (undefined4 *)0x0;
          switch(*puVar8) {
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
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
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
            switch(*puVar8) {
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
              iVar3 = 2;
              break;
            default:
              if (param_4 != 1) goto LAB_0041e8f4;
LAB_0041e9e0:
              local_30 = puVar8;
              goto LAB_0041e894;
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
              iVar3 = 3;
            }
            if (param_4 == iVar3) {
              local_30 = puVar8;
              goto LAB_0041e894;
            }
            break;
          default:
            local_18 = 0;
            puVar5 = (undefined4 *)FUN_003f7640(param_1,puVar8);
            if (puVar5 == (undefined4 *)0x0) {
              return 0;
            }
            __src = *(undefined8 **)(puVar8 + 8);
            if (__src == (void *)0x0) {
              *(undefined8 *)(puVar5 + 8) = 0;
            }
            else {
              local_80 = &local_18;
              iVar3 = 0;
              do {
                puVar8 = (undefined4 *)__src[1];
                local_10 = 0;
                local_20 = (undefined4 *)0x0;
                switch(*puVar8) {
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
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x26:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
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
                  switch(*puVar8) {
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
                    iVar2 = 2;
                    break;
                  default:
                    iVar2 = 1;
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
                    iVar2 = 3;
                  }
                  if (param_4 == iVar2) {
LAB_0041e934:
                    local_20 = puVar8;
                    goto LAB_0041e81c;
                  }
                  break;
                default:
                  local_8 = 0;
                  puVar6 = (undefined4 *)FUN_003f7640(param_1,puVar8);
                  if (puVar6 == (undefined4 *)0x0) {
                    return 0;
                  }
                  plVar10 = *(long **)(puVar8 + 8);
                  if (plVar10 == (long *)0x0) {
                    *(undefined8 *)(puVar6 + 8) = 0;
                  }
                  else {
                    if (param_4 == 1) {
                      iVar2 = 0;
                      plVar9 = &local_8;
                      do {
                        iVar1 = FUN_0041e540(param_1,plVar10[1],&local_10,1);
                        if (iVar1 == 0) {
                          return 0;
                        }
                        plVar7 = plVar9;
                        if (local_10 != 0) {
                          plVar7 = (long *)FUN_003d5880(param_1,0x90);
                          if (plVar7 == (long *)0x0) {
                            return 0;
                          }
                          memcpy(plVar7,plVar10,0x90);
                          *(int *)(plVar7 + 0xe) = iVar2;
                          iVar2 = iVar2 + 1;
                          plVar7[0xf] = 0;
                          plVar7[1] = local_10;
                          plVar7[2] = (long)puVar6;
                          *plVar7 = 0;
                          *plVar9 = (long)plVar7;
                          plVar10[0xf] = (long)plVar7;
                        }
                        plVar10 = (long *)*plVar10;
                        plVar9 = plVar7;
                      } while (plVar10 != (long *)0x0);
                    }
                    else {
                      iVar2 = 0;
                      plVar9 = &local_8;
                      do {
                        iVar1 = FUN_0041e540(param_1,plVar10[1],&local_10,param_4);
                        if (iVar1 == 0) {
                          return 0;
                        }
                        plVar7 = plVar9;
                        if (local_10 != 0) {
                          plVar7 = (long *)FUN_003d5880(param_1,0x90);
                          if (plVar7 == (long *)0x0) {
                            return 0;
                          }
                          memcpy(plVar7,plVar10,0x90);
                          *(int *)(plVar7 + 0xe) = iVar2;
                          iVar2 = iVar2 + 1;
                          plVar7[0xf] = 0;
                          plVar7[1] = local_10;
                          plVar7[2] = (long)puVar6;
                          *plVar7 = 0;
                          *plVar9 = (long)plVar7;
                        }
                        plVar10 = (long *)*plVar10;
                        plVar9 = plVar7;
                      } while (plVar10 != (long *)0x0);
                    }
                    *(long *)(puVar6 + 8) = local_8;
                    if (local_8 != 0) {
                      local_20 = puVar6;
                      goto LAB_0041e81c;
                    }
                  }
                  local_20 = (undefined4 *)0x0;
                  break;
                case 0xb:
                case 0xc:
                  iVar2 = FUN_0041e540(param_1,*(undefined8 *)(puVar8 + 2),&local_10,param_4);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  if (local_10 != 0) {
                    if (local_10 == *(long *)(puVar8 + 2)) goto LAB_0041e934;
                    local_20 = (undefined4 *)FUN_003f7640(param_1,puVar8);
                    if (local_20 == (undefined4 *)0x0) {
                      return 0;
                    }
                    *(long *)(local_20 + 2) = local_10;
                  }
LAB_0041e81c:
                  if (local_20 != (undefined4 *)0x0) {
                    plVar10 = (long *)FUN_003d5880(param_1,0x90);
                    if (plVar10 == (long *)0x0) {
                      return 0;
                    }
                    memcpy(plVar10,__src,0x90);
                    *(int *)(plVar10 + 0xe) = iVar3;
                    plVar10[1] = (long)local_20;
                    iVar3 = iVar3 + 1;
                    plVar10[2] = (long)puVar5;
                    plVar10[0xf] = 0;
                    *plVar10 = 0;
                    *local_80 = (long)plVar10;
                    local_80 = plVar10;
                    if (param_4 == 1) {
                      __src[0xf] = plVar10;
                    }
                  }
                }
                __src = (undefined8 *)*__src;
              } while (__src != (void *)0x0);
              *(long *)(puVar5 + 8) = local_18;
              if (local_18 != 0) {
                local_30 = puVar5;
                goto LAB_0041e894;
              }
            }
            break;
          case 0xb:
          case 0xc:
            iVar3 = FUN_0041e540(param_1,*(undefined8 *)(puVar8 + 2),&local_20,param_4);
            if (iVar3 == 0) {
              return 0;
            }
            if (local_20 == (undefined4 *)0x0) {
            }
            else {
              if (local_20 == *(undefined4 **)(puVar8 + 2)) goto LAB_0041e9e0;
              local_30 = (undefined4 *)FUN_003f7640(param_1,puVar8);
              if (local_30 == (undefined4 *)0x0) {
                return 0;
              }
              *(undefined4 **)(local_30 + 2) = local_20;
            }
LAB_0041e894:
            if (local_30 != (undefined4 *)0x0) {
              plVar10 = (long *)FUN_003d5880(param_1,0x90);
              if (plVar10 == (long *)0x0) {
                return 0;
              }
              memcpy(plVar10,__src_00,0x90);
              plVar10[0xf] = 0;
              plVar10[1] = (long)local_30;
              plVar10[2] = lVar4;
              *(int *)(plVar10 + 0xe) = local_64;
              *plVar10 = 0;
              *local_70 = (long)plVar10;
              local_64 = local_64 + 1;
              local_70 = plVar10;
              if (param_4 == 1) {
                __src_00[0xf] = plVar10;
              }
            }
          }
LAB_0041e8f4:
          __src_00 = (undefined8 *)*__src_00;
        } while (__src_00 != (void *)0x0);
        *(long *)(lVar4 + 0x20) = local_28;
        if (local_28 != 0) {
          *param_3 = lVar4;
          return 1;
        }
      }
      *param_3 = 0;
      return 1;
    }
    break;
  case 0xb:
  case 0xc:
    iVar3 = FUN_0041e540(param_1,*(undefined8 *)(param_2 + 2),&local_30);
    if (iVar3 != 0) {
      if (local_30 == (undefined4 *)0x0) {
        return 1;
      }
      if (local_30 == *(undefined4 **)(param_2 + 2)) goto LAB_0041e794;
      lVar4 = FUN_003f7640(param_1,param_2);
      if (lVar4 != 0) {
        *(undefined4 **)(lVar4 + 8) = local_30;
        *param_3 = lVar4;
        return 1;
      }
    }
  }
  return 0;
}

