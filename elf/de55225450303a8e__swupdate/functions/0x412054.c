// 功能：功能未能确认；可见对 strcpy、snprintf 的调用。
// rea decompile_all
// name: FUN_00412054
// address: 0x412054
// body: available
// range: 0x412054-0x412603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00412054(void)

{
  undefined4 *__dest;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  void *pvVar8;
  char *__nptr;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char *pcStack_8e0;
  undefined1 auStack_8d8 [4];
  int local_8d4;
  int local_8d0;
  undefined1 auStack_8c0 [4];
  int local_8bc;
  char local_868 [104];
  char acStack_800 [2048];
  
  lVar6 = FUN_00408624();
  lVar15 = *(long *)(lVar6 + 8);
  if (lVar15 == 0) {
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
        strcpy(acStack_800,"ERROR : MTD is not present on the target");
      }
      else {
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : MTD is not present on the target",
                 "corelib/mtd-interface.c","scan_mtd_devices",0x187);
      }
      FUN_0040a164(4,0,1,acStack_800);
    }
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0041b728(lVar15,lVar6 + 0x28);
    if (iVar2 == 0) {
      pvVar8 = calloc((long)(*(int *)(lVar6 + 0x30) + 1),0x188);
      *(void **)(lVar6 + 0x38) = pvVar8;
      bVar1 = false;
      if (pvVar8 != (void *)0x0) {
        do {
          local_868[0] = '\0';
          local_868[1] = '\0';
          local_868[2] = '\0';
          local_868[3] = '\0';
          local_868[4] = '\0';
          local_868[5] = '\0';
          local_868[6] = '\0';
          local_868[7] = '\0';
          local_868[8] = '\0';
          local_868[9] = '\0';
          local_868[10] = '\0';
          local_868[0xb] = '\0';
          local_868[0xc] = '\0';
          local_868[0xd] = '\0';
          local_868[0xe] = '\0';
          local_868[0xf] = '\0';
          local_868[0x10] = '\0';
          local_868[0x11] = '\0';
          local_868[0x12] = '\0';
          local_868[0x13] = '\0';
          local_868[0x14] = '\0';
          local_868[0x15] = '\0';
          local_868[0x16] = '\0';
          local_868[0x17] = '\0';
          local_868[0x18] = '\0';
          local_868[0x19] = '\0';
          local_868[0x1a] = '\0';
          local_868[0x1b] = '\0';
          local_868[0x1c] = '\0';
          local_868[0x1d] = '\0';
          local_868[0x1e] = '\0';
          local_868[0x1f] = '\0';
          local_868[0x20] = '\0';
          local_868[0x21] = '\0';
          local_868[0x22] = '\0';
          local_868[0x23] = '\0';
          local_868[0x24] = '\0';
          local_868[0x25] = '\0';
          local_868[0x26] = '\0';
          local_868[0x27] = '\0';
          local_868[0x28] = '\0';
          local_868[0x29] = '\0';
          local_868[0x2a] = '\0';
          local_868[0x2b] = '\0';
          local_868[0x2c] = '\0';
          local_868[0x2d] = '\0';
          local_868[0x2e] = '\0';
          local_868[0x2f] = '\0';
          local_868[0x30] = '\0';
          local_868[0x31] = '\0';
          local_868[0x32] = '\0';
          local_868[0x33] = '\0';
          local_868[0x34] = '\0';
          local_868[0x35] = '\0';
          local_868[0x36] = '\0';
          local_868[0x37] = '\0';
          local_868[0x38] = '\0';
          local_868[0x39] = '\0';
          local_868[0x3a] = '\0';
          local_868[0x3b] = '\0';
          local_868[0x3c] = '\0';
          local_868[0x3d] = '\0';
          local_868[0x3e] = '\0';
          local_868[0x3f] = '\0';
          local_868[0x40] = '\0';
          local_868[0x41] = '\0';
          local_868[0x42] = '\0';
          local_868[0x43] = '\0';
          local_868[0x44] = '\0';
          local_868[0x45] = '\0';
          local_868[0x46] = '\0';
          local_868[0x47] = '\0';
          local_868[0x48] = '\0';
          local_868[0x49] = '\0';
          local_868[0x4a] = '\0';
          local_868[0x4b] = '\0';
          local_868[0x4c] = '\0';
          local_868[0x4d] = '\0';
          local_868[0x4e] = '\0';
          local_868[0x4f] = '\0';
          local_868[0x50] = '\0';
          local_868[0x51] = '\0';
          local_868[0x52] = '\0';
          local_868[0x53] = '\0';
          local_868[0x54] = '\0';
          local_868[0x55] = '\0';
          local_868[0x56] = '\0';
          local_868[0x57] = '\0';
          local_868[0x58] = '\0';
          local_868[0x59] = '\0';
          local_868[0x5a] = '\0';
          local_868[0x5b] = '\0';
          local_868[0x5c] = '\0';
          local_868[0x5d] = '\0';
          local_868[0x5e] = '\0';
          local_868[0x5f] = '\0';
          local_868[0x60] = '\0';
          local_868[0x61] = '\0';
          local_868[0x62] = '\0';
          local_868[99] = '\0';
          if (bVar1) {
            uVar13 = 0;
          }
          else {
            if (DAT_0043a461 != '\0') {
              strncpy(local_868,&DAT_0043a461,100);
            }
            uVar13 = 1;
          }
          __nptr = strtok_r(local_868," ",&pcStack_8e0);
          if (__nptr != (char *)0x0) {
            piVar7 = __errno_location();
            *piVar7 = 0;
            while (uVar9 = strtoul(__nptr,(char **)0x0,10), *piVar7 == 0) {
              FUN_00411738(uVar9,lVar6,uVar13);
              __nptr = strtok_r((char *)0x0," ",&pcStack_8e0);
              if (__nptr == (char *)0x0) break;
              *piVar7 = 0;
            }
          }
          if (bVar1) {
            iVar2 = *(int *)(lVar6 + 0x2c);
            lVar14 = (long)iVar2 * 0x188;
            for (; iVar2 <= *(int *)(lVar6 + 0x30); iVar2 = iVar2 + 1) {
              *(undefined8 *)(*(long *)(lVar6 + 0x38) + lVar14 + 0x58) = 0;
              iVar4 = FUN_0041b6a0(lVar15,iVar2);
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_0041b740(lVar15,iVar2,*(long *)(lVar6 + 0x38) + lVar14 + 0x78),
                  iVar4 != 0)) && (4 < DAT_004374f8)) {
                snprintf(acStack_800,0x800,"[%s] : No information from MTD%d","scan_mtd_devices",
                         iVar2);
                FUN_0040a164(2,0,5,acStack_800);
              }
              lVar14 = lVar14 + 0x188;
            }
            plVar10 = (long *)FUN_00408624();
            lVar15 = *plVar10;
            if ((lVar15 != 0) && (iVar2 = FUN_00419024(lVar15,auStack_8d8), iVar2 == 0)) {
              for (iVar2 = local_8d4; iVar2 <= local_8d0; iVar2 = iVar2 + 1) {
                iVar4 = FUN_00419a28(lVar15,iVar2,auStack_8c0);
                if (iVar4 != -1) {
                  lVar16 = plVar10[7];
                  lVar14 = (long)local_8bc;
                  __dest = (undefined4 *)(lVar16 + lVar14 * 0x188);
                  if ((-1 < local_8bc) && (__dest[0x5e] == 0)) {
                    memcpy(__dest,auStack_8c0,0x58);
                    puVar11 = (undefined8 *)FUN_00408624();
                    uVar13 = *puVar11;
                    for (iVar4 = __dest[3]; iVar4 <= (int)__dest[4]; iVar4 = iVar4 + 1) {
                      pvVar8 = calloc(1,200);
                      if (pvVar8 == (void *)0x0) {
                        if (0 < DAT_004374f8) {
                          if (DAT_004374f8 < 4) {
                            strcpy(acStack_800,"ERROR : No memory: malloc failed");
                          }
                          else {
                            snprintf(acStack_800,0x800,
                                     "ERROR %s : %s : %d : No memory: malloc failed",
                                     "corelib/mtd-interface.c","scan_ubi_volumes",0xff);
                          }
LAB_004124cc:
                          FUN_0040a164(4,0,1,acStack_800);
                        }
                        goto LAB_004124e0;
                      }
                      iVar5 = FUN_00419f4c(uVar13,*__dest,iVar4,pvVar8);
                      if (iVar5 == -1) {
                        piVar7 = __errno_location();
                        if (*piVar7 != 2 && *piVar7 != 0x13) {
                          if (0 < DAT_004374f8) {
                            iVar5 = *(int *)(lVar16 + lVar14 * 0x188);
                            if (DAT_004374f8 < 4) {
                              snprintf(acStack_800,0x800,
                                       "ERROR : libubi failed to probe volume %d on ubi%d",iVar4,
                                       iVar5);
                            }
                            else {
                              snprintf(acStack_800,0x800,
                                       "ERROR %s : %s : %d : libubi failed to probe volume %d on ubi%d"
                                       ,"corelib/mtd-interface.c","scan_ubi_volumes",0x10a,iVar4,
                                       iVar5);
                            }
                            goto LAB_004124cc;
                          }
                          goto LAB_004124e0;
                        }
                      }
                      else {
                        lVar12 = *(long *)(__dest + 0x16);
                        *(long *)((long)pvVar8 + 0xb8) = lVar12;
                        if (lVar12 != 0) {
                          *(long *)(lVar12 + 0xc0) = (long)pvVar8 + 0xb8;
                        }
                        *(void **)(__dest + 0x16) = pvVar8;
                        *(undefined4 **)((long)pvVar8 + 0xc0) = __dest + 0x16;
                        if (4 < DAT_004374f8) {
                          snprintf(acStack_800,0x800,"[%s] : mtd%d:\tVolume found : \t%s",
                                   "scan_ubi_volumes",__dest[1],(char *)((long)pvVar8 + 0x34));
                          FUN_0040a164(2,0,5,acStack_800);
                        }
                      }
                    }
                    __dest[0x60] = 1;
                  }
                }
LAB_004124e0:
              }
            }
            return *(undefined4 *)(lVar6 + 0x28);
          }
          bVar1 = true;
        } while( true );
      }
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          strcpy(acStack_800,"ERROR : No enough memory for MTD structures");
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : No enough memory for MTD structures",
                   "corelib/mtd-interface.c","scan_mtd_devices",0x196);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
      uVar3 = 0xfffffff4;
    }
    else {
      piVar7 = __errno_location();
      if ((*piVar7 == 0x13) && (0 < DAT_004374f8)) {
        if (DAT_004374f8 < 4) {
          strcpy(acStack_800,"ERROR : MTD is not present on the board");
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : MTD is not present on the board",
                   "corelib/mtd-interface.c","scan_mtd_devices",0x18d);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

