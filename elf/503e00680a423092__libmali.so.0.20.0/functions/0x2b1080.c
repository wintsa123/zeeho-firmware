// 功能：功能未能确认；检查条件 param_2 == 0x8c8f。
// rea decompile_all
// name: FUN_002b1080
// address: 0x2b1080
// body: available
// range: 0x2b1080-0x2b1643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b1080(long param_1,uint param_2,uint param_3,ulong *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_3;
  if (param_4 == (ulong *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  if (param_2 == 0x8c8f) {
    uVar5 = 6;
    if (3 < param_3) goto LAB_002b1204;
  }
  else {
    if (param_2 < 0x8c90) {
      if (param_2 == 0x82d7) {
        if (param_3 < 0x10) {
          uVar6 = FUN_002e37c0(param_1,param_3);
          *param_4 = uVar6;
          return 1;
        }
        goto LAB_002b1204;
      }
      if (param_2 < 0x82d8) {
        if (param_2 == 0x80c9) {
          uVar5 = 0;
          if (param_3 < 4) {
LAB_002b158c:
            uVar6 = FUN_002f6940(param_1,uVar6,uVar5);
            *param_4 = uVar6 & 0xffffffff;
            return 1;
          }
        }
        else if (param_2 < 0x80ca) {
          if (param_2 == 0x8009) {
            uVar5 = 1;
            if (param_3 < 4) goto LAB_002b153c;
          }
          else if (param_2 == 0x80c8) {
            uVar5 = 1;
            if (param_3 < 4) {
LAB_002b13a0:
              uVar6 = FUN_002f6940(param_1,uVar6,uVar5);
              *param_4 = uVar6 & 0xffffffff;
              return 1;
            }
          }
          else {
            if (param_2 != 0xc23) goto LAB_002b137c;
            if (param_3 < 4) {
              bVar1 = *(byte *)(param_1 + uVar6 * 0x158 + 0x187);
              *param_4 = (ulong)bVar1 & 1;
              param_4[1] = (ulong)(bVar1 >> 1) & 1;
              param_4[2] = (ulong)(bVar1 >> 2) & 1;
              param_4[3] = (ulong)(bVar1 >> 3) & 1;
              return 1;
            }
          }
        }
        else if (param_2 == 0x80cb) {
          if (param_3 < 4) {
            uVar5 = 2;
            goto LAB_002b158c;
          }
        }
        else {
          if (0x80ca < param_2) {
            if (param_2 != 0x82d6) goto LAB_002b137c;
            if (param_3 < 0x10) {
              uVar6 = FUN_002e3840(param_1,uVar6);
              *param_4 = uVar6 & 0xffffffff;
              return 1;
            }
            goto LAB_002b1204;
          }
          if (param_3 < 4) {
            uVar5 = 3;
            goto LAB_002b13a0;
          }
        }
LAB_002b147c:
        FUN_002b8d80(param_1,2,0xc);
        return 0;
      }
      if (param_2 == 0x8a29) {
        uVar2 = 0x48;
        uVar5 = 9;
      }
      else {
        if (param_2 < 0x8a2a) {
          if (param_2 == 0x883d) {
            if (param_3 < 4) {
              uVar5 = 0;
LAB_002b153c:
              uVar6 = FUN_002f68c0(param_1,uVar6,uVar5);
              *param_4 = uVar6 & 0xffffffff;
              return 1;
            }
            goto LAB_002b147c;
          }
          if (param_2 != 0x8a28) {
            if (param_2 != 0x82d8) goto LAB_002b137c;
            if (param_3 < 0x10) {
              uVar6 = FUN_002e3820(param_1,param_3);
              *param_4 = uVar6 & 0xffffffff;
              return 1;
            }
            goto LAB_002b1204;
          }
          uVar2 = 0x48;
          uVar5 = 9;
          goto LAB_002b11fc;
        }
        if (param_2 != 0x8c84) {
          if (param_2 == 0x8c85) {
            uVar2 = 4;
            uVar5 = 6;
          }
          else {
            if (param_2 != 0x8a2a) goto LAB_002b137c;
            uVar2 = 0x48;
            uVar5 = 9;
          }
          goto LAB_002b10f4;
        }
        uVar2 = 4;
        uVar5 = 6;
      }
      goto LAB_002b1450;
    }
    if (param_2 == 0x906e) {
      if (param_3 < 8) {
        uVar6 = FUN_002cfe60(param_1,uVar6);
        *param_4 = uVar6 & 0xffffffff;
        return 1;
      }
      goto LAB_002b1494;
    }
    if (param_2 < 0x906f) {
      if (param_2 == 0x8f3c) {
        if (param_3 < 8) {
          bVar1 = FUN_002cfe00(param_1,uVar6);
          *param_4 = (ulong)bVar1;
          return 1;
        }
LAB_002b1494:
        FUN_002b8d80(param_1,2,0x111);
        return 0;
      }
      if (param_2 < 0x8f3d) {
        if (param_2 == 0x8f3a) {
          if (param_3 < 8) {
            uVar6 = FUN_002cfda0(param_1,uVar6);
            *param_4 = uVar6 & 0xffffffff;
            return 1;
          }
        }
        else {
          if (param_2 < 0x8f3b) {
            if (param_2 == 0x8e52) {
              if (param_3 == 0) {
                *param_4 = (long)*(int *)(param_1 + 0xc98);
                return 1;
              }
              goto LAB_002b147c;
            }
            goto LAB_002b137c;
          }
          if (param_3 < 8) {
            iVar3 = FUN_002cfde0(param_1,uVar6);
            *param_4 = (long)iVar3;
            return 1;
          }
        }
        goto LAB_002b1494;
      }
      if (param_2 == 0x8f3e) {
        if (param_3 < 8) {
          uVar6 = FUN_002cfe40(param_1,uVar6);
          *param_4 = uVar6 & 0xffffffff;
          return 1;
        }
        goto LAB_002b1494;
      }
      if (param_2 < 0x8f3e) {
        if (param_3 < 8) {
          iVar3 = FUN_002cfe20(param_1,uVar6);
          *param_4 = (long)iVar3;
          return 1;
        }
        goto LAB_002b1494;
      }
      if (param_2 != 0x8f4f) goto LAB_002b137c;
      if (0xf < param_3) goto LAB_002b1204;
      lVar4 = FUN_002e37a0(param_1,uVar6);
      goto joined_r0x002b1348;
    }
    if (param_2 == 0x91be) {
      if (param_3 < 3) {
        *param_4 = 0xffff;
        return 1;
      }
      FUN_002b8d80(param_1,2,0x105);
      return 0;
    }
    if (param_2 < 0x91bf) {
      if (param_2 == 0x90d4) {
        uVar2 = 0x46;
        uVar5 = 0xb;
        goto LAB_002b1450;
      }
      if (param_2 == 0x90d5) {
        uVar2 = 0x46;
        uVar5 = 0xb;
LAB_002b10f4:
        if (param_3 < uVar2) {
          uVar6 = FUN_0025ace0(param_1,uVar5,uVar6,1);
          *param_4 = uVar6;
          return 1;
        }
        goto LAB_002b1204;
      }
      if (param_2 != 0x90d3) goto LAB_002b137c;
      uVar2 = 0x46;
      uVar5 = 0xb;
    }
    else {
      if (param_2 != 0x92c1) {
        if (param_2 < 0x92c2) {
          if (param_2 == 0x91bf) {
            if (param_3 == 1) {
              *param_4 = 0x80;
              return 1;
            }
            if ((param_3 == 0) || (param_3 == 2)) {
              *param_4 = 0x80;
              return 1;
            }
            FUN_002b8d80(param_1,2,0x105);
            return 0;
          }
LAB_002b137c:
          FUN_002b8d80(param_1,1,0xb);
          return 0;
        }
        if (param_2 != 0x92c2) {
          uVar2 = 8;
          uVar5 = 10;
          if (param_2 != 0x92c3) goto LAB_002b137c;
          goto LAB_002b10f4;
        }
        uVar2 = 8;
        uVar5 = 10;
LAB_002b1450:
        if (param_3 < uVar2) {
          uVar6 = FUN_0025ac60(param_1,uVar5,uVar6);
          *param_4 = uVar6;
          return 1;
        }
        goto LAB_002b1204;
      }
      uVar2 = 8;
      uVar5 = 10;
    }
LAB_002b11fc:
    if (uVar2 <= param_3) {
LAB_002b1204:
      FUN_002b8d80(param_1,2,0xd3);
      return 0;
    }
  }
  lVar4 = FUN_0025abe0(param_1,uVar5,uVar6);
joined_r0x002b1348:
  if (lVar4 == 0) {
    *param_4 = 0;
    return 1;
  }
  *param_4 = (ulong)*(uint *)(*(long *)(lVar4 + 0x20) + 0x48);
  return 1;
}

