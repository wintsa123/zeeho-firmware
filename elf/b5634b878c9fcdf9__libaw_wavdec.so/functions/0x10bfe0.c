// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioWAVpcm_bluray_decode_frame
// address: 0x10bfe0
// body: available
// range: 0x10bfe0-0x10c26b inclusive
// range: 0x10c270-0x10c7fb inclusive
// range: 0x10c800-0x10c8c3 inclusive
// range: 0x10c8c8-0x10cbdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioWAVpcm_bluray_decode_frame
              (long param_1,char *param_2,int *param_3,long param_4,long *param_5)

{
  char *pcVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ushort *puVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  ushort *puVar22;
  
  plVar18 = (long *)param_5[2];
  puVar22 = *(ushort **)(param_4 + 0x10);
  lVar21 = *plVar18;
  if (*(int *)(param_4 + 0x18) < 4) {
    return -2;
  }
  if (*(short *)(lVar21 + 0x45c) != -4) {
    uVar7 = puVar22[1];
    bVar4 = (&LAB_00111448)[*(byte *)((long)puVar22 + 3) >> 6];
    uVar8 = (uint)bVar4;
    *(uint *)(param_1 + 0x1d8) = (uint)bVar4;
    if (bVar4 != 0) {
      *(uint *)(param_1 + 0x58) = (bVar4 != 0x10) + 1;
      bVar3 = (byte)puVar22[1] & 0xf;
      if (bVar3 == 4) {
        *(undefined4 *)(param_1 + 0x50) = 96000;
      }
      else if (bVar3 == 5) {
        *(undefined4 *)(param_1 + 0x50) = 0x2ee00;
      }
      else {
        if (bVar3 != 1) goto LAB_0010c08c;
        *(undefined4 *)(param_1 + 0x50) = 48000;
      }
      uVar20 = (uint)(byte)((byte)uVar7 >> 4);
      uVar16 = (uint)(byte)(&DAT_00111490)[(int)uVar20];
      *(ulong *)(param_1 + 0x3c0) = (ulong)*(uint *)(&DAT_00111450 + (long)(int)uVar20 * 4);
      *(uint *)(param_1 + 0x54) = uVar16;
      if (uVar16 != 0) {
        uVar20 = *(uint *)((long)plVar18 + 0x2a4);
        *(uint *)(param_1 + 8) = uVar16 * *(int *)(param_1 + 0x50) * (uint)bVar4;
        if (uVar20 == 0) {
          uVar20 = (uint)(*puVar22 >> 8) | (*puVar22 & 0xff00ff) << 8;
          iVar9 = (**(code **)(*param_5 + 0x50))(puVar22,uVar20 + 8);
          if (iVar9 == 0) {
            return -2;
          }
          lVar11 = param_5[2];
          iVar9 = uVar20 + 4;
          *(uint *)(lVar11 + 0x2a4) = uVar20;
          if ((((*(char *)((long)puVar22 + (long)iVar9) == (char)*puVar22) ||
               (*(char *)((long)puVar22 + (long)iVar9 + 1) == *(char *)((long)puVar22 + 1))) ||
              (*(char *)((long)puVar22 + (long)iVar9 + 2) == (char)puVar22[1])) ||
             (*(char *)((long)puVar22 + (long)iVar9 + 3) == *(char *)((long)puVar22 + 3))) {
            uVar16 = *(uint *)(param_1 + 0x54);
            uVar8 = *(uint *)(param_1 + 0x1d8);
          }
          else {
            if (uVar20 == 0) {
              uVar20 = 0;
            }
            else {
              puVar13 = puVar22 + 2;
              uVar8 = 0;
              do {
                if ((((char)*puVar13 == (char)*puVar22) &&
                    (*(char *)((long)puVar13 + 1) == *(char *)((long)puVar22 + 1))) &&
                   (((char)puVar13[1] == (char)puVar22[1] &&
                    (*(char *)((long)puVar13 + 3) == *(char *)((long)puVar22 + 3))))) {
                  uVar20 = uVar8;
                  break;
                }
                uVar8 = uVar8 + 1;
                puVar13 = (ushort *)((long)puVar13 + 1);
              } while (uVar20 != uVar8);
            }
            uVar16 = *(uint *)(param_1 + 0x54);
            uVar8 = *(uint *)(param_1 + 0x1d8);
            *(uint *)(lVar11 + 0x2a4) = uVar20;
          }
        }
        goto LAB_0010c2f4;
      }
    }
LAB_0010c08c:
    uVar7 = *(ushort *)(lVar21 + 0x45e);
    uVar16 = (uint)uVar7;
    uVar8 = 0;
    uVar5 = *(ushort *)(lVar21 + 0x46a);
    uVar20 = (uint)uVar5;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar21 + 0x460);
    *(uint *)(param_1 + 0x54) = (uint)uVar7;
    *(uint *)(param_1 + 0x1d8) = (uint)uVar5;
    lVar21 = 0;
    while( true ) {
      uVar15 = (uint)lVar21 & 0xff;
      if (uVar7 == uVar8) break;
      if (lVar21 + 1 == 0x10) {
        uVar15 = 0x10;
        break;
      }
      uVar8 = (uint)(byte)(&DAT_00111491)[lVar21];
      lVar21 = lVar21 + 1;
    }
    if (uVar5 == 0) {
      iVar9 = *param_3;
      uVar15 = uVar16 + 1 & 0xfffffffe;
    }
    else {
      bVar4 = (&DAT_00111490)[(int)uVar15];
      uVar16 = (uint)bVar4;
      uVar8 = *(uint *)(&DAT_00111450 + (long)(int)uVar15 * 4);
      *(uint *)(param_1 + 0x54) = (uint)bVar4;
      *(uint *)(param_1 + 0x58) = (uVar5 != 0x10) + 1;
      uVar15 = bVar4 + 1 & 0xfffffffe;
      *(ulong *)(param_1 + 0x3c0) = (ulong)uVar8;
      iVar9 = *param_3;
    }
LAB_0010c10c:
    iVar17 = ((int)(uVar15 * uVar20) >> 3) * 0xf0;
    do {
    } while (iVar9 < (int)(uVar16 * 0x1e0));
    lVar21 = *param_5;
    *param_3 = uVar16 * 0x1e0;
    (**(code **)(lVar21 + 0x70))(iVar17 + 4,lVar21,1);
    memset(puVar22,0,(long)iVar17);
    return 0;
  }
  iVar9 = FUN_0010bf08(param_1,puVar22);
  while (iVar9 != 0) {
    if (*(int *)(lVar21 + 0xc498) == 0) {
      return -1;
    }
    iVar9 = (**(code **)(*param_5 + 0x50))(param_2,0x780,*param_5);
    if (iVar9 < 0x780) {
      return -2;
    }
    pcVar10 = param_2;
    while (((iVar9 = (int)pcVar10 - (int)param_2, *pcVar10 != *(char *)(lVar21 + 0x478) ||
            (pcVar10[1] != *(char *)(lVar21 + 0x479))) ||
           ((pcVar10[2] != *(char *)(lVar21 + 0x47a) || (pcVar10[3] != *(char *)(lVar21 + 0x47b)))))
          ) {
      pcVar10 = pcVar10 + 1;
      if (param_2 + 0x780 == pcVar10) {
        (**(code **)(*param_5 + 0x68))(0x780,*param_5);
        return -1;
      }
    }
    if (0xf < iVar9) {
      (**(code **)(*param_5 + 0x68))(iVar9,*param_5);
      *(undefined4 *)puVar22 = *(undefined4 *)(lVar21 + 0x478);
      FUN_0010bf08(param_1,puVar22);
      lVar11 = 0;
      if (*(int *)(lVar21 + 0x458) == 0) {
        do {
          *(ushort *)(param_2 + lVar11 * 2) =
               *(ushort *)(param_2 + lVar11 * 2) >> 8 | *(ushort *)(param_2 + lVar11 * 2) << 8;
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < (iVar9 >> 2) * 2);
      }
      *param_3 = (iVar9 >> 2) << 2;
      return iVar9;
    }
    puVar22 = (ushort *)((long)puVar22 + (long)iVar9);
    (**(code **)(*param_5 + 0x68))(iVar9,*param_5);
    *(undefined4 *)puVar22 = *(undefined4 *)(lVar21 + 0x478);
    iVar9 = FUN_0010bf08(param_1,puVar22);
  }
  if (*(int *)(lVar21 + 0xc498) == 0) {
    uVar20 = 0x780;
    *(undefined4 *)(lVar21 + 0xc498) = 1;
    *(undefined4 *)(lVar21 + 0x478) = *(undefined4 *)puVar22;
    uVar16 = *(uint *)(param_1 + 0x54);
    uVar8 = *(uint *)(param_1 + 0x1d8);
  }
  else {
    uVar20 = 0x780;
    uVar16 = *(uint *)(param_1 + 0x54);
    uVar8 = *(uint *)(param_1 + 0x1d8);
  }
