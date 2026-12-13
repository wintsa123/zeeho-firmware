// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_003593d8
// address: 0x3593d8
// body: available
// range: 0x3593d8-0x359c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003593d8(long param_1,short *param_2,long param_3,int param_4,long param_5,int *param_6,
                 uint *param_7)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ushort *puVar9;
  ushort *puVar10;
  long *plVar11;
  ulong uVar12;
  ushort *puVar13;
  long lVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint local_2c;
  int local_28;
  uint local_20;
  uint local_1c;
  long local_10;
  ushort *puStack_8;
  
  if ((ushort)(*param_2 - 0x89U) < 5) {
    uVar19 = 0;
  }
  else {
    uVar19 = *(uint *)(param_1 + 0x60);
    puVar16 = (ushort *)(param_2 + 3);
    if (1 < (ushort)(*param_2 - 0x86U)) {
      puVar16 = (ushort *)(param_2 + 2);
    }
    iVar1 = *param_6;
    *param_6 = iVar1 + 1;
    if (iVar1 < 0x3e9) {
      uVar19 = uVar19 & 0x200000;
      uVar17 = 0xffffffff;
      local_20 = 0;
      uVar18 = 0;
      bVar3 = 0;
      uVar7 = 0;
      local_2c = 0xffffffff;
      local_28 = 0;
      local_1c = 0xffffffff;
      while( true ) {
        iVar1 = local_28;
        uVar2 = *puVar16;
        if (0xfffe < (int)uVar18) break;
        if (0xa4 < uVar2) {
LAB_003596f8:
          return 0xfffffffd;
        }
        uVar6 = (uint)uVar2;
        uVar4 = uVar18;
        switch(uVar2) {
        case 0:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x7c:
          if ((local_1c != 0xffffffff) && (!(bool)((int)uVar18 < (int)local_1c & (bVar3 ^ 1)))) {
            uVar18 = local_1c;
          }
          if (uVar2 != 0x78) {
            return uVar18;
          }
          puVar10 = puVar16 + 2;
          bVar3 = 0;
          uVar4 = 0;
          local_1c = uVar18;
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
        case 0x7d:
        case 0x8e:
        case 0x8f:
        case 0x90:
        case 0x91:
        case 0x92:
        case 0x93:
          goto switchD_003594a4_caseD_1;
        case 3:
        case 0x98:
        case 0x9a:
        case 0x9c:
        case 0x9e:
        case 0xa0:
        case 0xa3:
          goto switchD_003594a4_caseD_3;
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
          goto switchD_003594a4_caseD_6;
        case 0xe:
          if (param_4 == 0) goto switchD_003594a4_caseD_6;
          goto switchD_003594a4_caseD_a1;
        case 0xf:
        case 0x10:
          puVar16 = puVar16 + 2;
switchD_003594a4_caseD_6:
          puVar10 = puVar16 + 1;
          uVar4 = uVar18 + 1;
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
          uVar4 = uVar18 + 1;
          puVar10 = puVar16 + 2;
          if ((param_4 != 0) && ((puVar16[1] & 0xfc00) == 0xd800)) {
            puVar10 = puVar16 + 3;
          }
          break;
        default:
          puVar10 = puVar16 + (byte)(&DAT_00448388)[(int)uVar6];
          if ((param_4 != 0) && ((puVar10[-1] & 0xfc00) == 0xd800)) goto LAB_0035979c;
          break;
        case 0x29:
        case 0x36:
        case 0x43:
        case 0x50:
          puVar10 = puVar16 + 3;
          uVar4 = uVar18 + puVar16[1];
          if ((param_4 != 0) && ((puVar16[2] & 0xfc00) == 0xd800)) {
            puVar10 = puVar16 + 4;
          }
          break;
        case 0x55:
        case 0x56:
        case 0x59:
        case 0x5a:
        case 0x5e:
        case 0x60:
          uVar2 = puVar16[1];
          goto LAB_0035971c;
        case 0x57:
        case 0x58:
        case 0x5f:
          uVar2 = puVar16[1];
          uVar4 = uVar18 + 1;
          lVar14 = 4;
          lVar8 = 8;
          goto LAB_00359684;
        case 0x5b:
        case 0x5c:
        case 0x61:
          uVar2 = puVar16[2];
LAB_0035971c:
          if ((ushort)(uVar2 - 0xf) < 2) {
            puVar16 = puVar16 + 2;
          }
switchD_003594a4_caseD_3:
          uVar12 = (ulong)(byte)(&DAT_00448388)[(int)uVar6];
          goto LAB_00359608;
        case 0x5d:
          lVar14 = 6;
          uVar4 = uVar18 + puVar16[1];
          uVar2 = puVar16[2];
          lVar8 = 10;
LAB_00359684:
          if ((ushort)(uVar2 - 0xf) < 2) {
            lVar14 = lVar8;
          }
          puVar10 = (ushort *)((long)puVar16 + lVar14);
          break;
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
          goto LAB_003596f8;
        case 0x6e:
        case 0x6f:
        case 0x70:
          if (uVar6 == 0x70) {
            uVar12 = (ulong)puVar16[1];
          }
          else {
            uVar12 = 0x11;
          }
          puVar10 = puVar16 + uVar12;
          uVar4 = *puVar10 - 0x62 & 0xffff;
          if (uVar4 < 0xc) {
            uVar12 = 1L << ((ulong)uVar4 & 0x3f);
            if ((uVar12 & 0x533) == 0) {
              if ((uVar12 & 0x8c0) != 0) {
                puVar16 = puVar10 + 1;
                puVar10 = puVar10 + 3;
                uVar4 = uVar18 + *puVar16;
                break;
              }
              if ((uVar12 & 0x20c) == 0) goto LAB_003597c4;
              uVar18 = uVar18 + 1;
            }
LAB_0035979c:
            puVar10 = puVar10 + 1;
            uVar4 = uVar18;
          }
          else {
LAB_003597c4:
            uVar4 = uVar18 + 1;
          }
          break;
        case 0x71:
        case 0x72:
          if (uVar19 == 0) {
            uVar2 = puVar16[1];
            uVar12 = (ulong)uVar2;
            if (((int)*param_7 < (int)(uint)uVar2) || (uVar6 = param_7[uVar12], (int)uVar6 < 0)) {
              if ((*(uint *)(param_1 + 0x58) >> 9 & 1) == 0) {
                puVar10 = (ushort *)FUN_00333568(param_3,param_4,uVar12);
                if (puVar10 == (ushort *)0x0) {
                  return 0xfffffffe;
                }
                uVar12 = (ulong)(uint)uVar2;
                puVar9 = puVar10;
                do {
                  puVar9 = puVar9 + puVar9[1];
                } while (*puVar9 == 0x78);
                if (puVar10 < puVar16 && puVar16 < puVar9) {
LAB_00359a94:
                  uVar6 = 0;
                  bVar3 = 1;
                }
                else {
                  for (plVar11 = (long *)param_5; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11
                      ) {
                    if ((ushort *)plVar11[1] == puVar10) goto LAB_00359a94;
                  }
                  local_10 = param_5;
                  puStack_8 = puVar10;
                  uVar6 = FUN_003593d8(param_1,puVar10,param_3,param_4,&local_10,param_6,param_7);
                  uVar12 = (ulong)(uint)uVar2;
                  if ((int)uVar6 < 0) {
                    return uVar6;
                  }
                }
              }
              else {
                uVar6 = 0;
              }
              param_7[uVar12] = uVar6;
              for (lVar14 = (long)(int)(*param_7 + 1); (int)lVar14 < (int)(uint)uVar12;
                  lVar14 = lVar14 + 1) {
                param_7[lVar14] = 0xffffffff;
              }
              *param_7 = (uint)uVar12;
            }
            puVar10 = puVar16 + 2;
            goto LAB_00359924;
          }
          goto switchD_003594a4_caseD_a1;
        case 0x73:
        case 0x74:
          if (uVar19 != 0) goto switchD_003594a4_caseD_a1;
          if ((*(uint *)(param_1 + 0x58) >> 9 & 1) == 0) {
            uVar6 = 0x7fffffff;
            uVar4 = (uint)puVar16[2];
            puVar10 = (ushort *)
                      (param_1 + (long)(int)((uint)puVar16[1] * (uint)*(ushort *)(param_1 + 0x84)) *
                                 2 + 0x88);
            while (uVar4 = uVar4 - 1, uVar4 != 0xffffffff) {
              uVar2 = *puVar10;
              if (((int)*param_7 < (int)(uint)uVar2) || (uVar5 = param_7[uVar2], (int)uVar5 < 0)) {
                uVar15 = (uint)uVar2;
                puVar9 = (ushort *)FUN_00333568(param_3,param_4,(ulong)uVar2);
                if (puVar9 == (ushort *)0x0) {
                  return 0xfffffffe;
                }
                puVar13 = puVar9;
                do {
                  puVar13 = puVar13 + puVar13[1];
                } while (*puVar13 == 0x78);
                if (puVar9 < puVar16 && puVar16 < puVar13) {
LAB_003598ec:
                  uVar5 = 0;
                  bVar3 = 1;
                }
                else {
                  for (plVar11 = (long *)param_5; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11
                      ) {
                    if ((ushort *)plVar11[1] == puVar9) goto LAB_003598ec;
                  }
                  local_10 = param_5;
                  puStack_8 = puVar9;
                  uVar5 = FUN_003593d8(param_1,puVar9,param_3,param_4,&local_10,param_6,param_7);
                  if ((int)uVar5 < 0) {
                    return uVar5;
                  }
                }
                param_7[uVar15] = uVar5;
                for (lVar14 = (long)(int)(*param_7 + 1); (int)lVar14 < (int)uVar15;
                    lVar14 = lVar14 + 1) {
                  param_7[lVar14] = 0xffffffff;
                }
                *param_7 = uVar15;
              }
              uVar15 = uVar6;
              if ((int)uVar5 < (int)uVar6) {
                uVar6 = 0;
                uVar15 = uVar5;
                if (uVar5 == 0) break;
              }
              uVar6 = uVar15;
              puVar10 = puVar10 + *(ushort *)(param_1 + 0x84);
            }
          }
          else {
            uVar6 = 0;
          }
          puVar10 = puVar16 + 3;
LAB_00359924:
          uVar4 = *puVar10 - 0x62 & 0xffff;
          if (uVar4 < 0xc) {
            uVar5 = 1;
            uVar12 = 1L << ((ulong)uVar4 & 0x3f);
            if ((uVar12 & 0x533) == 0) {
              if ((uVar12 & 0x8c0) == 0) {
                if ((uVar12 & 0x20c) != 0) {
                  puVar10 = puVar10 + 1;
                }
              }
              else {
                puVar16 = puVar10 + 1;
                uVar5 = (uint)*puVar16;
                puVar10 = puVar10 + 3;
                if (uVar6 != 0) {
                  uVar4 = 0;
                  if (uVar6 != 0) {
                    uVar4 = 0x7fffffff / uVar6;
                  }
                  if (uVar4 < *puVar16) {
                    uVar4 = 0xffff;
                    break;
                  }
                }
              }
            }
            else {
              puVar10 = puVar10 + 1;
              uVar5 = 0;
            }
          }
          else {
            uVar5 = 1;
          }
          uVar4 = uVar18 + uVar6 * uVar5;
          if ((int)(0xffff - uVar18) < (int)(uVar6 * uVar5)) {
            uVar4 = 0xffff;
          }
          break;
        case 0x75:
          puVar10 = (ushort *)(param_3 + (ulong)puVar16[1] * 2);
          uVar2 = puVar10[2];
          if (uVar17 == uVar2) {
            uVar18 = uVar18 + uVar7;
          }
          else {
            puVar9 = puVar10;
            do {
              puVar9 = puVar9 + puVar9[1];
            } while (*puVar9 == 0x78);
            if (puVar10 < puVar16 && puVar16 < puVar9) {
LAB_00359ba4:
              bVar3 = 1;
            }
            else {
              for (plVar11 = (long *)param_5; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
                if ((ushort *)plVar11[1] == puVar10) goto LAB_00359ba4;
              }
              local_10 = param_5;
              puStack_8 = puVar10;
              uVar7 = FUN_003593d8(param_1,puVar10,param_3,param_4,&local_10,param_6,param_7);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              uVar18 = uVar18 + uVar7;
              uVar17 = (uint)uVar2;
            }
          }
          local_28 = 0;
          puVar10 = puVar16 + (iVar1 + 2);
          uVar4 = uVar18;
          break;
        case 0x77:
          uVar12 = (ulong)puVar16[3];
          goto LAB_00359608;
        case 0x7e:
        case 0x7f:
        case 0x80:
        case 0x81:
          do {
            puVar16 = puVar16 + puVar16[1];
          } while (*puVar16 == 0x78);
switchD_003594a4_caseD_1:
          uVar12 = (ulong)(byte)(&DAT_00448388)[*puVar16];
LAB_00359608:
          puVar10 = puVar16 + uVar12;
          break;
        case 0x82:
        case 0x83:
        case 0x85:
        case 0x89:
        case 0x8a:
          goto switchD_003594a4_caseD_82;
        case 0x84:
          if ((puVar16[2] != 0x75) || (puVar16[4] != 0x79)) goto switchD_003594a4_caseD_82;
          puVar10 = puVar16 + 2;
          local_28 = 2;
          break;
        case 0x86:
        case 0x87:
        case 0x8b:
        case 0x8c:
          uVar2 = puVar16[2];
          if (uVar19 != 0 || local_2c != uVar2) {
            local_20 = FUN_003593d8(param_1,puVar16,param_3,param_4,param_5,param_6,param_7);
            if ((int)local_20 < 0) {
              return local_20;
            }
            local_2c = (uint)uVar2;
          }
          do {
            puVar16 = puVar16 + puVar16[1];
            uVar4 = local_20;
          } while (*puVar16 == 0x78);
          goto LAB_0035952c;
        case 0x88:
        case 0x8d:
          puVar10 = puVar16 + puVar16[1];
          if (puVar16[puVar16[1]] != 0x78) goto LAB_003594c0;
switchD_003594a4_caseD_82:
          uVar4 = FUN_003593d8(param_1,puVar16,param_3,param_4,param_5,param_6,param_7);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          do {
            puVar16 = puVar16 + puVar16[1];
          } while (*puVar16 == 0x78);
LAB_0035952c:
          puVar10 = puVar16 + 2;
          uVar4 = uVar18 + uVar4;
          break;
        case 0x94:
        case 0x95:
        case 0x96:
        case 0xa4:
          puVar10 = puVar16 + (byte)(&DAT_00448388)[(int)uVar6];
          do {
            puVar10 = puVar10 + puVar10[1];
          } while (*puVar10 == 0x78);
LAB_003594c0:
          puVar10 = puVar10 + 2;
          break;
        case 0x97:
        case 0x99:
        case 0x9b:
        case 0x9d:
        case 0x9f:
          puVar10 = puVar16 + (int)((uint)(byte)(&DAT_00448388)[(int)(uint)uVar2] + (uint)puVar16[1]
                                   );
          break;
        case 0xa1:
        case 0xa2:
          goto switchD_003594a4_caseD_a1;
        }
        uVar18 = uVar4;
        puVar16 = puVar10;
      }
      uVar19 = 0xffff;
    }
    else {
switchD_003594a4_caseD_a1:
      uVar19 = 0xffffffff;
    }
  }
  return uVar19;
}

