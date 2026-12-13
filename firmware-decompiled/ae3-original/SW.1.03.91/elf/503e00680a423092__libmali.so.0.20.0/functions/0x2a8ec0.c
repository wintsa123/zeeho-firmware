// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_002a8ec0
// address: 0x2a8ec0
// body: available
// range: 0x2a8ec0-0x2a9ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a8ec0(long param_1,int param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined4 uVar4;
  uint local_14 [4];
  float local_4;
  
  local_14[0] = param_4;
  if ((param_3 == 0xd1c) || (param_3 == 0x8573)) {
    FUN_002b5ce0(&local_4,0,local_14,6,1);
    param_4 = (uint)local_4;
    if (local_4 != (float)(int)param_4) {
      param_4 = 0xffffffff;
      local_4 = -1.0;
    }
    uVar1 = FUN_002ce900(param_1);
    lVar3 = *(long *)(param_1 + 0x30);
    cVar2 = (char)param_4;
    if (param_2 != 0x2300) {
      if (param_2 != 0x8861) goto LAB_002a8fc8;
      if (param_3 == 0x8862) {
        *(bool *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f4) = cVar2 != '\0';
        return;
      }
      goto LAB_002a8f20;
    }
    if (param_3 < 0x8583) {
      if (0x857f < param_3) {
        if (param_4 < 0x84c8) {
          if (param_4 < 0x84c0) {
            if (param_4 != 0x1702) goto switchD_002a9450_default;
            cVar2 = -1;
            uVar4 = 0;
          }
          else {
            uVar4 = 0;
            cVar2 = cVar2 + '@';
          }
        }
        else if (param_4 == 0x8577) {
          cVar2 = -1;
          uVar4 = 2;
        }
        else if (param_4 == 0x8578) {
          cVar2 = -1;
          uVar4 = 3;
        }
        else {
          if (param_4 != 0x8576) goto switchD_002a9450_default;
          cVar2 = -1;
          uVar4 = 1;
        }
        lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8580) * 0x14;
        *(char *)(lVar3 + 0x518) = cVar2;
        *(undefined4 *)(lVar3 + 0x508) = uVar4;
        return;
      }
      if (param_3 == 0x8571) {
        if (param_4 == 0x84e7) {
          *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 5;
          return;
        }
        if ((int)param_4 < 0x84e8) {
          if (param_4 == 0x1e01) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 0;
            return;
          }
          if (param_4 == 0x2100) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 1;
            return;
          }
          if (param_4 == 0x104) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 2;
            return;
          }
        }
        else {
          if (param_4 == 0x8575) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 4;
            return;
          }
          if ((int)param_4 < 0x8576) {
            if (param_4 == 0x8574) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 3;
              return;
            }
          }
          else {
            if (param_4 == 0x86ae) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 6;
              return;
            }
            if (param_4 == 0x86af) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 7;
              return;
            }
          }
        }
      }
      else if (param_3 < 0x8572) {
        if (param_3 == 0xd1c) {
          if ((param_4 - 1 < 2) || (param_4 == 4)) {
            *(char *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f7) = cVar2;
            return;
          }
LAB_002a9148:
          FUN_002b8d80(param_1,2,0x41);
          return;
        }
        if (param_3 != 0x2200) goto LAB_002a8f20;
        if (param_4 == 0x1e01) {
          *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 0;
          return;
        }
        if ((int)param_4 < 0x1e02) {
          if (param_4 == 0x104) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 1;
            return;
          }
          if (param_4 == 0xbe2) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 4;
            return;
          }
        }
        else {
          if (param_4 == 0x2101) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 3;
            return;
          }
          if (param_4 == 0x8570) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 5;
            return;
          }
          if (param_4 == 0x2100) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 2;
            return;
          }
        }
      }
      else {
        if (param_3 != 0x8572) {
          if (param_3 != 0x8573) goto LAB_002a8f20;
          if ((param_4 - 1 < 2) || (param_4 == 4)) {
            *(char *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f6) = cVar2;
            return;
          }
          goto LAB_002a9148;
        }
        if (param_4 == 0x2100) {
          *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 1;
          return;
        }
        if ((int)param_4 < 0x2101) {
          if (param_4 == 0x104) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 2;
            return;
          }
          if (param_4 == 0x1e01) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 0;
            return;
          }
        }
        else {
          if (param_4 == 0x8574) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 3;
            return;
          }
          if (param_4 == 0x8575) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 4;
            return;
          }
          if (param_4 == 0x84e7) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 5;
            return;
          }
        }
      }
      goto switchD_002a9450_default;
    }
    if (param_3 < 0x8593) {
      if (0x858f < param_3) {
        lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8590) * 0x14 + 0x508;
        switch(param_4) {
        case 0x300:
          goto switchD_002a9450_caseD_300;
        case 0x301:
          goto switchD_002a9450_caseD_301;
        case 0x302:
          goto switchD_002a9450_caseD_302;
        case 0x303:
          goto switchD_002a9450_caseD_303;
        }
        goto switchD_002a9450_default;
      }
      if (param_3 - 0x8588 < 3) {
        if (param_4 < 0x84c8) {
          if (param_4 < 0x84c0) {
            if (param_4 != 0x1702) goto switchD_002a9450_default;
            cVar2 = -1;
            uVar4 = 0;
          }
          else {
            uVar4 = 0;
            cVar2 = cVar2 + '@';
          }
        }
        else if (param_4 == 0x8577) {
          cVar2 = -1;
          uVar4 = 2;
        }
        else if (param_4 == 0x8578) {
          cVar2 = -1;
          uVar4 = 3;
        }
        else {
          if (param_4 != 0x8576) goto switchD_002a9450_default;
          cVar2 = -1;
          uVar4 = 1;
        }
        lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8588) * 0x14;
        *(char *)(lVar3 + 0x519) = cVar2;
        *(undefined4 *)(lVar3 + 0x50c) = uVar4;
        return;
      }
