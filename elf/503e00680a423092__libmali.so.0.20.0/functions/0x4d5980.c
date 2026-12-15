// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_004d5980
// address: 0x4d5980
// body: available
// range: 0x4d5980-0x4d608f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004d5980(long param_1,long param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long local_10;
  long local_8;
  
  if (param_4 < param_3) {
    return false;
  }
  if (*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) {
    return false;
  }
  if (param_1 == param_2) {
    return true;
  }
  iVar3 = FUN_0050b560(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 0) {
    return false;
  }
  uVar4 = *(uint *)(param_1 + 0x48);
  if (uVar4 - 0xe6 < 0xd) {
    return false;
  }
  if (uVar4 - 0x110 < 2) {
    return false;
  }
  iVar3 = *(int *)(param_2 + 0x48);
  if (iVar3 - 0xe6U < 0xd) {
    return false;
  }
  if (iVar3 - 0x110U < 2) {
    return false;
  }
  if (((*(byte *)(param_1 + 0x40) ^ *(byte *)(param_2 + 0x40)) & 1) != 0) {
    return false;
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    if (*(long *)(param_1 + 0x50) != *(long *)(param_2 + 0x50)) {
      return false;
    }
    cVar2 = FUN_004c8980(param_1,param_2);
    if (cVar2 == '\0') {
      return false;
    }
    cVar2 = FUN_004c8980(param_2,param_1);
    if (cVar2 == '\0') {
      return false;
    }
  }
  if (uVar4 == 0x48) {
    iVar9 = 0;
    if (iVar3 == 0x48) {
      return false;
    }
LAB_004d5ab0:
    iVar3 = 0;
    for (lVar7 = *(long *)(param_2 + 0x20); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
      iVar3 = iVar3 + 1;
    }
LAB_004d5ac8:
    if (iVar9 != iVar3) {
      return false;
    }
    if (uVar4 != 0x44) {
      if (uVar4 < 0x45) {
        if (uVar4 < 0x40) {
          if (uVar4 < 0x2c) {
            if (uVar4 < 0x24) {
              if ((0x19 < uVar4) || (uVar4 - 0x13 < 5)) goto LAB_004d5d78;
            }
            else if (uVar4 == 0x2b) {
              lVar7 = *(long *)(param_1 + 0x20);
              goto LAB_004d5ee8;
            }
            goto LAB_004d5b50;
          }
LAB_004d5f7c:
          if (*(int *)(param_1 + 0x98) != *(int *)(param_2 + 0x98)) {
            return false;
          }
          lVar7 = *(long *)(param_1 + 0x20);
          iVar3 = *(int *)(lVar7 + 0x40);
          while (iVar3 != 0) {
            lVar7 = *(long *)(lVar7 + 0x18);
            iVar3 = *(int *)(lVar7 + 0x40);
          }
          lVar8 = *(long *)(param_2 + 0x20);
          uVar6 = *(undefined4 *)(*(long *)(lVar7 + 8) + 0x44);
          iVar3 = *(int *)(lVar8 + 0x40);
          while (iVar3 != 0) {
            lVar8 = *(long *)(lVar8 + 0x18);
            iVar3 = *(int *)(lVar8 + 0x40);
          }
LAB_004d5f10:
          iVar3 = FUN_0050b560(uVar6,*(undefined4 *)(*(long *)(lVar8 + 8) + 0x44));
          cVar2 = iVar3 != 0;
        }
        else {
LAB_004d5dc8:
          if (uVar4 == 0x42) {
            if (*(long *)(param_1 + 0x98) != *(long *)(param_2 + 0x98)) {
              return false;
            }
            goto LAB_004d5b58;
          }
          if (uVar4 < 0x43) goto LAB_004d5ec0;
          cVar2 = true;
          for (uVar4 = 0; uVar5 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44)), uVar4 < uVar5;
              uVar4 = uVar4 + 1) {
            if ((bool)cVar2 == false) {
              return false;
            }
            uVar13 = 0;
            uVar6 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
            switch(uVar6) {
            case 0:
              uVar13 = (ulong)*(byte *)(*(long *)(param_1 + 0x98) + (ulong)uVar4);
              break;
            case 1:
              uVar13 = (ulong)*(ushort *)(*(long *)(param_1 + 0x98) + (ulong)uVar4 * 2);
              break;
            case 2:
              uVar13 = (ulong)*(uint *)(*(long *)(param_1 + 0x98) + (ulong)uVar4 * 4);
              break;
            case 3:
              uVar13 = *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)uVar4 * 8);
            }
            uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
            uVar10 = 0;
            switch(uVar6) {
            case 0:
              uVar10 = (ulong)*(byte *)(*(long *)(param_2 + 0x98) + (ulong)uVar4);
              break;
            case 1:
              uVar10 = (ulong)*(ushort *)(*(long *)(param_2 + 0x98) + (ulong)uVar4 * 2);
              break;
            case 2:
              uVar10 = (ulong)*(uint *)(*(long *)(param_2 + 0x98) + (ulong)uVar4 * 4);
              break;
            case 3:
              uVar10 = *(ulong *)(*(long *)(param_2 + 0x98) + (ulong)uVar4 * 8);
            }
            cVar2 = uVar13 == uVar10;
          }
        }
