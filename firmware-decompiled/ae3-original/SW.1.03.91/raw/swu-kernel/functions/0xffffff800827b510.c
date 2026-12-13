// 功能：功能未能确认；根据 *local_38 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800827b510
// address: 0xffffff800827b510
// body: available
// range: 0xffffff800827b510-0xffffff800827b67b inclusive
// range: 0xffffff800827b680-0xffffff800827b703 inclusive
// range: 0xffffff800827b708-0xffffff800827bb33 inclusive
// range: 0xffffff800827bb38-0xffffff800827bb73 inclusive
// range: 0xffffff800827bb78-0xffffff800827bb8b inclusive
// range: 0xffffff800827bb90-0xffffff800827bdb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800827b510(byte *param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  byte *pbVar17;
  undefined8 *local_58;
  byte *local_38;
  uint local_2c;
  byte *local_28;
  ulong local_20 [4];
  
  iVar11 = 0;
  local_58 = (undefined8 *)*param_3;
  lVar1 = param_3[1];
  iVar12 = *(int *)(param_3 + 3);
  uVar8 = (uint)*param_2;
  pbVar17 = param_1;
LAB_ffffff800827b564:
  do {
    if (uVar8 == 0) {
switchD_ffffff800827b678_caseD_26:
      return iVar11;
    }
    if (((byte)(&DAT_ffffff80086be430)[(int)uVar8] >> 5 & 1) != 0) {
      local_38 = param_2 + 1;
      local_38 = (byte *)FUN_ffffff8008278648(local_38);
      pbVar17 = (byte *)FUN_ffffff8008278648(pbVar17);
      bVar4 = *local_38;
      if (!(bVar4 != 0x25 && bVar4 != 0)) {
        if (bVar4 == 0) {
          return iVar11;
        }
        goto LAB_ffffff800827b5e8;
      }
LAB_ffffff800827b578:
      param_2 = local_38 + 1;
      if (*local_38 != *pbVar17) {
        return iVar11;
      }
      uVar8 = (uint)local_38[1];
      pbVar17 = pbVar17 + 1;
      goto LAB_ffffff800827b564;
    }
    local_38 = param_2;
    if (uVar8 != 0x25) goto LAB_ffffff800827b578;
LAB_ffffff800827b5e8:
    param_2 = local_38 + 1;
    bVar4 = local_38[1];
    uVar8 = (uint)bVar4;
    if (bVar4 != 0x2a) {
      sVar5 = -1;
      local_38 = param_2;
      if (bVar4 - 0x30 < 10) {
        sVar5 = FUN_ffffff8008279118(&local_38);
        if (sVar5 < 1) {
          return iVar11;
        }
        uVar8 = (uint)*local_38;
      }
      if ((uVar8 == 0x68) || ((uVar8 | 0x20) == 0x7a || (uVar8 | 0x20) == 0x6c)) {
        bVar4 = *local_38;
        uVar8 = (uint)local_38[1];
        pbVar9 = local_38 + 1;
        if (bVar4 == uVar8) {
          if (bVar4 == 0x68) {
            bVar4 = 0x48;
            uVar8 = (uint)local_38[2];
            pbVar9 = local_38 + 2;
          }
          else {
            uVar8 = (uint)bVar4;
            if (uVar8 == 0x6c) {
              bVar4 = 0x4c;
              uVar8 = (uint)local_38[2];
              pbVar9 = local_38 + 2;
            }
          }
        }
      }
      else {
        bVar4 = 0xff;
        pbVar9 = local_38;
      }
      local_38 = pbVar9;
      if (uVar8 == 0) {
        return iVar11;
      }
      if (uVar8 == 0x6e) {
        puVar7 = local_58;
        if (iVar12 < 0) {
          iVar13 = iVar12 + 8;
          if (iVar13 < 1) {
            puVar7 = (undefined8 *)(lVar1 + iVar12);
            iVar12 = iVar13;
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            iVar12 = iVar13;
          }
        }
        else {
          local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
        }
        *(int *)*puVar7 = (int)pbVar17 - (int)param_1;
        param_2 = local_38 + 1;
        uVar8 = (uint)local_38[1];
        goto LAB_ffffff800827b564;
      }
      if (*pbVar17 == 0) {
        return iVar11;
      }
      param_2 = local_38 + 1;
      local_2c = 10;
      switch(*local_38) {
      case 0x25:
        if (*pbVar17 != 0x25) {
          return iVar11;
        }
        pbVar17 = pbVar17 + 1;
        uVar8 = (uint)local_38[1];
        goto LAB_ffffff800827b564;
      default:
        goto switchD_ffffff800827b678_caseD_26;
      case 0x58:
      case 0x78:
        local_2c = 0x10;
        break;
      case 0x5b:
        puVar7 = local_58;
        if (iVar12 < 0) {
          iVar13 = iVar12 + 8;
          if (iVar13 < 1) {
            puVar7 = (undefined8 *)(lVar1 + iVar12);
            iVar12 = iVar13;
          }
          else {
            iVar12 = iVar13;
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
        }
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        puVar14 = (undefined1 *)*puVar7;
        bVar4 = local_38[1];
        if (sVar5 == -1) {
          return iVar11;
        }
        bVar2 = bVar4;
        pbVar9 = param_2;
        if (bVar4 == 0x5e) {
          bVar2 = local_38[2];
          pbVar9 = local_38 + 2;
        }
        local_38 = pbVar9;
        if (bVar2 == 0 || bVar2 == 0x5d) {
          return iVar11;
        }
        iVar13 = 0;
        pbVar9 = local_38;
        do {
          local_38 = pbVar9;
          iVar13 = iVar13 + 1;
          FUN_ffffff800826f480(bVar2,local_20);
          bVar2 = local_38[1];
          pbVar9 = local_38 + 1;
        } while (bVar2 != 0 && bVar2 != 0x5d);
        if (bVar2 == 0 || iVar13 == 0) {
          return iVar11;
        }
        local_38 = local_38 + 2;
        if (bVar4 == 0x5e) {
          FUN_ffffff800827e818(local_20,local_20,0x100);
          FUN_ffffff800826f450(0,local_20);
        }
        bVar4 = *pbVar17;
        uVar6 = (ulong)bVar4;
        if ((local_20[bVar4 >> 6] >> (bVar4 & 0x3f) & 1) == 0) {
          return iVar11;
        }
        if (((local_20[bVar4 >> 6] >> (bVar4 & 0x3f) & 1) != 0) && (sVar5 != 0)) {
          pbVar9 = pbVar17 + (ulong)(ushort)(sVar5 - 1) + 1;
          puVar15 = puVar14;
          do {
            puVar14 = puVar15 + 1;
            *puVar15 = (char)uVar6;
            pbVar17 = pbVar17 + 1;
            uVar6 = (ulong)*pbVar17;
            if ((local_20[*pbVar17 >> 6] >> (uVar6 & 0x3f) & 1) == 0) break;
            puVar15 = puVar14;
          } while (pbVar17 != pbVar9);
        }
        *puVar14 = 0;
        iVar11 = iVar11 + 1;
        uVar8 = (uint)*local_38;
        param_2 = local_38;
        goto LAB_ffffff800827b564;
      case 99:
        puVar7 = local_58;
        if (iVar12 < 0) {
          iVar13 = iVar12 + 8;
          if (iVar13 < 1) {
            puVar7 = (undefined8 *)(lVar1 + iVar12);
            iVar12 = iVar13;
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            iVar12 = iVar13;
          }
        }
        else {
          local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
        }
        bVar4 = *pbVar17;
        pbVar9 = (byte *)*puVar7;
        if (sVar5 == -1) {
          pbVar17 = pbVar17 + 1;
          *(byte *)*puVar7 = bVar4;
        }
        else {
          do {
            sVar5 = sVar5 + -1;
            *pbVar9 = bVar4;
            pbVar17 = pbVar17 + 1;
            if (sVar5 < 1) break;
            bVar4 = *pbVar17;
            pbVar9 = pbVar9 + 1;
          } while (bVar4 != 0);
        }
        iVar11 = iVar11 + 1;
        uVar8 = (uint)*param_2;
        goto LAB_ffffff800827b564;
      case 0x69:
        local_2c = 0;
      case 100:
        local_38 = param_2;
        pbVar17 = (byte *)FUN_ffffff8008278648(pbVar17);
        bVar3 = true;
        uVar8 = (uint)*pbVar17;
        if (uVar8 == 0x2d) {
          uVar8 = (uint)pbVar17[1];
        }
        goto LAB_ffffff800827b7cc;
      case 0x6f:
        local_2c = 8;
        break;
      case 0x73:
        puVar7 = local_58;
        if (iVar12 < 0) {
          iVar13 = iVar12 + 8;
          if (iVar13 < 1) {
            puVar7 = (undefined8 *)(lVar1 + iVar12);
            iVar12 = iVar13;
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            iVar12 = iVar13;
          }
        }
        else {
          local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
        }
        puVar14 = (undefined1 *)*puVar7;
        if (sVar5 == -1) {
          sVar5 = 0x7fff;
        }
        local_38 = param_2;
        pbVar17 = (byte *)FUN_ffffff8008278648(pbVar17);
        bVar4 = *pbVar17;
        uVar8 = (uint)bVar4;
        if (((bVar4 != 0) && (((byte)(&DAT_ffffff80086be430)[(int)(uint)bVar4] >> 5 & 1) == 0)) &&
           (sVar5 != 0)) {
          pbVar9 = pbVar17 + (ulong)(ushort)(sVar5 - 1) + 1;
          puVar15 = puVar14;
          do {
            puVar14 = puVar15 + 1;
            *puVar15 = (char)uVar8;
            pbVar17 = pbVar17 + 1;
            uVar8 = (uint)*pbVar17;
            if ((uVar8 == 0) || (((byte)(&DAT_ffffff80086be430)[(int)uVar8] >> 5 & 1) != 0)) break;
            puVar15 = puVar14;
          } while (pbVar17 != pbVar9);
        }
        *puVar14 = 0;
        iVar11 = iVar11 + 1;
        uVar8 = (uint)*local_38;
        param_2 = local_38;
        goto LAB_ffffff800827b564;
      case 0x75:
        break;
      }
      local_38 = param_2;
      pbVar17 = (byte *)FUN_ffffff8008278648(pbVar17);
      uVar8 = (uint)*pbVar17;
      bVar3 = false;
LAB_ffffff800827b7cc:
      if (uVar8 == 0) {
        return iVar11;
      }
      if (local_2c == 0x10) {
        if (((&DAT_ffffff80086be430)[(int)uVar8] & 0x44) == 0) {
          return iVar11;
        }
LAB_ffffff800827b7fc:
        if (!bVar3) goto LAB_ffffff800827bb64;
LAB_ffffff800827b810:
        if (bVar4 != 0x4c) {
          uVar6 = FUN_ffffff800827b4d8();
          goto LAB_ffffff800827b820;
        }
        uVar6 = FUN_ffffff800827b4d8();
        if ((0 < sVar5) && ((long)sVar5 < (long)local_28 - (long)pbVar17))
        goto LAB_ffffff800827b83c;
switchD_ffffff800827b8a4_caseD_4c:
        puVar7 = local_58;
        if (iVar12 < 0) {
          iVar13 = iVar12 + 8;
          if (iVar13 < 1) {
            puVar7 = (undefined8 *)(lVar1 + iVar12);
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
          iVar13 = iVar12;
        }
        *(ulong *)*puVar7 = uVar6;
        iVar12 = iVar13;
      }
      else {
        if (local_2c != 10) {
          if (local_2c == 8) {
            if (7 < (uVar8 - 0x30 & 0xff)) {
              return iVar11;
            }
          }
          else if (local_2c == 0) goto LAB_ffffff800827bb44;
          goto LAB_ffffff800827b7fc;
        }
LAB_ffffff800827bb44:
        if (9 < uVar8 - 0x30) {
          return iVar11;
        }
        if (bVar3) goto LAB_ffffff800827b810;
LAB_ffffff800827bb64:
        uVar6 = FUN_ffffff8008279848(pbVar17,&local_28);
LAB_ffffff800827b820:
        if ((0 < sVar5) && ((long)sVar5 < (long)local_28 - (long)pbVar17)) {
LAB_ffffff800827b83c:
          if ((local_2c != 0) ||
             (FUN_ffffff800828a468(pbVar17,&local_2c), (long)sVar5 < (long)local_28 - (long)pbVar17)
             ) {
            uVar16 = uVar6;
            do {
              if (bVar3) {
                uVar6 = 0;
                if ((long)(int)local_2c != 0) {
                  uVar6 = (long)uVar16 / (long)(int)local_2c;
                }
              }
              else {
                uVar6 = 0;
                if ((ulong)local_2c != 0) {
                  uVar6 = uVar16 / local_2c;
                }
              }
              local_28 = local_28 + -1;
              uVar16 = uVar6;
            } while ((long)sVar5 < (long)local_28 - (long)pbVar17);
          }
        }
        switch(bVar4) {
        case 0x48:
          puVar7 = local_58;
          if (iVar12 < 0) {
            iVar13 = iVar12 + 8;
            if (iVar13 < 1) {
              puVar7 = (undefined8 *)(lVar1 + iVar12);
            }
            else {
              local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            iVar13 = iVar12;
          }
          *(char *)*puVar7 = (char)uVar6;
          iVar12 = iVar13;
          break;
        default:
          puVar7 = local_58;
          if (iVar12 < 0) {
            iVar13 = iVar12 + 8;
            if (iVar13 < 1) {
              puVar7 = (undefined8 *)(lVar1 + iVar12);
            }
            else {
              local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            iVar13 = iVar12;
          }
          *(int *)*puVar7 = (int)uVar6;
          iVar12 = iVar13;
          break;
        case 0x4c:
        case 0x5a:
        case 0x6c:
        case 0x7a:
          goto switchD_ffffff800827b8a4_caseD_4c;
        case 0x68:
          puVar7 = local_58;
          if (iVar12 < 0) {
            iVar13 = iVar12 + 8;
            if (iVar13 < 1) {
              puVar7 = (undefined8 *)(lVar1 + iVar12);
            }
            else {
              local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            local_58 = (undefined8 *)((long)local_58 + 0xfU & 0xfffffffffffffff8);
            iVar13 = iVar12;
          }
          *(short *)*puVar7 = (short)uVar6;
          iVar12 = iVar13;
        }
      }
      iVar11 = iVar11 + 1;
      if (local_28 == (byte *)0x0) {
        return iVar11;
      }
      uVar8 = (uint)*local_38;
      param_2 = local_38;
      pbVar17 = local_28;
      goto LAB_ffffff800827b564;
    }
    uVar10 = (uint)*pbVar17;
    if (*pbVar17 == 0) {
      return iVar11;
    }
    if ((DAT_ffffff80086be45a >> 5 & 1) == 0) {
      param_2 = local_38 + 2;
      while( true ) {
        bVar4 = *param_2;
        uVar8 = (uint)bVar4;
        if ((bVar4 == 0x25 || bVar4 == 0) || ((&DAT_ffffff80086be430)[(int)(uint)bVar4] & 0x20) != 0
           ) break;
        param_2 = param_2 + 1;
        if (bVar4 == 0x5b) {
          return iVar11;
        }
      }
      uVar10 = (uint)*pbVar17;
    }
    while (((&DAT_ffffff80086be430)[(int)uVar10] & 0x20) == 0 && uVar10 != 0) {
      pbVar17 = pbVar17 + 1;
      uVar10 = (uint)*pbVar17;
    }
  } while( true );
}