LAB_002a8f20:
      FUN_002b8d80(param_1,1,0xb);
      return;
    }
    if (2 < param_3 - 0x8598) goto LAB_002a8f20;
    lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8598) * 0x14;
  }
  else {
    cVar2 = (char)param_4;
    uVar1 = FUN_002ce900();
    lVar3 = *(long *)(param_1 + 0x30);
    if (param_2 != 0x2300) {
      if (param_2 != 0x8861) {
LAB_002a8fc8:
        FUN_002b8d80(param_1,1,0x35);
        return;
      }
      if (param_3 == 0x8862) {
        *(bool *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4f4) = cVar2 != '\0';
        return;
      }
      goto LAB_002a8f20;
    }
    if (param_3 < 0x858b) {
      if (0x8587 < param_3) {
        if (param_4 < 0x84c8) {
          if (param_4 < 0x84c0) {
            if (param_4 != 0x1702) goto switchD_002a9450_default;
            cVar2 = -1;
            uVar4 = 0;
          }
          else {
            uVar4 = 0;
            cVar2 = cVar2 + '@';
          }
        }
        else if (param_4 == 0x8577) {
          cVar2 = -1;
          uVar4 = 2;
        }
        else if (param_4 == 0x8578) {
          cVar2 = -1;
          uVar4 = 3;
        }
        else {
          if (param_4 != 0x8576) goto switchD_002a9450_default;
          cVar2 = -1;
          uVar4 = 1;
        }
        lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8588) * 0x14;
        *(char *)(lVar3 + 0x519) = cVar2;
        *(undefined4 *)(lVar3 + 0x50c) = uVar4;
        return;
      }
      if (param_3 == 0x8572) {
        if (param_4 == 0x2100) {
          *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 1;
          return;
        }
        if ((int)param_4 < 0x2101) {
          if (param_4 == 0x104) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 2;
            return;
          }
          if (param_4 == 0x1e01) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 0;
            return;
          }
        }
        else {
          if (param_4 == 0x8574) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 3;
            return;
          }
          if (param_4 == 0x8575) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 4;
            return;
          }
          if (param_4 == 0x84e7) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x504) = 5;
            return;
          }
        }
      }
      else {
        if (0x8572 < param_3) {
          if (param_3 - 0x8580 < 3) {
            if (param_4 < 0x84c8) {
              if (param_4 < 0x84c0) {
                if (param_4 != 0x1702) goto switchD_002a9450_default;
                cVar2 = -1;
                uVar4 = 0;
              }
              else {
                uVar4 = 0;
                cVar2 = cVar2 + '@';
              }
            }
            else if (param_4 == 0x8577) {
              cVar2 = -1;
              uVar4 = 2;
            }
            else if (param_4 == 0x8578) {
              cVar2 = -1;
              uVar4 = 3;
            }
            else {
              if (param_4 != 0x8576) goto switchD_002a9450_default;
              cVar2 = -1;
              uVar4 = 1;
            }
            lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8580) * 0x14;
            *(char *)(lVar3 + 0x518) = cVar2;
            *(undefined4 *)(lVar3 + 0x508) = uVar4;
            return;
          }
          goto LAB_002a8f20;
        }
        if (param_3 == 0x2200) {
          if (param_4 == 0x1e01) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 0;
            return;
          }
          if ((int)param_4 < 0x1e02) {
            if (param_4 == 0x104) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 1;
              return;
            }
            if (param_4 == 0xbe2) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 4;
              return;
            }
          }
          else {
            if (param_4 == 0x2101) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 3;
              return;
            }
            if (param_4 == 0x8570) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 5;
              return;
            }
            if (param_4 == 0x2100) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x4fc) = 2;
              return;
            }
          }
        }
        else {
          if (param_3 != 0x8571) goto LAB_002a8f20;
          if (param_4 == 0x84e7) {
            *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 5;
            return;
          }
          if ((int)param_4 < 0x84e8) {
            if (param_4 == 0x1e01) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 0;
              return;
            }
            if (param_4 == 0x2100) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 1;
              return;
            }
            if (param_4 == 0x104) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 2;
              return;
            }
          }
          else {
            if (param_4 == 0x8575) {
              *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 4;
              return;
            }
            if ((int)param_4 < 0x8576) {
              if (param_4 == 0x8574) {
                *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 3;
                return;
              }
            }
            else {
              if (param_4 == 0x86ae) {
                *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 6;
                return;
              }
              if (param_4 == 0x86af) {
                *(undefined4 *)(lVar3 + (uVar1 & 0xffffffff) * 100 + 0x500) = 7;
                return;
              }
            }
          }
        }
      }
      goto switchD_002a9450_default;
    }
    if (param_3 < 0x8590) goto LAB_002a8f20;
    if (param_3 < 0x8593) {
      lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8590) * 0x14 + 0x508;
      switch(param_4) {
      case 0x300:
switchD_002a9450_caseD_300:
        *(undefined4 *)(lVar3 + 8) = 0;
        return;
      case 0x301:
switchD_002a9450_caseD_301:
        *(undefined4 *)(lVar3 + 8) = 1;
        return;
      case 0x302:
switchD_002a9450_caseD_302:
        *(undefined4 *)(lVar3 + 8) = 2;
        return;
      case 0x303:
switchD_002a9450_caseD_303:
        *(undefined4 *)(lVar3 + 8) = 3;
        return;
      }
      goto switchD_002a9450_default;
    }
    if (2 < param_3 - 0x8598) goto LAB_002a8f20;
    lVar3 = lVar3 + (uVar1 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8598) * 0x14;
  }
  if (param_4 == 0x302) {
    *(undefined4 *)(lVar3 + 0x514) = 2;
    return;
  }
  if (param_4 == 0x303) {
    *(undefined4 *)(lVar3 + 0x514) = 3;
    return;
  }
switchD_002a9450_default:
  FUN_002b8d80(param_1,1,0x41);
  return;
}