LAB_004d5b48:
        if (cVar2 == '\0') {
          return false;
        }
        uVar4 = *(uint *)(param_1 + 0x48);
      }
      else {
        if (uVar4 < 0xde) {
          if (uVar4 < 0xd8) {
            if (uVar4 == 0x48) {
              return false;
            }
            if (uVar4 < 0x49) {
              if (uVar4 == 0x45) goto LAB_004d5da0;
              if (uVar4 == 0x47) goto LAB_004d5ec0;
              goto LAB_004d5b50;
            }
            if (uVar4 == 0x49) {
LAB_004d5fc8:
              cVar2 = true;
              uVar13 = 0;
              while( true ) {
                uVar4 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
                if (uVar4 <= (uint)uVar13) break;
                if ((bool)cVar2 == false) {
                  return false;
                }
                cVar2 = *(char *)(param_1 + uVar13 + 0x98) == *(char *)(param_2 + uVar13 + 0x98);
                uVar13 = (ulong)((uint)uVar13 + 1);
              }
            }
            else {
              cVar2 = true;
              uVar13 = 0;
              if (uVar4 != 0x4f) goto LAB_004d5b50;
LAB_004d5b38:
              while( true ) {
                uVar4 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
                if (uVar4 <= (uint)uVar13) break;
                if ((bool)cVar2 == false) {
                  return false;
                }
                cVar2 = *(char *)(param_1 + uVar13 + 0x98) == *(char *)(param_2 + uVar13 + 0x98);
                uVar13 = (ulong)((uint)uVar13 + 1);
              }
            }
          }
          else {
LAB_004d5f44:
            cVar2 = FUN_004c9860(param_1,param_2);
          }
          goto LAB_004d5b48;
        }
        if (uVar4 == 0xe1) {
          return false;
        }
        if (uVar4 < 0xe2) {
          if (uVar4 < 0xe0) {
LAB_004d5d78:
            cVar2 = *(int *)(param_1 + 0x98) == *(int *)(param_2 + 0x98);
            goto LAB_004d5b48;
          }
        }
        else {
          if (uVar4 == 0xff) goto LAB_004d5da0;
          if (uVar4 == 300) goto LAB_004d5f44;
        }
      }
LAB_004d5b50:
      if (uVar4 == 0x48) {
        return true;
      }
      goto LAB_004d5b58;
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 0x20);
    if (lVar7 != 0) {
      iVar9 = 0;
      do {
        lVar7 = *(long *)(lVar7 + 0x18);
        iVar9 = iVar9 + 1;
      } while (lVar7 != 0);
      if (iVar3 != 0x48) goto LAB_004d5ab0;
      iVar3 = 0;
      goto LAB_004d5ac8;
    }
    if (iVar3 != 0x48) {
      iVar9 = 0;
      goto LAB_004d5ab0;
    }
    if (uVar4 != 0x44) {
      if (uVar4 < 0x45) {
        if (uVar4 < 0x40) {
          if (0x2b < uVar4) goto LAB_004d5f7c;
          if (uVar4 < 0x24) {
            if ((uVar4 < 0x1a) && (4 < uVar4 - 0x13)) {
              return true;
            }
            goto LAB_004d5d78;
          }
          lVar7 = 0;
          if (uVar4 != 0x2b) {
            return true;
          }
LAB_004d5ee8:
          for (; *(int *)(lVar7 + 0x40) != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
          }
          lVar8 = *(long *)(param_2 + 0x20);
          uVar6 = *(undefined4 *)(*(long *)(lVar7 + 8) + 0x44);
          iVar3 = *(int *)(lVar8 + 0x40);
          while (iVar3 != 0) {
            lVar8 = *(long *)(lVar8 + 0x18);
            iVar3 = *(int *)(lVar8 + 0x40);
          }
          goto LAB_004d5f10;
        }
        goto LAB_004d5dc8;
      }
      if (0xdd < uVar4) {
        if (uVar4 == 0xe1) {
          return false;
        }
        if (0xe1 < uVar4) {
          if (uVar4 == 0xff) goto LAB_004d5da0;
          if (uVar4 != 300) {
            return true;
          }
          goto LAB_004d5f44;
        }
        if (0xdf < uVar4) {
          return true;
        }
        goto LAB_004d5d78;
      }
      if (0xd7 < uVar4) goto LAB_004d5f44;
      if (uVar4 != 0x47) {
        if (uVar4 < 0x48) {
          if (uVar4 != 0x45) {
            return true;
          }
          goto LAB_004d5da0;
        }
        if (uVar4 != 0x49) {
          uVar13 = 0;
          cVar2 = true;
          if (uVar4 != 0x4f) {
            return true;
          }
          goto LAB_004d5b38;
        }
        goto LAB_004d5fc8;
      }
LAB_004d5ec0:
      cVar2 = *(long *)(param_1 + 0x98) == *(long *)(param_2 + 0x98);
      goto LAB_004d5b48;
    }
  }
