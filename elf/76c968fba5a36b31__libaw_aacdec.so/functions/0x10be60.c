// 功能：功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。
// rea decompile_all
// name: aw_ecodeNoiselessData
// address: 0x10be60
// body: available
// range: 0x10be60-0x10c23b inclusive
// range: 0x10c240-0x10c4b3 inclusive
// range: 0x10c4b8-0x10c763 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_ecodeNoiselessData(long *param_1,long *param_2,uint *param_3,int *param_4,int param_5)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  byte *pbVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  short sVar23;
  byte *pbVar24;
  byte *pbVar25;
  long lVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  short sVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  undefined1 *puVar33;
  byte *pbVar34;
  long local_88;
  int local_50;
  byte *local_48;
  undefined1 *local_40;
  byte local_28 [8];
  byte local_20 [8];
  undefined1 auStack_18 [20];
  int local_4;
  
  if (param_1 == (long *)0x0) {
    return 0xfffffffe;
  }
  lVar22 = *param_1;
  if (lVar22 == 0) {
    uVar20 = 0xfffffffe;
  }
  else {
    if (param_5 == 1) {
      if (*(int *)(lVar22 + 0x8f0) == 1) {
        local_88 = lVar22 + 0x87c;
        iVar14 = *param_4;
        lVar18 = *param_2;
      }
      else {
        local_88 = lVar22 + 0x8b6;
        iVar14 = *param_4;
        lVar18 = *param_2;
      }
      SetBitstreamPointer(auStack_18,iVar14 + 7 >> 3,lVar18);
      GetBits(auStack_18,*param_3);
      local_40 = (undefined1 *)(lVar22 + 0x8b6);
      if (*(int *)(lVar22 + 0x8f0) == 1) {
        local_40 = (undefined1 *)(lVar22 + 0x87c);
      }
    }
    else {
      local_88 = lVar22 + (long)param_5 * 0x3a + 0x87c;
      SetBitstreamPointer(auStack_18,*param_4 + 7 >> 3,*param_2);
      GetBits(auStack_18,*param_3);
      local_40 = (undefined1 *)local_88;
    }
    sVar12 = GetBits(auStack_18,8);
    if ((*(int *)(lVar22 + 0x8f0) != 0) ||
       (iVar14 = DecICSInfo(auStack_18,local_40,*(undefined4 *)(lVar22 + 0x878)), iVar14 == 0)) {
      lVar18 = (long)param_5;
      uVar30 = 0;
      bVar10 = *(byte *)((long)local_40 + 0x31);
      bVar4 = *(char *)((long)local_40 + 1) != '\x02';
      pbVar24 = (byte *)(lVar22 + lVar18 * 0x78 + 0xad4);
      uVar15 = 3;
      if (bVar4) {
        uVar15 = 5;
      }
      bVar7 = *(byte *)((long)local_40 + 3);
      iVar14 = 7;
      if (bVar4) {
        iVar14 = 0x1f;
      }
      pbVar25 = pbVar24;
      if (bVar10 != 0) {
        do {
          uVar31 = 0;
          if (bVar7 != 0) {
            do {
              bVar5 = GetBits(auStack_18,4);
              if (local_4 != 0) goto LAB_0010c21c;
              iVar17 = 0;
              do {
                iVar16 = GetBits(auStack_18,uVar15);
                iVar17 = iVar17 + iVar16;
              } while (iVar16 == iVar14);
              uVar31 = uVar31 + iVar17;
              if (iVar17 != 0) {
                pbVar32 = pbVar25;
                do {
                  pbVar19 = pbVar32 + 1;
                  *pbVar32 = bVar5;
                  pbVar32 = pbVar19;
                } while (pbVar19 != pbVar25 + (ulong)(iVar17 - 1) + 1);
                pbVar25 = pbVar25 + (ulong)(iVar17 - 1) + 1;
              }
            } while (bVar7 != uVar31 && (int)uVar31 <= (int)(uint)bVar7);
            if (bVar7 != uVar31) goto LAB_0010c21c;
          }
          uVar30 = uVar30 + 1;
        } while (bVar10 != uVar30);
        sVar23 = sVar12 + -0x15a;
        iVar14 = (uint)*(byte *)((long)local_40 + 0x31) * (uint)*(byte *)((long)local_40 + 3);
        if (iVar14 != 0) {
          lVar26 = lVar22 + lVar18 * 0xf0 + 0x8f6;
          bVar4 = true;
          sVar29 = 0;
          pbVar25 = pbVar24;
          do {
            while( true ) {
              pbVar32 = pbVar25 + 1;
              bVar10 = *pbVar25;
              pbVar25 = pbVar32;
              if (1 < bVar10 - 0xe) break;
              sVar13 = FUN_0010bc10(auStack_18);
              sVar29 = sVar29 + sVar13;
              *(short *)(lVar26 + -2) = sVar29;
LAB_0010c080:
              lVar26 = lVar26 + 2;
              if (pbVar32 == pbVar24 + (ulong)(iVar14 - 1) + 1) goto LAB_0010c0cc;
            }
            if (bVar10 != 0xd) {
              if (bVar10 - 1 < 0xb) {
                sVar13 = FUN_0010bc10(auStack_18);
                sVar12 = sVar12 + sVar13;
                *(short *)(lVar26 + -2) = sVar12;
              }
              else {
                *(undefined2 *)(lVar26 + -2) = 0;
              }
              goto LAB_0010c080;
            }
            if (bVar4) {
              sVar13 = GetBits(auStack_18,9);
            }
            else {
              sVar13 = FUN_0010bc10(auStack_18);
            }
            sVar23 = sVar23 + sVar13;
            *(short *)(lVar26 + -2) = sVar23;
            bVar4 = false;
            lVar26 = lVar26 + 2;
          } while (pbVar32 != pbVar24 + (ulong)(iVar14 - 1) + 1);
        }
      }
LAB_0010c0cc:
      cVar6 = GetBits(auStack_18,1);
      lVar26 = lVar22 + lVar18 * 0xb;
      *(char *)(lVar26 + 0xbec) = cVar6;
      if (cVar6 != '\0') {
        cVar6 = GetBits(auStack_18,2);
        *(char *)(lVar26 + 0xbed) = cVar6 + '\x01';
        uVar9 = GetBits(auStack_18,6);
        *(undefined1 *)(lVar26 + 0xbee) = uVar9;
        if (*(char *)(lVar26 + 0xbed) != '\0') {
          iVar14 = 0;
          puVar28 = (undefined1 *)(lVar22 + (long)param_5 * 0xb + 0xbef);
          do {
            iVar14 = iVar14 + 1;
            uVar9 = GetBits(auStack_18,5);
            *puVar28 = uVar9;
            uVar9 = GetBits(auStack_18,4);
            puVar28[4] = uVar9;
            puVar28 = puVar28 + 1;
          } while (iVar14 < (int)(uint)*(byte *)(lVar26 + 0xbed));
        }
      }
      cVar6 = GetBits(auStack_18,1);
      lVar21 = lVar18 * 0x65;
      lVar26 = lVar22 + lVar21;
      *(char *)(lVar26 + 0xc02) = cVar6;
      if (cVar6 != '\0') {
        lVar1 = lVar22 + lVar21 + 0xc20;
        lVar21 = lVar22 + lVar21 + 0xc10;
        pbVar24 = (byte *)(lVar1 + 0xb);
        puVar33 = (undefined1 *)(lVar21 + 3);
        puVar28 = (undefined1 *)(lVar1 + 3);
        pbVar25 = (byte *)(lVar21 + 0xb);
        if (*(char *)((long)local_40 + 1) == '\x02') {
          pbVar32 = (byte *)(lVar22 + (long)param_5 * 0x65 + 0xc0b);
          do {
            bVar10 = GetBits(auStack_18,1);
            pbVar32[-8] = bVar10;
            puVar27 = puVar28;
            if (bVar10 != 0) {
              cVar6 = GetBits(auStack_18,1);
              *pbVar32 = cVar6 + 3;
              uVar9 = GetBits(auStack_18,4);
              *puVar33 = uVar9;
              bVar10 = GetBits(auStack_18,3);
              *pbVar25 = bVar10;
              if (bVar10 != 0) {
                puVar27 = puVar28 + 1;
                uVar9 = GetBits(auStack_18,1);
                *puVar28 = uVar9;
                iVar17 = GetBits(auStack_18,1);
                bVar10 = *pbVar32;
                iVar14 = ((uint)bVar10 - iVar17) + -2;
                bVar7 = local_28[iVar14];
                bVar5 = local_20[iVar14];
                if (*pbVar25 != 0) {
                  pbVar19 = pbVar24;
                  do {
                    bVar11 = GetBits(auStack_18,(uint)bVar10 - iVar17);
                    if ((bVar7 & bVar11) != 0) {
                      bVar11 = bVar5 | bVar11;
                    }
                    pbVar34 = pbVar19 + 1;
                    *pbVar19 = bVar11;
                    pbVar19 = pbVar34;
                  } while ((int)pbVar34 - (int)pbVar24 < (int)(uint)*pbVar25);
                  pbVar24 = pbVar34;
                }
              }
              puVar33 = puVar33 + 1;
              pbVar25 = pbVar25 + 1;
            }
            pbVar32 = pbVar32 + 1;
            puVar28 = puVar27;
          } while (pbVar32 != (byte *)(lVar22 + (long)param_5 * 0x65 + 0xc13));
        }
        else {
          cVar6 = GetBits(auStack_18,2);
          *(char *)(lVar26 + 0xc03) = cVar6;
          if (cVar6 != '\0') {
            cVar6 = GetBits(auStack_18,1);
            *(char *)(lVar26 + 0xc0b) = cVar6 + '\x03';
            if (*(char *)(lVar26 + 0xc03) != '\0') {
              puVar27 = puVar33;
              do {
                uVar9 = GetBits(auStack_18,6);
                *puVar27 = uVar9;
                bVar10 = GetBits(auStack_18,5);
                *pbVar25 = bVar10;
                if (bVar10 != 0) {
                  uVar9 = GetBits(auStack_18,1);
                  *puVar28 = uVar9;
                  puVar28 = puVar28 + 1;
                  iVar17 = GetBits(auStack_18,1);
                  iVar17 = (uint)*(byte *)(lVar26 + 0xc0b) - iVar17;
                  iVar14 = iVar17 + -2;
                  bVar10 = local_28[iVar14];
                  bVar7 = local_20[iVar14];
                  if (*pbVar25 != 0) {
                    pbVar32 = pbVar24;
                    do {
                      bVar5 = GetBits(auStack_18,iVar17);
                      if ((bVar10 & bVar5) != 0) {
                        bVar5 = bVar7 | bVar5;
                      }
                      pbVar19 = pbVar32 + 1;
                      *pbVar32 = bVar5;
                      pbVar32 = pbVar19;
                    } while ((int)pbVar19 - (int)pbVar24 < (int)(uint)*pbVar25);
                    pbVar24 = pbVar19;
                  }
                }
                puVar27 = puVar27 + 1;
                pbVar25 = pbVar25 + 1;
              } while ((int)puVar27 - (int)puVar33 < (int)(uint)*(byte *)(lVar26 + 0xc03));
            }
          }
        }
      }
      cVar6 = GetBits(auStack_18,1);
      lVar26 = lVar22 + lVar18 * 0x16a;
      *(char *)(lVar26 + 0xd6c) = cVar6;
      if (cVar6 != '\0') {
        bVar10 = *(byte *)((long)local_40 + 1);
        cVar6 = GetBits(auStack_18,2);
        *(char *)(lVar26 + 0xd6d) = cVar6;
        lVar21 = (long)(int)(uint)bVar10 * 3;
        bVar10 = (&DAT_00115d58)[lVar21];
        uVar9 = (&DAT_00115d59)[lVar21];
        uVar2 = (&DAT_00115d5a)[lVar21];
        if (cVar6 != '\0') {
          local_50 = 1;
          local_48 = (byte *)(lVar22 + (long)param_5 * 0x16a + 0xd76);
          local_40 = (undefined1 *)(lVar22 + (long)param_5 * 0x16a + 0xdbe);
          do {
            if (bVar10 != 0) {
              uVar30 = 0;
              pbVar24 = local_48;
              puVar28 = local_40;
              do {
                bVar7 = GetBits(auStack_18,3);
                *pbVar24 = bVar7;
                if (bVar7 != 0) {
                  uVar3 = uVar2;
                  if (uVar30 == 0) {
                    uVar3 = uVar9;
                  }
                  iVar14 = 0;
                  puVar33 = puVar28;
                  do {
                    iVar14 = iVar14 + 1;
                    uVar8 = GetBits(auStack_18,4);
                    *puVar33 = uVar8;
                    uVar8 = GetBits(auStack_18,uVar3);
                    puVar33[0xa8] = uVar8;
                    puVar33 = puVar33 + 1;
                  } while (iVar14 < (int)(uint)*pbVar24);
                }
                uVar30 = uVar30 + 1;
                pbVar24 = pbVar24 + 1;
                puVar28 = puVar28 + 7;
              } while (bVar10 != uVar30);
            }
            local_48 = local_48 + 8;
            local_50 = local_50 + 1;
            local_40 = local_40 + 0x38;
          } while (local_50 <= (int)(uint)*(byte *)(lVar26 + 0xd6d));
        }
      }
      if (*(char *)(local_88 + 1) == '\x02') {
        iVar14 = DecSpectrumShort(lVar22,auStack_18,param_5);
      }
      else {
        iVar14 = DecSpectrumLong(lVar22,auStack_18,param_5);
      }
      if (iVar14 == 0) {
        iVar14 = CalcBitsUsed(auStack_18,*param_2,*param_3);
        uVar30 = *param_3;
        *param_2 = *param_2 + (long)((int)(iVar14 + uVar30) >> 3);
        *param_3 = iVar14 + uVar30 & 7;
        *param_4 = *param_4 - iVar14;
        uVar30 = *(uint *)(param_1 + 0x13);
        *(undefined4 *)((long)param_1 + lVar18 * 4 + 0x74) = 0;
        *(uint *)(param_1 + 0x13) = uVar30 | *(byte *)(lVar22 + lVar18 * 0x65 + 0xc02);
        return 0;
      }
    }
LAB_0010c21c:
    uVar20 = 0xffffffe9;
  }
  return uVar20;
}

