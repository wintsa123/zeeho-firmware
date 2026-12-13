// 功能：功能未能确认；可见对 __ctype_b_loc、memcmp 的调用。
// rea decompile_all
// name: FUN_01026e34
// address: 0x1026e34
// body: available
// range: 0x1026e34-0x102746b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_01026e34(long *param_1,byte *param_2,byte *param_3,long param_4,long param_5,long param_6
                   ,int param_7)

{
  byte bVar1;
  ushort uVar2;
  size_t __n;
  int iVar3;
  ulong uVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long local_10;
  int local_4;
  
  local_10 = param_6;
  local_4 = param_7;
LAB_01026e74:
  if (param_5 <= param_4) {
LAB_01027458:
    if (param_2 == param_3) {
      return param_2;
    }
    return (byte *)0x0;
  }
  lVar12 = *param_1;
  lVar13 = *(long *)(lVar12 + 8);
  lVar8 = param_4;
  do {
    uVar7 = *(ulong *)(lVar13 + lVar8 * 8);
    lVar9 = lVar8 * 8;
    uVar4 = uVar7 & 0xf8000000;
    if (uVar4 == 0x30000000) {
      lVar9 = (uVar7 & 0x7ffffff) * 0x20;
      if (param_2 == param_3) {
        return (byte *)0x0;
      }
      if ((*(byte *)(*(long *)(*(long *)(lVar12 + 0x18) + lVar9) + (ulong)*param_2) &
          *(byte *)(*(long *)(lVar12 + 0x18) + lVar9 + 8)) == 0) {
        return (byte *)0x0;
      }
      param_2 = param_2 + 1;
    }
    else if (uVar4 < 0x30000001) {
      if (uVar4 == 0x18000000) {
        if (((byte *)param_1[4] != param_2) || ((*(uint *)(param_1 + 1) & 1) != 0)) {
          if ((byte *)param_1[5] <= param_2) {
            return (byte *)0x0;
          }
          if (param_2[-1] != 10) {
            return (byte *)0x0;
          }
LAB_010270ac:
          if ((*(uint *)(lVar12 + 0x28) >> 3 & 1) == 0) {
            return (byte *)0x0;
          }
        }
      }
      else if (uVar4 < 0x18000001) {
        if (uVar4 != 0x10000000) break;
        if (param_2 == param_3) {
          return (byte *)0x0;
        }
        if ((uint)*param_2 != ((uint)uVar7 & 0xff)) {
          return (byte *)0x0;
        }
        param_2 = param_2 + 1;
      }
      else if (uVar4 == 0x20000000) {
        if ((byte *)param_1[5] != param_2) {
          if ((byte *)param_1[5] <= param_2) {
            return (byte *)0x0;
          }
          if (*param_2 != 10) {
            return (byte *)0x0;
          }
          goto LAB_010270ac;
        }
        if ((*(uint *)(param_1 + 1) >> 1 & 1) != 0) {
          return (byte *)0x0;
        }
      }
      else {
        if (uVar4 != 0x28000000) break;
        if (param_2 == param_3) {
          return (byte *)0x0;
        }
        param_2 = param_2 + 1;
      }
    }
    else if (uVar4 == 0x80000000) {
      lVar8 = lVar8 + 1;
      uVar4 = *(ulong *)(lVar13 + lVar9 + 8);
      do {
        lVar8 = lVar8 + (uVar4 & 0x7ffffff);
        uVar4 = *(ulong *)(lVar13 + lVar8 * 8);
      } while ((uVar4 & 0xf8000000) != 0x90000000);
    }
    else if (uVar4 < 0x80000001) {
      if (uVar4 != 0x60000000) break;
    }
    else {
      if (uVar4 == 0x98000000) {
        if ((byte *)param_1[4] == param_2) {
          if ((*(uint *)(param_1 + 1) & 1) != 0) {
            pbVar6 = (byte *)param_1[5];
            if (pbVar6 <= param_2) {
              return (byte *)0x0;
            }
            if (param_2[-1] != 10) {
              return (byte *)0x0;
            }
            goto LAB_0102725c;
          }
          pbVar6 = (byte *)param_1[5];
LAB_0102714c:
          if (pbVar6 <= param_2) {
            return (byte *)0x0;
          }
        }
        else {
          pbVar6 = (byte *)param_1[5];
          if ((pbVar6 <= param_2) || (param_2[-1] != 10)) {
LAB_0102711c:
            if (param_2 <= (byte *)param_1[4]) {
              return (byte *)0x0;
            }
            ppuVar5 = __ctype_b_loc();
            if (((*ppuVar5)[param_2[-1]] >> 3 & 1) != 0) {
              return (byte *)0x0;
            }
            if (param_2[-1] == 0x5f) {
              return (byte *)0x0;
            }
            goto LAB_0102714c;
          }
LAB_0102725c:
          if ((*(uint *)(lVar12 + 0x28) >> 3 & 1) == 0) goto LAB_0102711c;
        }
        ppuVar5 = __ctype_b_loc();
        uVar4 = (ulong)*param_2;
        uVar2 = (*ppuVar5)[uVar4];
      }
      else {
        if (uVar4 != 0xa0000000) break;
        if ((byte *)param_1[5] == param_2) {
          if ((*(uint *)(param_1 + 1) >> 1 & 1) != 0) {
            return (byte *)0x0;
          }
        }
        else {
          if ((byte *)param_1[5] <= param_2) {
            return (byte *)0x0;
          }
          bVar1 = *param_2;
          if ((bVar1 != 10) || ((*(uint *)(lVar12 + 0x28) >> 3 & 1) == 0)) {
            ppuVar5 = __ctype_b_loc();
            if (((*ppuVar5)[bVar1] >> 3 & 1) != 0) {
              return (byte *)0x0;
            }
            if (bVar1 == 0x5f) {
              return (byte *)0x0;
            }
          }
        }
        if (param_2 <= (byte *)param_1[4]) {
          return (byte *)0x0;
        }
        ppuVar5 = __ctype_b_loc();
        uVar4 = (ulong)param_2[-1];
        uVar2 = (*ppuVar5)[uVar4];
      }
      if (((uVar2 >> 3 & 1) == 0) && ((int)uVar4 != 0x5f)) {
        return (byte *)0x0;
      }
    }
    lVar8 = lVar8 + 1;
    if (param_5 <= lVar8) goto LAB_01027458;
  } while( true );
  uVar4 = *(ulong *)(lVar13 + lVar8 * 8);
  param_4 = lVar8 + 1;
  uVar7 = uVar4 & 0xf8000000;
  if (uVar7 == 0x58000000) {
    pbVar6 = (byte *)FUN_01026e34(param_1,param_2,param_3,param_4,param_5,local_10,local_4);
    if (pbVar6 != (byte *)0x0) {
      return pbVar6;
    }
    param_4 = param_4 + (uVar4 & 0x7ffffff);
  }
  else {
    if (0x58000000 < uVar7) {
      if (uVar7 == 0x70000000) {
        lVar12 = (uVar4 & 0x7ffffff) * 0x10;
        lVar8 = param_1[2] + lVar12;
        uVar10 = *(undefined8 *)(lVar8 + 8);
        *(long *)(lVar8 + 8) = (long)param_2 - param_1[3];
        pbVar6 = (byte *)FUN_01026e34(param_1,param_2,param_3,param_4,param_5,local_10,local_4);
        if (pbVar6 == (byte *)0x0) {
          *(undefined8 *)(param_1[2] + lVar12 + 8) = uVar10;
          return (byte *)0x0;
        }
        return pbVar6;
      }
      if (uVar7 == 0x78000000) {
        lVar8 = lVar8 + -1 + (uVar4 & 0x7ffffff);
        while( true ) {
          lVar12 = lVar8 + 2;
          pbVar6 = (byte *)FUN_01026e34(param_1,param_2,param_3,param_4,lVar8,local_10,local_4);
          if (pbVar6 != (byte *)0x0) {
            return pbVar6;
          }
          lVar13 = *(long *)(*param_1 + 8);
          if ((*(ulong *)(lVar13 + lVar8 * 8) & 0xf8000000) == 0x90000000) break;
          lVar8 = (*(ulong *)(lVar13 + lVar8 * 8 + 8) & 0x7ffffff) + lVar8 + 1;
          lVar8 = lVar8 - (ulong)((*(ulong *)(lVar13 + lVar8 * 8) & 0xf8000000) == 0x88000000);
          param_4 = lVar12;
        }
      }
      else if (uVar7 == 0x68000000) {
        lVar8 = (uVar4 & 0x7ffffff) * 0x10;
        uVar10 = *(undefined8 *)(param_1[2] + lVar8);
        *(long *)(param_1[2] + lVar8) = (long)param_2 - param_1[3];
        pbVar6 = (byte *)FUN_01026e34(param_1,param_2,param_3,param_4,param_5,local_10,local_4);
        if (pbVar6 == (byte *)0x0) {
          *(undefined8 *)(param_1[2] + lVar8) = uVar10;
          return (byte *)0x0;
        }
        return pbVar6;
      }
      return (byte *)0x0;
    }
    if (uVar7 == 0x48000000) {
      local_10 = local_10 + 1;
      *(byte **)(param_1[7] + local_10 * 8) = param_2;
    }
    else if (uVar7 == 0x50000000) {
      if (*(byte **)(param_1[7] + local_10 * 8) == param_2) {
        local_10 = local_10 + -1;
      }
      else {
        *(byte **)(param_1[7] + local_10 * 8) = param_2;
        pbVar6 = (byte *)FUN_01026e34(param_1,param_2,param_3,param_4 - (uVar4 & 0x7ffffff),param_5,
                                      local_10,local_4);
        if (pbVar6 != (byte *)0x0) {
          return pbVar6;
        }
        local_10 = local_10 + -1;
      }
    }
    else {
      if (uVar7 != 0x38000000) {
        return (byte *)0x0;
      }
      uVar11 = (uint)uVar4;
      lVar8 = (ulong)(uVar11 & 0x7ffffff) * 0x10;
      lVar12 = *(long *)(param_1[2] + lVar8 + 8);
      if (lVar12 == -1) {
        return (byte *)0x0;
      }
      lVar8 = *(long *)(param_1[2] + lVar8);
      __n = lVar12 - lVar8;
      if (__n == 0) {
        if (100 < local_4) {
          return (byte *)0x0;
        }
        if (param_3 < param_2) {
          return (byte *)0x0;
        }
        local_4 = local_4 + 1;
      }
      else {
        if (param_3 + -__n < param_2) {
          return (byte *)0x0;
        }
        iVar3 = memcmp(param_2,(void *)(param_1[3] + lVar8),__n);
        if (iVar3 != 0) {
          return (byte *)0x0;
        }
      }
      while (uVar4 != (long)(int)(uVar11 & 0x7ffffff | 0x40000000)) {
        lVar8 = param_4 * 8;
        param_4 = param_4 + 1;
        uVar4 = *(ulong *)(lVar13 + lVar8);
      }
      param_2 = param_2 + __n;
    }
  }
  goto LAB_01026e74;
}

