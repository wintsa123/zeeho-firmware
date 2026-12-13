// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_0011d4f0
// address: 0x11d4f0
// body: available
// range: 0x11d4f0-0x11db3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011d4f0(long param_1,char *param_2,long param_3,ulong param_4,long param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  long local_10;
  byte *pbStack_8;
  
  uVar11 = (uint)param_4;
  uVar12 = param_4 >> 0xb & 1;
  iVar19 = *param_6;
  *param_6 = iVar19 + 1;
  if (iVar19 < 0x3e9) {
    uVar16 = param_4 & 0xffffffff;
    iVar19 = 0;
    bVar2 = 0;
    pbVar17 = (byte *)(param_2 + 5);
    if (1 < (byte)(*param_2 + 0x7bU) && 1 < (byte)(*param_2 + 0x76U)) {
      pbVar17 = (byte *)(param_2 + 3);
    }
    iVar18 = -1;
    while (bVar1 = *pbVar17, bVar1 < 0xa2) {
      uVar5 = (uint)bVar1;
      switch(bVar1) {
      case 0:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
        if (-1 < iVar18) {
          if (!(bool)(iVar19 < iVar18 & (bVar2 ^ 1))) {
            iVar19 = iVar18;
          }
        }
        iVar18 = iVar19;
        if (bVar1 != 0x77) {
          return iVar18;
        }
        pbVar7 = pbVar17 + 3;
        bVar2 = 0;
        iVar19 = 0;
        break;
      case 1:
      case 2:
      case 4:
      case 5:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x76:
      case 0x7c:
      case 0x8d:
      case 0x8e:
      case 0x8f:
      case 0x90:
      case 0x91:
        goto switchD_0011d5d8_caseD_1;
      case 3:
      case 0x96:
      case 0x98:
      case 0x9a:
      case 0x9c:
      case 0x9d:
      case 0xa0:
        goto LAB_0011d7a8;
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        goto switchD_0011d5d8_caseD_6;
      case 0xe:
        if ((param_4 & 0x800) == 0) goto switchD_0011d5d8_caseD_6;
        goto switchD_0011d5d8_caseD_9e;
      case 0xf:
      case 0x10:
        pbVar17 = pbVar17 + 2;
switchD_0011d5d8_caseD_6:
        iVar19 = iVar19 + 1;
        pbVar7 = pbVar17 + 1;
        break;
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x23:
      case 0x24:
      case 0x2b:
      case 0x30:
      case 0x31:
      case 0x38:
      case 0x3d:
      case 0x3e:
      case 0x45:
      case 0x4a:
      case 0x4b:
      case 0x52:
        iVar19 = iVar19 + 1;
        pbVar7 = pbVar17 + 2;
        if ((param_4 & 0x800) != 0) {
          uVar6 = (ulong)pbVar17[1];
LAB_0011d6e4:
          if (0xbf < (uint)uVar6) {
            pbVar7 = pbVar7 + (byte)(&DAT_00121d34)[uVar6 & 0x3f];
          }
        }
        break;
      default:
        pbVar7 = pbVar17 + (byte)(&DAT_00121e30)[(int)uVar5];
        if ((param_4 & 0x800) != 0) {
          uVar6 = (ulong)pbVar7[-1];
          goto LAB_0011d6e4;
        }
        break;
      case 0x29:
      case 0x36:
      case 0x43:
      case 0x50:
        iVar19 = iVar19 + ((uint)(*(ushort *)(pbVar17 + 1) >> 8) |
                          (*(ushort *)(pbVar17 + 1) & 0xff00ff) << 8);
        pbVar7 = pbVar17 + 4;
        if ((param_4 & 0x800) != 0) {
          uVar6 = (ulong)pbVar17[3];
          goto LAB_0011d6e4;
        }
        break;
      case 0x55:
      case 0x56:
      case 0x59:
      case 0x5a:
      case 0x5e:
      case 0x60:
        bVar1 = pbVar17[1];
        goto LAB_0011d790;
      case 0x57:
      case 0x58:
      case 0x5f:
        bVar1 = pbVar17[1];
        iVar19 = iVar19 + 1;
        uVar10 = 4;
        uVar6 = 2;
        goto LAB_0011d720;
      case 0x5b:
      case 0x5c:
      case 0x61:
        bVar1 = pbVar17[3];
LAB_0011d790:
        if ((byte)(bVar1 - 0xf) < 2) {
          pbVar17 = pbVar17 + 2;
        }
LAB_0011d7a8:
        uVar6 = (ulong)(byte)(&DAT_00121e30)[(int)uVar5];
        goto LAB_0011d6a0;
      case 0x5d:
        uVar10 = 6;
        iVar19 = iVar19 + ((uint)(*(ushort *)(pbVar17 + 1) >> 8) |
                          (*(ushort *)(pbVar17 + 1) & 0xff00ff) << 8);
        bVar1 = pbVar17[3];
        uVar6 = 4;
LAB_0011d720:
        if ((byte)(bVar1 - 0xf) < 2) {
          uVar6 = uVar10;
        }
        goto LAB_0011d6a0;
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        goto switchD_0011d5d8_caseD_62;
      case 0x6e:
      case 0x6f:
      case 0x70:
        if (uVar5 == 0x70) {
          uVar6 = (ulong)(ushort)(*(ushort *)(pbVar17 + 1) >> 8 | *(ushort *)(pbVar17 + 1) << 8);
        }
        else {
          uVar6 = 0x21;
        }
        pbVar7 = pbVar17 + uVar6;
        uVar5 = *pbVar7 - 0x62 & 0xff;
        if (uVar5 < 0xc) {
          uVar6 = 1L << ((ulong)uVar5 & 0x3f);
          if ((uVar6 & 0x533) == 0) {
            if ((uVar6 & 0x8c0) != 0) {
              puVar13 = (ushort *)(pbVar7 + 1);
              pbVar7 = pbVar7 + 5;
              iVar19 = iVar19 + ((uint)(*puVar13 >> 8) | (*puVar13 & 0xff00ff) << 8);
              break;
            }
            if ((uVar6 & 0x20c) == 0) goto LAB_0011d83c;
            iVar19 = iVar19 + 1;
          }
          pbVar7 = pbVar7 + 1;
        }
        else {
LAB_0011d83c:
          iVar19 = iVar19 + 1;
        }
        break;
      case 0x71:
      case 0x72:
        uVar5 = uVar11 & 0x2000000;
        if ((uVar11 >> 0x19 & 1) == 0) {
          pbVar7 = (byte *)FUN_001045a8(param_3,uVar12,
                                        *(ushort *)(pbVar17 + 1) >> 8 |
                                        *(ushort *)(pbVar17 + 1) << 8);
          if (pbVar7 == (byte *)0x0) {
            return -2;
          }
          pbVar8 = pbVar7;
          do {
            pbVar8 = pbVar8 + (ushort)(*(ushort *)(pbVar8 + 1) >> 8 | *(ushort *)(pbVar8 + 1) << 8);
          } while (*pbVar8 == 0x77);
          if (pbVar7 < pbVar17 && pbVar17 < pbVar8) {
LAB_0011da44:
            bVar2 = 1;
          }
          else {
            for (plVar9 = (long *)param_5; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
              if ((byte *)plVar9[1] == pbVar7) goto LAB_0011da44;
            }
            local_10 = param_5;
            pbStack_8 = pbVar7;
            uVar5 = FUN_0011d4f0(param_1,pbVar7,param_3,uVar16,&local_10,param_6);
          }
        }
        else {
          uVar5 = 0;
        }
        pbVar7 = pbVar17 + 3;
        goto LAB_0011d884;
      case 0x73:
      case 0x74:
        uVar5 = uVar11 & 0x2000000;
        if ((uVar11 >> 0x19 & 1) == 0) {
          uVar15 = 0x7fffffff;
          uVar14 = (uint)(*(ushort *)(pbVar17 + 3) >> 8) |
                   (*(ushort *)(pbVar17 + 3) & 0xff00ff) << 8;
          puVar13 = (ushort *)
                    (param_1 +
                    (ulong)*(ushort *)(param_1 + 0x22) +
                    (ulong)((uint)(*(ushort *)(pbVar17 + 1) >> 8) |
                           (*(ushort *)(pbVar17 + 1) & 0xff00ff) << 8) *
                    (ulong)*(ushort *)(param_1 + 0x24));
          while (uVar14 != 0) {
            pbVar7 = (byte *)FUN_001045a8(param_3,uVar12,*puVar13 >> 8 | *puVar13 << 8);
            if (pbVar7 == (byte *)0x0) {
              return -2;
            }
            pbVar8 = pbVar7;
            do {
              pbVar8 = pbVar8 + (ushort)(*(ushort *)(pbVar8 + 1) >> 8 | *(ushort *)(pbVar8 + 1) << 8
                                        );
            } while (*pbVar8 == 0x77);
            if (pbVar7 < pbVar17 && pbVar17 < pbVar8) {
LAB_0011d9a4:
              bVar2 = 1;
              goto LAB_0011d880;
            }
            for (plVar9 = (long *)param_5; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
              if ((byte *)plVar9[1] == pbVar7) goto LAB_0011d9a4;
            }
            uVar14 = uVar14 - 1;
            local_10 = param_5;
            pbStack_8 = pbVar7;
            uVar4 = FUN_0011d4f0(param_1,pbVar7,param_3,uVar16,&local_10,param_6);
            if ((int)uVar4 < (int)uVar15) {
              uVar15 = uVar4;
            }
            puVar13 = (ushort *)((long)puVar13 + (ulong)*(ushort *)(param_1 + 0x24));
          }
          uVar5 = uVar15;
        }
        else {
          uVar5 = 0;
        }
LAB_0011d880:
        pbVar7 = pbVar17 + 5;
LAB_0011d884:
        uVar15 = *pbVar7 - 0x62 & 0xff;
        if (uVar15 < 0xc) {
          uVar14 = 1;
          uVar6 = 1L << ((ulong)uVar15 & 0x3f);
          if ((uVar6 & 0x533) == 0) {
            if ((uVar6 & 0x8c0) == 0) {
              if ((uVar6 & 0x20c) != 0) {
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              puVar13 = (ushort *)(pbVar7 + 1);
              pbVar7 = pbVar7 + 5;
              uVar14 = (uint)(*puVar13 >> 8) | (*puVar13 & 0xff00ff) << 8;
            }
          }
          else {
            pbVar7 = pbVar7 + 1;
            uVar14 = 0;
          }
        }
        else {
          uVar14 = 1;
        }
        iVar19 = iVar19 + uVar5 * uVar14;
        break;
      case 0x75:
        pbVar7 = (byte *)(param_3 +
                         (ulong)(ushort)(*(ushort *)(pbVar17 + 1) >> 8 |
                                        *(ushort *)(pbVar17 + 1) << 8));
        pbVar8 = pbVar7;
        do {
          pbVar8 = pbVar8 + (ushort)(*(ushort *)(pbVar8 + 1) >> 8 | *(ushort *)(pbVar8 + 1) << 8);
        } while (*pbVar8 == 0x77);
        if (pbVar7 < pbVar17 && pbVar17 < pbVar8) {
LAB_0011daec:
          bVar2 = 1;
        }
        else {
          for (plVar9 = (long *)param_5; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
            if ((byte *)plVar9[1] == pbVar7) goto LAB_0011daec;
          }
          local_10 = param_5;
          pbStack_8 = pbVar7;
          iVar3 = FUN_0011d4f0(param_1,pbVar7,param_3,uVar16,&local_10,param_6);
          iVar19 = iVar19 + iVar3;
        }
        goto LAB_0011d63c;
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
        do {
          pbVar17 = pbVar17 + (ushort)(*(ushort *)(pbVar17 + 1) >> 8 | *(ushort *)(pbVar17 + 1) << 8
                                      );
        } while (*pbVar17 == 0x77);
switchD_0011d5d8_caseD_1:
        uVar6 = (ulong)(byte)(&DAT_00121e30)[*pbVar17];
LAB_0011d6a0:
        pbVar7 = pbVar17 + uVar6;
        break;
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
        goto switchD_0011d5d8_caseD_81;
      case 0x87:
      case 0x8c:
        uVar5 = (uint)(*(ushort *)(pbVar17 + 1) >> 8) | (*(ushort *)(pbVar17 + 1) & 0xff00ff) << 8;
        pbVar7 = pbVar17 + uVar5;
        if (pbVar17[uVar5] != 0x77) goto LAB_0011d5f8;
switchD_0011d5d8_caseD_81:
        iVar3 = FUN_0011d4f0(param_1,pbVar17,param_3,uVar16,param_5,param_6);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar19 = iVar19 + iVar3;
        do {
          pbVar17 = pbVar17 + (ushort)(*(ushort *)(pbVar17 + 1) >> 8 | *(ushort *)(pbVar17 + 1) << 8
                                      );
        } while (*pbVar17 == 0x77);
LAB_0011d63c:
        pbVar7 = pbVar17 + 3;
        break;
      case 0x92:
      case 0x93:
      case 0x94:
      case 0xa1:
        pbVar7 = pbVar17 + (byte)(&DAT_00121e30)[(int)uVar5];
        do {
          pbVar7 = pbVar7 + (ushort)(*(ushort *)(pbVar7 + 1) >> 8 | *(ushort *)(pbVar7 + 1) << 8);
        } while (*pbVar7 == 0x77);
LAB_0011d5f8:
        pbVar7 = pbVar7 + 3;
        break;
      case 0x95:
      case 0x97:
      case 0x99:
      case 0x9b:
        pbVar7 = pbVar17 + (int)((uint)(byte)(&DAT_00121e30)[(int)(uint)bVar1] + (uint)pbVar17[1]);
        break;
      case 0x9e:
      case 0x9f:
        goto switchD_0011d5d8_caseD_9e;
      }
      pbVar17 = pbVar7;
    }
switchD_0011d5d8_caseD_62:
    iVar19 = -3;
  }
  else {
switchD_0011d5d8_caseD_9e:
    iVar19 = -1;
  }
  return iVar19;
}

