// 功能：功能未能确认；可见对 __errno_location、memcmp 的调用。
// rea decompile_all
// name: FUN_00115a2c
// address: 0x115a2c
// body: available
// range: 0x115a2c-0x11627f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00115a2c(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  FILE *pFVar5;
  int iVar6;
  __pid_t _Var7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *__s1;
  int *piVar13;
  byte *pbVar14;
  char *pcVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  int extraout_w1;
  byte *pbVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  undefined1 auVar27 [16];
  char acStack_28 [40];
  
  __s1 = (void *)FUN_0011015c(param_1,0);
  if (__s1 == (void *)0x0) {
    piVar13 = __errno_location();
    if (*piVar13 != 0) {
      return -*piVar13;
    }
  }
  else {
    iVar6 = memcmp(__s1,&DAT_00137ba3,4);
    pFVar5 = _stderr;
    if (iVar6 != 0) {
      pbVar23 = (byte *)((long)__s1 + 0x1be);
      pbVar14 = pbVar23;
      do {
        if ((*pbVar14 & 0x7f) != 0) {
          if ((DAT_00150b0c >> 8 & 1) == 0) {
            return 1;
          }
          _Var7 = getpid();
          fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
          pcVar15 = "missing boot indicator -- ignore";
          goto LAB_00115b0c;
        }
        pbVar14 = pbVar14 + 0x10;
      } while (pbVar14 != (byte *)((long)__s1 + 0x1fe));
      do {
        if (pbVar23[4] == 0xee) {
          if ((DAT_00150b0c >> 8 & 1) == 0) {
            return 1;
          }
          _Var7 = getpid();
          fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
          pcVar15 = "probably GPT -- ignore";
          goto LAB_00115b0c;
        }
        pbVar23 = pbVar23 + 0x10;
      } while (pbVar23 != pbVar14);
      iVar6 = FUN_0012167c(param_1);
      pFVar5 = _stderr;
      if (iVar6 != 1) {
        lVar16 = FUN_00110824(param_1,"TYPE");
        if (((lVar16 != 0) && (*(char **)(lVar16 + 8) != (char *)0x0)) &&
           (iVar6 = strcmp(*(char **)(lVar16 + 8),"LVM2_member"), iVar6 == 0)) {
          lVar16 = (long)__s1 + 0x1ca;
          lVar18 = (long)__s1 + 0x20a;
          iVar6 = 0;
          do {
            iVar8 = FUN_00115970(lVar16,iVar6);
            pFVar5 = _stderr;
            lVar16 = lVar16 + 0x10;
            iVar6 = extraout_w1;
            if (iVar8 != 0) {
              iVar6 = extraout_w1 + 1;
            }
          } while (lVar18 != lVar16);
          if (iVar6 == 0) {
            if ((DAT_00150b0c >> 8 & 1) == 0) {
              return 1;
            }
            _Var7 = getpid();
            fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
            pcVar15 = "empty MBR on LVM device -- ignore";
LAB_00115b0c:
            FUN_00115978(pcVar15);
            return 1;
          }
        }
        FUN_00111a1c(param_1,0x1be,0x42);
        uVar9 = FUN_00115970((long)__s1 + 0x1b8);
        if (uVar9 != 0) {
          snprintf(acStack_28,0x25,"%08x",(ulong)uVar9);
        }
        iVar6 = FUN_00117774(param_1);
        if (iVar6 == 0) {
          lVar16 = FUN_00117344(param_1);
          if (lVar16 == 0) {
            return 1;
          }
          uVar17 = blkid_probe_get_sectorsize(param_1);
          uVar17 = uVar17 >> 9;
          uVar24 = (uint)uVar17 & 0x7fffff;
          lVar18 = FUN_00117540(lVar16,&DAT_001391f5,0x1be);
          if (lVar18 == 0) {
            return -0xc;
          }
          if (uVar9 != 0) {
            FUN_00117d0c(lVar18,acStack_28);
          }
          lVar21 = (long)__s1 + 0x1c6;
          lVar25 = lVar21;
          do {
            auVar27 = FUN_00115970(lVar25);
            iVar8 = auVar27._0_4_;
            iVar6 = FUN_00115970(lVar25 + 4,auVar27._8_8_,auVar27._0_8_ & 0xffffffff);
            if (uVar24 * iVar6 == 0) {
              FUN_0011761c(lVar16);
            }
            else {
              lVar22 = FUN_0011763c(lVar16,lVar18,uVar24 * iVar8,uVar24 * iVar6);
              if (lVar22 == 0) {
                return -0xc;
              }
              FUN_00117e68(lVar22,*(undefined1 *)(lVar25 + -4));
              FUN_00118658(lVar22,*(undefined1 *)(lVar25 + -8));
              FUN_00118050(lVar22);
            }
            lVar25 = lVar25 + 0x10;
          } while (lVar25 != (long)__s1 + 0x206);
          FUN_00117604(lVar16,5);
          do {
            iVar6 = FUN_00115970(lVar21);
            iVar8 = FUN_00115970(lVar21 + 4);
            uVar9 = uVar24 * iVar8;
            if ((uVar9 != 0) && (iVar8 = FUN_00115a14(*(undefined1 *)(lVar21 + -4)), iVar8 != 0)) {
              uVar19 = FUN_00117344(param_1);
              pFVar5 = _stderr;
              uVar2 = uVar24 * iVar6;
              if ((DAT_00150b0c >> 8 & 1) == 0) {
                if (uVar2 != 0) goto LAB_00116230;
              }
              else {
                _Var7 = getpid();
                fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
                uVar3 = 0;
                if ((uVar17 & 0x7fffff) != 0) {
                  uVar3 = uVar9 / uVar24;
                }
                uVar4 = 0;
                if ((uVar17 & 0x7fffff) != 0) {
                  uVar4 = uVar2 / uVar24;
                }
                FUN_00115978("parse EBR [start=%d, size=%d]",uVar4,uVar3);
                pFVar5 = _stderr;
                if (uVar2 != 0) {
LAB_00116230:
                  iVar6 = 0;
                  uVar4 = uVar9;
                  uVar3 = uVar2;
LAB_00116248:
                  iVar6 = iVar6 + 1;
                  if (iVar6 < 0x65) {
                    lVar22 = FUN_0011015c(param_1,uVar3);
                    if (lVar22 == 0) {
                      piVar13 = __errno_location();
                      if (*piVar13 == 1) {
                        return 1;
                      }
                    }
                    else if ((*(char *)(lVar22 + 0x1fe) == 'U') &&
                            (*(char *)(lVar22 + 0x1ff) == -0x56)) {
                      lVar22 = lVar22 + 0x1c6;
                      iVar8 = 0;
                      lVar26 = lVar22;
                      do {
                        iVar10 = FUN_00115970(lVar26);
                        iVar12 = FUN_00115970(lVar26 + 4);
                        iVar12 = uVar24 * iVar12;
                        if ((iVar12 != 0) &&
                           (iVar11 = FUN_00115a14(*(undefined1 *)(lVar26 + -4)), iVar11 == 0)) {
                          uVar1 = uVar3 + uVar24 * iVar10;
                          if ((iVar8 < 2) ||
                             (((uVar24 * iVar10 + iVar12 <= uVar4 && (uVar2 <= uVar1)) &&
                              (iVar12 + uVar1 <= uVar2 + uVar9)))) {
                            lVar20 = FUN_0011813c(uVar19,uVar1);
                            pFVar5 = _stderr;
                            if (lVar20 == 0) {
                              lVar20 = FUN_0011763c(uVar19,lVar18,uVar1,iVar12);
                              if (lVar20 == 0) goto LAB_00115e80;
                              FUN_00117e68(lVar20,*(undefined1 *)(lVar26 + -4));
                              FUN_00118658(lVar20,*(undefined1 *)(lVar26 + -8));
                              FUN_00118050(lVar20);
                              iVar6 = 0;
                            }
                            else if ((DAT_00150b0c >> 8 & 1) != 0) {
                              _Var7 = getpid();
                              fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
                              FUN_00115978("#%d: EBR duplicate data partition [abs start=%u] -- ignore"
                                           ,iVar8 + 1,uVar1);
                            }
                          }
                        }
                        iVar8 = iVar8 + 1;
                        lVar26 = lVar26 + 0x10;
                      } while (iVar8 != 4);
                      iVar8 = 4;
                      do {
                        iVar12 = FUN_00115970(lVar22);
                        iVar10 = FUN_00115970(lVar22 + 4);
                        uVar4 = uVar24 * iVar10;
                        if ((uVar4 != 0) &&
                           (iVar10 = FUN_00115a14(*(undefined1 *)(lVar22 + -4)), pFVar5 = _stderr,
                           iVar10 != 0)) {
                          if (uVar24 * iVar12 != 0) goto LAB_00116220;
                          if ((DAT_00150b0c >> 8 & 1) != 0) {
                            _Var7 = getpid();
                            fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
                            FUN_00115978("#%d: EBR link offset is zero -- ignore",5 - iVar8);
                          }
                        }
                        lVar22 = lVar22 + 0x10;
                        iVar8 = iVar8 + -1;
                        if (iVar8 == 0) break;
                      } while( true );
                    }
                  }
                  goto LAB_00115e80;
                }
                if ((DAT_00150b0c >> 8 & 1) != 0) {
                  _Var7 = getpid();
                  fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
                  FUN_00115978("Bad offset in primary extended partition -- ignore");
                }
              }
            }
LAB_00115e80:
            lVar21 = lVar21 + 0x10;
          } while (lVar21 != lVar25);
          iVar6 = FUN_0010fa5c(param_1);
          if (iVar6 == 0) {
            iVar8 = blkid_partlist_numof_partitions(lVar16);
            pFVar5 = _stderr;
            iVar6 = 0;
            if ((DAT_00150b0c >> 8 & 1) != 0) {
              _Var7 = getpid();
              fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
              FUN_00115978("checking for subtypes");
            }
            for (; iVar6 < iVar8; iVar6 = iVar6 + 1) {
              lVar18 = blkid_partlist_get_partition(lVar16,iVar6);
              if (((lVar18 != 0) && (lVar21 = blkid_partition_get_size(), lVar21 != 0)) &&
                 ((iVar12 = blkid_partition_is_extended(lVar18), iVar12 == 0 &&
                  (iVar12 = blkid_partition_is_logical(lVar18), iVar12 == 0)))) {
                iVar12 = blkid_partition_get_type(lVar18);
                if (iVar12 == 0xa5) {
                  lVar21 = 0;
                }
                else if (iVar12 == 0xa9) {
                  lVar21 = 1;
                }
                else if (iVar12 == 0xa6) {
                  lVar21 = 2;
                }
                else if (iVar12 == 99) {
                  lVar21 = 3;
                }
                else if (iVar12 == 0x82) {
                  lVar21 = 4;
                }
                else {
                  if (iVar12 != 0x81) goto LAB_00115f1c;
                  lVar21 = 5;
                }
                iVar12 = FUN_001177cc(param_1,lVar18,(&PTR_PTR_0014fba8)[lVar21 * 2]);
                if (iVar12 < 0) {
                  return iVar12;
                }
              }
LAB_00115f1c:
            }
          }
        }
        else if (uVar9 != 0) {
          FUN_00117df0(param_1,acStack_28);
        }
        return 0;
      }
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var7 = getpid();
        fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
        FUN_00115978("probably FAT -- ignore");
        return 1;
      }
    }
  }
  return 1;
LAB_00116220:
  uVar3 = uVar2 + uVar24 * iVar12;
  goto LAB_00116248;
}

