// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0016f470
// address: 0x16f470
// body: available
// range: 0x16f470-0x16f7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016f470(long param_1)

{
  bool bVar1;
  byte *pbVar2;
  ulong uVar3;
  char *pcVar4;
  long *plVar5;
  byte *pbVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  short sVar10;
  short sVar11;
  short *psVar12;
  short sVar13;
  undefined8 uVar14;
  void *__dest;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  byte *pbVar20;
  short *psVar21;
  short *psVar22;
  long *plVar23;
  byte *pbVar24;
  long lVar25;
  int iVar26;
  char *pcVar27;
  ulong uVar28;
  ulong local_8;
  
  sVar10 = *(short *)(param_1 + 0x3c);
  lVar25 = *(long *)(param_1 + 0x18);
  pcVar4 = *(char **)(param_1 + 0x158);
  pbVar6 = *(byte **)(param_1 + 0x160);
  iVar26 = (int)sVar10;
  if (sVar10 != 0) {
    if ((*(uint *)(lVar25 + 0xc) <
         (uint)((int)*(short *)(lVar25 + 0x18) + (int)*(short *)(lVar25 + 0x60) + (int)sVar10)) &&
       (uVar14 = FUN_00143130(lVar25,0,iVar26), (int)uVar14 != 0)) {
      return uVar14;
    }
    if (0xffe < sVar10) {
      return 0x14;
    }
  }
  lVar18 = (long)((sVar10 + 1) * 2);
  if (pcVar4 + lVar18 <= pbVar6) {
    cVar7 = *pcVar4;
    psVar21 = *(short **)(lVar25 + 0x78);
    sVar13 = CONCAT11(cVar7,pcVar4[1]);
    if (0 < iVar26) {
      *psVar21 = sVar13;
    }
    if (-1 < cVar7) {
      psVar12 = psVar21;
      do {
        psVar22 = psVar12 + 1;
        pcVar27 = pcVar4 + 2;
        if ((short *)((long)psVar21 + lVar18 + -2) <= psVar22) {
          if (iVar26 < 1) {
            iVar26 = 0;
          }
          else {
            iVar26 = *psVar12 + 1;
            if (iVar26 < 0) {
              return 0x14;
            }
          }
          if ((*(uint *)(lVar25 + 8) <
               (uint)((int)*(short *)(lVar25 + 0x1a) + (int)*(short *)(lVar25 + 0x62) + iVar26 + 4))
             && (uVar14 = FUN_00143130(lVar25,iVar26 + 4,0), (int)uVar14 != 0)) {
            return uVar14;
          }
          lVar18 = *(long *)(param_1 + 0x10);
          pbVar24 = (byte *)(pcVar4 + 4);
          *(undefined8 *)(lVar18 + 0x100) = 0;
          *(undefined8 *)(lVar18 + 0x108) = 0;
          if (pbVar6 < pbVar24) {
            return 0x14;
          }
          cVar7 = pcVar4[3];
          cVar8 = *pcVar27;
          uVar28 = (ulong)(uint)CONCAT11(cVar8,cVar7);
          if (((uint)*(undefined8 *)(param_1 + 0x20) >> 1 & 1) == 0) {
            if ((long)pbVar6 - (long)pbVar24 < (long)uVar28) {
              return 0x16;
            }
            lVar18 = *(long *)(param_1 + 0x110);
            local_8 = (ulong)*(uint *)(lVar18 + 0x2b8);
            uVar14 = FUN_0016ec94(*(undefined8 *)(lVar18 + 0x10),&local_8,1,lVar18 + 0x2c0,uVar28);
            lVar18 = *(long *)(param_1 + 0x110);
            *(uint *)(lVar18 + 0x2b8) = (uint)(ushort)local_8;
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            lVar19 = *(long *)(param_1 + 0x10);
            __dest = *(void **)(lVar18 + 0x2c0);
            *(void **)(lVar19 + 0x100) = __dest;
            *(ulong *)(lVar19 + 0x108) = uVar28;
            if (CONCAT11(cVar8,cVar7) != 0) {
              memcpy(__dest,pbVar24,uVar28);
            }
          }
          pbVar15 = *(byte **)(lVar25 + 0x70);
          lVar18 = (long)iVar26;
          pbVar24 = pbVar24 + uVar28;
          pbVar2 = pbVar15 + lVar18;
          while( true ) {
            pbVar16 = pbVar24;
            while( true ) {
              if (pbVar2 <= pbVar15) {
                if (pbVar6 < pbVar16) {
                  return 0x14;
                }
                plVar5 = *(long **)(lVar25 + 0x68);
                lVar19 = 0;
                plVar23 = plVar5;
                pbVar24 = *(byte **)(lVar25 + 0x70);
                do {
                  if (plVar5 + lVar18 * 2 <= plVar23) {
                    uVar28 = *(ulong *)(lVar25 + 0x68);
                    lVar19 = 0;
                    uVar3 = uVar28 + lVar18 * 0x10;
                    pbVar24 = *(byte **)(lVar25 + 0x70);
                    do {
                      if (uVar3 <= uVar28) {
                        *(short *)(lVar25 + 0x62) = (short)iVar26;
                        *(short *)(lVar25 + 0x60) = sVar10;
                        *(byte **)(param_1 + 0x158) = pbVar16;
                        return 0;
                      }
                      bVar9 = *pbVar24;
                      if ((bVar9 >> 2 & 1) == 0) {
                        if ((bVar9 >> 5 & 1) == 0) {
                          if (pbVar6 < pbVar16 + 2) {
                            return 0x14;
                          }
                          uVar17 = (ulong)CONCAT11(*pbVar16,pbVar16[1]);
                          pbVar16 = pbVar16 + 2;
                        }
                        else {
                          uVar17 = 0;
                        }
                      }
                      else {
                        pbVar2 = pbVar16 + 1;
                        if (pbVar6 < pbVar2) {
                          return 0x14;
                        }
                        uVar17 = (ulong)*pbVar16;
                        pbVar16 = pbVar2;
                        if ((bVar9 >> 5 & 1) == 0) {
                          uVar17 = -uVar17;
                        }
                      }
                      lVar19 = lVar19 + uVar17;
                      *(long *)(uVar28 + 8) = lVar19;
                      *pbVar24 = bVar9 & 1;
                      uVar28 = uVar28 + 0x10;
                      pbVar24 = pbVar24 + 1;
                    } while( true );
                  }
                  bVar9 = *pbVar24;
                  if ((bVar9 >> 1 & 1) == 0) {
                    if ((bVar9 >> 4 & 1) == 0) {
                      if (pbVar6 < pbVar16 + 2) {
                        return 0x14;
                      }
                      uVar28 = (ulong)CONCAT11(*pbVar16,pbVar16[1]);
                      pbVar16 = pbVar16 + 2;
                    }
                    else {
                      uVar28 = 0;
                    }
                  }
                  else {
                    pbVar2 = pbVar16 + 1;
                    if (pbVar6 < pbVar2) {
                      return 0x14;
                    }
                    uVar28 = (ulong)*pbVar16;
                    pbVar16 = pbVar2;
                    if ((bVar9 >> 4 & 1) == 0) {
                      uVar28 = -uVar28;
                    }
                  }
                  lVar19 = lVar19 + uVar28;
                  *plVar23 = lVar19;
                  *pbVar24 = bVar9 & 0xed;
                  plVar23 = plVar23 + 2;
                  pbVar24 = pbVar24 + 1;
                } while( true );
              }
              if (pbVar6 < pbVar16 + 1) {
                return 0x14;
              }
              bVar9 = *pbVar16;
              pbVar20 = pbVar15 + 1;
              *pbVar15 = bVar9;
              if ((bVar9 >> 3 & 1) != 0) break;
              pbVar16 = pbVar16 + 1;
              pbVar15 = pbVar20;
            }
            pbVar24 = pbVar16 + 2;
            if (pbVar6 < pbVar24) {
              return 0x14;
            }
            pbVar15 = pbVar20 + pbVar16[1];
            if (pbVar2 < pbVar15) break;
            for (; pbVar15 != pbVar20; pbVar20 = pbVar20 + 1) {
              *pbVar20 = bVar9;
            }
          }
          return 0x14;
        }
        sVar11 = CONCAT11(*pcVar27,pcVar4[3]);
        *psVar22 = sVar11;
        bVar1 = sVar13 < sVar11;
        pcVar4 = pcVar27;
        psVar12 = psVar22;
        sVar13 = sVar11;
      } while (bVar1);
    }
  }
  return 0x14;
}

