// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_002a7e20
// address: 0x2a7e20
// body: available
// range: 0x2a7e20-0x2a849f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a7e9c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7e20(float param_1,long param_2,int param_3,uint param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar7 = (uint)param_1;
  if ((float)(int)uVar7 != param_1) {
    FUN_002b8d80(param_2,1,0x41);
  }
  uVar1 = FUN_002ce900(param_2);
  lVar3 = *(long *)(param_2 + 0x30);
  if (param_3 == 0x2300) {
    cVar5 = (char)uVar7;
    if (param_4 < 0x8583) {
      if (param_4 < 0x8580) {
        if (param_4 == 0x8571) {
          if (uVar7 == 0x84e7) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 5;
            return;
          }
          if ((int)uVar7 < 0x84e8) {
            if (uVar7 == 0x1e01) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 0;
              return;
            }
            if (uVar7 == 0x2100) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 1;
              return;
            }
            if (uVar7 == 0x104) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 2;
              return;
            }
          }
          else {
            if (uVar7 == 0x8575) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 4;
              return;
            }
            if ((int)uVar7 < 0x8576) {
              if (uVar7 == 0x8574) {
                *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 3;
                return;
              }
            }
            else {
              if (uVar7 == 0x86ae) {
                *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 6;
                return;
              }
              if (uVar7 == 0x86af) {
                *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 7;
                return;
              }
            }
          }
        }
        else if (param_4 < 0x8572) {
          if (param_4 == 0xd1c) {
            if ((uVar7 - 1 < 2) || (uVar7 == 4)) {
              *(char *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f7) = cVar5;
              return;
            }
LAB_002a7ffc:
            uVar4 = 0x41;
            uVar2 = 2;
            goto LAB_002a7e8c;
          }
          if (param_4 != 0x2200) goto LAB_002a7e84;
          if (uVar7 == 0x1e01) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 0;
            return;
          }
          if ((int)uVar7 < 0x1e02) {
            if (uVar7 == 0x104) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 1;
              return;
            }
            if (uVar7 == 0xbe2) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 4;
              return;
            }
          }
          else {
            if (uVar7 == 0x2101) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 3;
              return;
            }
            if (uVar7 == 0x8570) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 5;
              return;
            }
            if (uVar7 == 0x2100) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 2;
              return;
            }
          }
        }
        else {
          if (param_4 != 0x8572) {
            if (param_4 != 0x8573) goto LAB_002a7e84;
            if ((uVar7 - 1 < 2) || (uVar7 == 4)) {
              *(char *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f6) = cVar5;
              return;
            }
            goto LAB_002a7ffc;
          }
          if (uVar7 == 0x2100) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 1;
            return;
          }
          if ((int)uVar7 < 0x2101) {
            if (uVar7 == 0x104) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 2;
              return;
            }
            if (uVar7 == 0x1e01) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 0;
              return;
            }
          }
          else {
            if (uVar7 == 0x8574) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 3;
              return;
            }
            if (uVar7 == 0x8575) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 4;
              return;
            }
            if (uVar7 == 0x84e7) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 5;
              return;
            }
          }
        }
      }
      else if (uVar7 < 0x84c8) {
        if (0x84bf < uVar7) {
          uVar6 = 0;
          cVar5 = cVar5 + '@';
          goto LAB_002a81e0;
        }
        if (uVar7 == 0x1702) {
          cVar5 = -1;
          uVar6 = 0;
          goto LAB_002a81e0;
        }
      }
      else {
        if (uVar7 == 0x8577) {
          cVar5 = -1;
          uVar6 = 2;
LAB_002a81e0:
          lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_4 - 0x8580) * 0x14;
          *(char *)(lVar3 + 0x518) = cVar5;
          *(undefined4 *)(lVar3 + 0x508) = uVar6;
          return;
        }
        if (uVar7 == 0x8578) {
          cVar5 = -1;
          uVar6 = 3;
          goto LAB_002a81e0;
        }
        if (uVar7 == 0x8576) {
          cVar5 = -1;
          uVar6 = 1;
          goto LAB_002a81e0;
        }
      }
    }
    else if (param_4 < 0x8593) {
      if (0x858f < param_4) {
        lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_4 - 0x8590) * 0x14;
        switch(uVar7) {
        case 0x300:
          *(undefined4 *)(lVar3 + 0x510) = 0;
          break;
        case 0x301:
          *(undefined4 *)(lVar3 + 0x510) = 1;
          break;
        case 0x302:
          *(undefined4 *)(lVar3 + 0x510) = 2;
          break;
        case 0x303:
          *(undefined4 *)(lVar3 + 0x510) = 3;
          break;
        default:
          goto switchD_002a80c0_default;
        }
        return;
      }
      if (2 < param_4 - 0x8588) goto LAB_002a7e84;
      if (uVar7 < 0x84c8) {
        if (0x84bf < uVar7) {
          uVar6 = 0;
          cVar5 = cVar5 + '@';
          goto LAB_002a7fac;
        }
        if (uVar7 == 0x1702) {
          cVar5 = -1;
          uVar6 = 0;
          goto LAB_002a7fac;
        }
      }
      else {
        if (uVar7 == 0x8577) {
          cVar5 = -1;
          uVar6 = 2;
LAB_002a7fac:
          lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_4 - 0x8588) * 0x14;
          *(char *)(lVar3 + 0x519) = cVar5;
          *(undefined4 *)(lVar3 + 0x50c) = uVar6;
          return;
        }
        if (uVar7 == 0x8578) {
          cVar5 = -1;
          uVar6 = 3;
          goto LAB_002a7fac;
        }
        if (uVar7 == 0x8576) {
          cVar5 = -1;
          uVar6 = 1;
          goto LAB_002a7fac;
        }
      }
    }
    else {
      if (2 < param_4 - 0x8598) {
LAB_002a7e84:
        uVar4 = 0xb;
        goto LAB_002a7e88;
      }
      lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_4 - 0x8598) * 0x14;
      if (uVar7 == 0x302) {
        *(undefined4 *)(lVar3 + 0x514) = 2;
        return;
      }
      if (uVar7 == 0x303) {
        *(undefined4 *)(lVar3 + 0x514) = 3;
        return;
      }
    }
switchD_002a80c0_default:
    uVar4 = 0x41;
  }
  else {
    if (param_3 == 0x8861) {
      if (param_4 == 0x8862) {
        *(bool *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f4) = (uVar7 & 0xff) != 0;
        return;
      }
      goto LAB_002a7e84;
    }
    uVar4 = 0x35;
  }
LAB_002a7e88:
  uVar2 = 1;
LAB_002a7e8c:
  FUN_002b8d80(param_2,uVar2,uVar4);
  return;
}