LAB_004d5da0:
  if (*(int *)(param_1 + 0x98) != *(int *)(param_2 + 0x98)) {
    return false;
  }
LAB_004d5b58:
  lVar7 = *(long *)(param_1 + 0x20);
  if (lVar7 != 0) {
    uVar4 = 0;
    lVar8 = lVar7;
    do {
      lVar8 = *(long *)(lVar8 + 0x18);
      uVar4 = uVar4 + 1;
    } while (lVar8 != 0);
    if (uVar4 != 0) {
      uVar5 = 0;
      while( true ) {
        for (; uVar5 != *(uint *)(lVar7 + 0x40); lVar7 = *(long *)(lVar7 + 0x18)) {
        }
        lVar8 = *(long *)(param_2 + 0x20);
        lVar7 = *(long *)(lVar7 + 8);
        uVar1 = *(uint *)(lVar8 + 0x40);
        while (uVar5 != uVar1) {
          lVar8 = *(long *)(lVar8 + 0x18);
          uVar1 = *(uint *)(lVar8 + 0x40);
        }
        lVar11 = *(long *)(lVar8 + 8);
        lVar12 = lVar11;
        lVar8 = lVar7;
        if (param_5 != 0) {
          iVar3 = FUN_0053bac0(param_5,lVar7,&local_10);
          lVar8 = local_10;
          if (iVar3 != 0) {
            lVar8 = lVar7;
          }
          iVar3 = FUN_0053bac0(param_5,lVar11,&local_8);
          lVar12 = local_8;
          if (iVar3 != 0) {
            lVar12 = lVar11;
          }
        }
        uVar5 = uVar5 + 1;
        cVar2 = FUN_004d5980(lVar8,lVar12,param_3 + 1,param_4,param_5);
        if (cVar2 == '\0') {
          cVar2 = FUN_004d5900(param_1);
          if (cVar2 == '\0') {
            return false;
          }
          uVar4 = 0;
          do {
            lVar7 = *(long *)(param_1 + 0x20);
            uVar5 = *(uint *)(lVar7 + 0x40);
            while (uVar4 != uVar5) {
              lVar7 = *(long *)(lVar7 + 0x18);
              uVar5 = *(uint *)(lVar7 + 0x40);
            }
            lVar8 = *(long *)(param_2 + 0x20);
            lVar7 = *(long *)(lVar7 + 8);
            iVar3 = *(int *)(lVar8 + 0x40);
            while (1 - uVar4 != iVar3) {
              lVar8 = *(long *)(lVar8 + 0x18);
              iVar3 = *(int *)(lVar8 + 0x40);
            }
            lVar11 = *(long *)(lVar8 + 8);
            lVar12 = lVar11;
            lVar8 = lVar7;
            if (param_5 != 0) {
              iVar3 = FUN_0053bac0(param_5,lVar7,&local_10);
              lVar8 = local_10;
              if (iVar3 != 0) {
                lVar8 = lVar7;
              }
              iVar3 = FUN_0053bac0(param_5,lVar11,&local_8);
              lVar12 = local_8;
              if (iVar3 != 0) {
                lVar12 = lVar11;
              }
            }
            uVar5 = uVar4 ^ 1;
            uVar4 = 1;
          } while ((lVar8 == lVar12 & uVar5) != 0);
          return lVar8 == lVar12;
        }
        if (uVar4 <= uVar5) break;
        lVar7 = *(long *)(param_1 + 0x20);
      }
    }
  }
  return true;
}