LAB_0010c2f4:
  iVar9 = *param_3;
  uVar15 = uVar16 + 1 & 0xfffffffe;
  iVar17 = (int)(uVar15 * uVar8) >> 3;
  iVar6 = 0;
  if (iVar17 != 0) {
    iVar6 = (int)uVar20 / iVar17;
  }
  iVar17 = iVar6 * uVar16 * 2;
  if (iVar9 < iVar17) {
    uVar20 = (uint)*(ushort *)(lVar21 + 0x46a);
    goto LAB_0010c10c;
  }
  *param_3 = iVar17;
  if (iVar6 == 0) goto LAB_0010c430;
  lVar11 = *(long *)(param_1 + 0x3c0);
  if (lVar11 == 0x107) {
LAB_0010c484:
    lVar11 = *param_5;
    if (*(int *)(param_1 + 0x58) == 1) {
      *(short *)(lVar11 + 0x12) = (short)*(undefined4 *)(lVar21 + 0x458);
      iVar9 = (**(code **)(lVar11 + 0x60))(puVar22,uVar20 + 4,lVar11);
      *(undefined2 *)(*param_5 + 0x12) = 1;
      if (iVar9 == 0) {
        return -2;
      }
      puVar13 = puVar22 + 2;
      puVar22 = (ushort *)((long)puVar22 + (long)iVar9);
      memcpy(param_2,puVar13,(long)(iVar9 + -4));
    }
    else {
      iVar9 = (**(code **)(lVar11 + 0x60))(puVar22,uVar20 + 4,lVar11);
      if (iVar9 == 0) {
        return -2;
      }
      uVar12 = (ulong)(uVar15 * iVar6 - 1);
      puVar13 = puVar22 + 2;
      do {
        puVar14 = (ushort *)((long)puVar13 + 3);
        *(ushort *)param_2 = CONCAT11((char)*puVar13,*(char *)((long)puVar13 + 1));
        puVar13 = puVar14;
        param_2 = param_2 + 2;
      } while (puVar14 != (ushort *)((long)puVar22 + uVar12 * 3 + 7));
      puVar22 = (ushort *)((long)(puVar22 + 2) + (uVar12 + 1) * 3);
    }
  }
  else {
    if (lVar11 < 0x108) {
      if (lVar11 != 4) {
        if (lVar11 < 5) {
          if (lVar11 != 3) goto LAB_0010c430;
          goto LAB_0010c484;
        }
        if ((lVar11 != 7) && (lVar11 != 0x103)) goto LAB_0010c430;
      }
    }
    else {
      if (lVar11 == 0x60f) {
        iVar9 = (**(code **)(*param_5 + 0x60))(puVar22,uVar20 + 4,*param_5);
        if (iVar9 == 0) {
          return -2;
        }
        puVar13 = puVar22 + 2;
        uVar12 = (ulong)(iVar6 - 1);
        if (*(int *)(param_1 + 0x58) == 1) {
          puVar14 = puVar13;
          do {
            puVar2 = puVar14 + 6;
            *(ushort *)param_2 = CONCAT11((char)*puVar14,*(char *)((long)puVar14 + 1));
            *(ushort *)(param_2 + 2) = CONCAT11((char)puVar14[1],*(char *)((long)puVar14 + 3));
            *(ushort *)(param_2 + 4) = CONCAT11((char)puVar14[2],*(char *)((long)puVar14 + 5));
            *(ushort *)(param_2 + 8) = CONCAT11((char)puVar14[3],*(char *)((long)puVar14 + 7));
            *(ushort *)(param_2 + 10) = CONCAT11((char)puVar14[4],*(char *)((long)puVar14 + 9));
            *(ushort *)(param_2 + 6) = CONCAT11((char)puVar14[5],*(char *)((long)puVar14 + 0xb));
            puVar14 = puVar2;
            param_2 = param_2 + 0xc;
          } while (puVar2 != puVar22 + uVar12 * 6 + 8);
          puVar22 = puVar13 + (uVar12 + 1) * 6;
        }
        else {
          puVar14 = puVar13;
          do {
            puVar2 = puVar14 + 9;
            *(ushort *)param_2 = CONCAT11((char)*puVar14,*(char *)((long)puVar14 + 1));
            *(ushort *)(param_2 + 2) = CONCAT11(*(char *)((long)puVar14 + 3),(char)puVar14[2]);
            *(ushort *)(param_2 + 4) = CONCAT11((char)puVar14[3],*(char *)((long)puVar14 + 7));
            *(ushort *)(param_2 + 8) = CONCAT11(*(char *)((long)puVar14 + 9),(char)puVar14[5]);
            *(ushort *)(param_2 + 10) = CONCAT11((char)puVar14[6],*(char *)((long)puVar14 + 0xd));
            *(ushort *)(param_2 + 6) = CONCAT11(*(char *)((long)puVar14 + 0xf),(char)puVar14[8]);
            puVar14 = puVar2;
            param_2 = param_2 + 0xc;
          } while (puVar2 != puVar22 + uVar12 * 9 + 0xb);
          puVar22 = puVar13 + (uVar12 + 1) * 9;
        }
        goto LAB_0010c430;
      }
      if (0x60f < lVar11) {
        if (lVar11 == 0x637) {
          iVar9 = (**(code **)(*param_5 + 0x60))(puVar22,uVar20 + 4,*param_5);
          if (iVar9 == 0) {
            return -2;
          }
          if (*(int *)(param_1 + 0x58) == 1) {
            uVar12 = (ulong)(iVar6 - 1);
            puVar13 = puVar22 + 2;
            do {
              puVar14 = puVar13 + 8;
              *(ushort *)param_2 = CONCAT11((char)*puVar13,*(char *)((long)puVar13 + 1));
              *(ushort *)(param_2 + 2) = CONCAT11((char)puVar13[1],*(char *)((long)puVar13 + 3));
              *(ushort *)(param_2 + 4) = CONCAT11((char)puVar13[2],*(char *)((long)puVar13 + 5));
              *(ushort *)(param_2 + 10) = CONCAT11((char)puVar13[3],*(char *)((long)puVar13 + 7));
              *(ushort *)(param_2 + 6) = CONCAT11((char)puVar13[4],*(char *)((long)puVar13 + 9));
              *(ushort *)(param_2 + 8) = CONCAT11((char)puVar13[5],*(char *)((long)puVar13 + 0xb));
              *(ushort *)(param_2 + 0xc) = CONCAT11((char)puVar13[6],*(char *)((long)puVar13 + 0xd))
              ;
              puVar13 = puVar14;
              param_2 = param_2 + 0xe;
            } while (puVar14 != puVar22 + uVar12 * 8 + 10);
LAB_0010c98c:
            puVar22 = puVar22 + uVar12 * 8 + 10;
            goto LAB_0010c430;
          }
          uVar12 = (ulong)(iVar6 - 1);
          puVar13 = puVar22 + 2;
          do {
            puVar14 = puVar13 + 0xc;
            *(ushort *)param_2 = CONCAT11((char)*puVar13,*(char *)((long)puVar13 + 1));
            *(ushort *)(param_2 + 2) = CONCAT11(*(char *)((long)puVar13 + 3),(char)puVar13[2]);
            *(ushort *)(param_2 + 4) = CONCAT11((char)puVar13[3],*(char *)((long)puVar13 + 7));
            *(ushort *)(param_2 + 10) = CONCAT11(*(char *)((long)puVar13 + 9),(char)puVar13[5]);
            *(ushort *)(param_2 + 6) = CONCAT11((char)puVar13[6],*(char *)((long)puVar13 + 0xd));
            *(ushort *)(param_2 + 8) = CONCAT11(*(char *)((long)puVar13 + 0xf),(char)puVar13[8]);
            *(ushort *)(param_2 + 0xc) = CONCAT11((char)puVar13[9],*(char *)((long)puVar13 + 0x13));
            puVar13 = puVar14;
            param_2 = param_2 + 0xe;
          } while (puVar14 != puVar22 + uVar12 * 0xc + 0xe);
        }
        else {
          if (lVar11 != 0x63f) goto LAB_0010c430;
          iVar9 = (**(code **)(*param_5 + 0x60))(puVar22,uVar20 + 4,*param_5);
          if (iVar9 == 0) {
            return -2;
          }
          if (*(int *)(param_1 + 0x58) == 1) {
            uVar12 = (ulong)(iVar6 - 1);
            puVar13 = puVar22 + 2;
            do {
              puVar14 = puVar13 + 8;
              *(ushort *)param_2 = CONCAT11((char)*puVar13,*(char *)((long)puVar13 + 1));
              *(ushort *)(param_2 + 2) = CONCAT11((char)puVar13[1],*(char *)((long)puVar13 + 3));
              *(ushort *)(param_2 + 4) = CONCAT11((char)puVar13[2],*(char *)((long)puVar13 + 5));
              *(ushort *)(param_2 + 0xc) = CONCAT11((char)puVar13[3],*(char *)((long)puVar13 + 7));
              *(ushort *)(param_2 + 8) = CONCAT11((char)puVar13[4],*(char *)((long)puVar13 + 9));
              *(ushort *)(param_2 + 10) = CONCAT11((char)puVar13[5],*(char *)((long)puVar13 + 0xb));
              *(ushort *)(param_2 + 0xe) = CONCAT11((char)puVar13[6],*(char *)((long)puVar13 + 0xd))
              ;
              *(ushort *)(param_2 + 6) = CONCAT11((char)puVar13[7],*(char *)((long)puVar13 + 0xf));
              puVar13 = puVar14;
              param_2 = param_2 + 0x10;
            } while (puVar14 != puVar22 + uVar12 * 8 + 10);
            goto LAB_0010c98c;
          }
          uVar12 = (ulong)(iVar6 - 1);
          puVar13 = puVar22 + 2;
          do {
            puVar14 = puVar13 + 0xc;
            *(ushort *)param_2 = CONCAT11((char)*puVar13,*(char *)((long)puVar13 + 1));
            *(ushort *)(param_2 + 2) = CONCAT11(*(char *)((long)puVar13 + 3),(char)puVar13[2]);
            *(ushort *)(param_2 + 4) = CONCAT11((char)puVar13[3],*(char *)((long)puVar13 + 7));
            *(ushort *)(param_2 + 0xc) = CONCAT11(*(char *)((long)puVar13 + 9),(char)puVar13[5]);
            *(ushort *)(param_2 + 8) = CONCAT11((char)puVar13[6],*(char *)((long)puVar13 + 0xd));
            *(ushort *)(param_2 + 10) = CONCAT11(*(char *)((long)puVar13 + 0xf),(char)puVar13[8]);
            *(ushort *)(param_2 + 0xe) = CONCAT11((char)puVar13[9],*(char *)((long)puVar13 + 0x13));
            *(ushort *)(param_2 + 6) = CONCAT11(*(char *)((long)puVar13 + 0x15),(char)puVar13[0xb]);
            puVar13 = puVar14;
            param_2 = param_2 + 0x10;
          } while (puVar14 != puVar22 + uVar12 * 0xc + 0xe);
        }
        puVar22 = puVar22 + (uVar12 + 1) * 0xc + 2;
        goto LAB_0010c430;
      }
      if (lVar11 == 0x603) goto LAB_0010c484;
      if (lVar11 != 0x607) goto LAB_0010c430;
    }
    iVar9 = (**(code **)(*param_5 + 0x60))(puVar22,uVar20 + 4,*param_5);
    if (iVar9 == 0) {
      return -2;
    }
    puVar22 = puVar22 + 2;
    if (*(int *)(param_1 + 0x58) == 1) {
      iVar9 = *(int *)(param_1 + 0x54);
      uVar12 = (ulong)(iVar9 - 1);
      lVar21 = uVar12 + 2;
      lVar11 = lVar21 * 2;
      puVar13 = puVar22;
      iVar17 = iVar6;
      do {
        puVar14 = puVar13;
        pcVar10 = param_2;
        iVar19 = iVar9;
        do {
          uVar7 = *puVar14;
          iVar19 = iVar19 + -1;
          pcVar1 = (char *)((long)puVar14 + 1);
          puVar14 = puVar14 + 1;
          *(ushort *)pcVar10 = CONCAT11((char)uVar7,*pcVar1);
          pcVar10 = pcVar10 + 2;
        } while (iVar19 != 0);
        iVar17 = iVar17 + -1;
        param_2 = param_2 + (uVar12 + 1) * 2;
        puVar13 = puVar13 + lVar21;
      } while (iVar17 != 0);
      puVar22 = (ushort *)((long)puVar22 + lVar11 + (ulong)(iVar6 - 1) * lVar11);
    }
    else {
      uVar12 = (ulong)(*(int *)(param_1 + 0x54) - 1);
      lVar11 = uVar12 * 3 + 6;
      lVar21 = uVar12 + 1;
      puVar13 = puVar22;
      iVar9 = iVar6;
      do {
        puVar14 = puVar13;
        pcVar10 = param_2;
        do {
          puVar2 = (ushort *)((long)puVar14 + 3);
          *(ushort *)pcVar10 = CONCAT11((char)*puVar14,*(char *)((long)puVar14 + 1));
          puVar14 = puVar2;
          pcVar10 = pcVar10 + 2;
        } while (puVar2 != (ushort *)((long)puVar13 + lVar21 * 3));
        iVar9 = iVar9 + -1;
        param_2 = param_2 + lVar21 * 2;
        puVar13 = (ushort *)((long)puVar13 + lVar11);
      } while (iVar9 != 0);
      puVar22 = (ushort *)((long)puVar22 + lVar11 + (ulong)(iVar6 - 1) * lVar11);
    }
  }
LAB_0010c430:
  return (int)puVar22 - (int)*(undefined8 *)(param_4 + 0x10);
}

