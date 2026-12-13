// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_002a84a0
// address: 0x2a84a0
// body: available
// range: 0x2a84a0-0x2a8b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a8500 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a84a0(long param_1,int param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  
  cVar3 = (char)param_4;
  uVar1 = FUN_002ce900();
  lVar5 = *(long *)(param_1 + 0x30);
  if (param_2 == 0x2300) {
    if (param_3 < 0x8583) {
      if (param_3 < 0x8580) {
        if (param_3 == 0x8571) {
          if (param_4 == 0x84e7) {
            *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 5;
            return;
          }
          if ((int)param_4 < 0x84e8) {
            if (param_4 == 0x1e01) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 0;
              return;
            }
            if (param_4 == 0x2100) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 1;
              return;
            }
            if (param_4 == 0x104) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 2;
              return;
            }
          }
          else {
            if (param_4 == 0x8575) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 4;
              return;
            }
            if ((int)param_4 < 0x8576) {
              if (param_4 == 0x8574) {
                *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 3;
                return;
              }
            }
            else {
              if (param_4 == 0x86ae) {
                *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 6;
                return;
              }
              if (param_4 == 0x86af) {
                *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x500) = 7;
                return;
              }
            }
          }
        }
        else if (param_3 < 0x8572) {
          if (param_3 == 0xd1c) {
            if ((param_4 - 1 < 2) || (param_4 == 4)) {
              *(char *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4f7) = cVar3;
              return;
            }
LAB_002a8660:
            uVar4 = 0x41;
            uVar2 = 2;
            goto LAB_002a84f0;
          }
          if (param_3 != 0x2200) goto LAB_002a84e8;
          if (param_4 == 0x1e01) {
            *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 0;
            return;
          }
          if ((int)param_4 < 0x1e02) {
            if (param_4 == 0x104) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 1;
              return;
            }
            if (param_4 == 0xbe2) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 4;
              return;
            }
          }
          else {
            if (param_4 == 0x2101) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 3;
              return;
            }
            if (param_4 == 0x8570) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 5;
              return;
            }
            if (param_4 == 0x2100) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 2;
              return;
            }
          }
        }
        else {
          if (param_3 != 0x8572) {
            if (param_3 != 0x8573) goto LAB_002a84e8;
            if ((param_4 - 1 < 2) || (param_4 == 4)) {
              *(char *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4f6) = cVar3;
              return;
            }
            goto LAB_002a8660;
          }
          if (param_4 == 0x2100) {
            *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x504) = 1;
            return;
          }
          if ((int)param_4 < 0x2101) {
            if (param_4 == 0x104) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x504) = 2;
              return;
            }
            if (param_4 == 0x1e01) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x504) = 0;
              return;
            }
          }
          else {
            if (param_4 == 0x8574) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x504) = 3;
              return;
            }
            if (param_4 == 0x8575) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x504) = 4;
              return;
            }
            if (param_4 == 0x84e7) {
              *(undefined4 *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x504) = 5;
              return;
            }
          }
        }
      }
      else if (param_4 < 0x84c8) {
        if (0x84bf < param_4) {
          uVar6 = 0;
          cVar3 = cVar3 + '@';
          goto LAB_002a8844;
        }
        if (param_4 == 0x1702) {
          cVar3 = -1;
          uVar6 = 0;
          goto LAB_002a8844;
        }
      }
      else {
        if (param_4 == 0x8577) {
          cVar3 = -1;
          uVar6 = 2;
LAB_002a8844:
          lVar5 = lVar5 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8580) * 0x14;
          *(char *)(lVar5 + 0x518) = cVar3;
          *(undefined4 *)(lVar5 + 0x508) = uVar6;
          return;
        }
        if (param_4 == 0x8578) {
          cVar3 = -1;
          uVar6 = 3;
          goto LAB_002a8844;
        }
        if (param_4 == 0x8576) {
          cVar3 = -1;
          uVar6 = 1;
          goto LAB_002a8844;
        }
      }
    }
    else if (param_3 < 0x8593) {
      if (0x858f < param_3) {
        lVar5 = lVar5 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8590) * 0x14;
        switch(param_4) {
        case 0x300:
          *(undefined4 *)(lVar5 + 0x510) = 0;
          break;
        case 0x301:
          *(undefined4 *)(lVar5 + 0x510) = 1;
          break;
        case 0x302:
          *(undefined4 *)(lVar5 + 0x510) = 2;
          break;
        case 0x303:
          *(undefined4 *)(lVar5 + 0x510) = 3;
          break;
        default:
          goto switchD_002a8724_default;
        }
        return;
      }
      if (2 < param_3 - 0x8588) goto LAB_002a84e8;
      if (param_4 < 0x84c8) {
        if (0x84bf < param_4) {
          uVar6 = 0;
          cVar3 = cVar3 + '@';
          goto LAB_002a8610;
        }
        if (param_4 == 0x1702) {
          cVar3 = -1;
          uVar6 = 0;
          goto LAB_002a8610;
        }
      }
      else {
        if (param_4 == 0x8577) {
          cVar3 = -1;
          uVar6 = 2;
LAB_002a8610:
          lVar5 = lVar5 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8588) * 0x14;
          *(char *)(lVar5 + 0x519) = cVar3;
          *(undefined4 *)(lVar5 + 0x50c) = uVar6;
          return;
        }
        if (param_4 == 0x8578) {
          cVar3 = -1;
          uVar6 = 3;
          goto LAB_002a8610;
        }
        if (param_4 == 0x8576) {
          cVar3 = -1;
          uVar6 = 1;
          goto LAB_002a8610;
        }
      }
    }
    else {
      if (2 < param_3 - 0x8598) {
LAB_002a84e8:
        uVar4 = 0xb;
        goto LAB_002a84ec;
      }
      lVar5 = lVar5 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8598) * 0x14;
      if (param_4 == 0x302) {
        *(undefined4 *)(lVar5 + 0x514) = 2;
        return;
      }
      if (param_4 == 0x303) {
        *(undefined4 *)(lVar5 + 0x514) = 3;
        return;
      }
    }
switchD_002a8724_default:
    uVar4 = 0x41;
  }
  else {
    if (param_2 == 0x8861) {
      if (param_3 == 0x8862) {
        *(bool *)(lVar5 + (uVar1 & 0xffffffff) * 100 + 0x4f4) = cVar3 != '\0';
        return;
      }
      goto LAB_002a84e8;
    }
    uVar4 = 0x35;
  }
LAB_002a84ec:
  uVar2 = 1;
LAB_002a84f0:
  FUN_002b8d80(param_1,uVar2,uVar4);
  return;
}

