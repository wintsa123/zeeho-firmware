// 功能：功能未能确认；可见对 time、fopen64 的调用。
// rea decompile_all
// name: FUN_0010c8a0
// address: 0x10c8a0
// body: available
// range: 0x10c8a0-0x10d2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010c8a0(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  FILE *pFVar6;
  char *pcVar7;
  DIR *pDVar8;
  dirent64 *pdVar9;
  size_t sVar10;
  char *pcVar11;
  DIR *__dirp;
  time_t tVar12;
  undefined8 uVar13;
  size_t sVar14;
  char *param0;
  FILE *pFVar15;
  char *pcVar16;
  int *piVar17;
  ulonglong uVar18;
  ushort **ppuVar19;
  undefined8 *puVar20;
  undefined **ppuVar21;
  ulong uVar22;
  undefined8 *puVar23;
  uint local_5a0;
  uint uStack_59c;
  uint local_598;
  undefined4 uStack_594;
  int local_590 [2];
  undefined1 *local_588 [2];
  ulonglong local_578 [13];
  undefined1 auStack_510 [136];
  undefined1 auStack_488 [136];
  char acStack_400 [16];
  uint local_3f0;
  ulonglong local_3e0;
  
  local_588[0] = auStack_510;
  local_590[0] = 0;
  local_590[1] = 0;
  local_588[1] = auStack_488;
  if (param_1 == (undefined8 *)0x0) {
    uVar13 = 0xffffffea;
  }
  else {
    if (((*(uint *)(param_1 + 6) >> 1 & 1) == 0) ||
       (tVar12 = time((time_t *)0x0), 199 < tVar12 - param_1[4])) {
      FUN_00112c60(param_1);
      pFVar6 = fopen64("/proc/evms/volumes","re");
      if (pFVar6 != (FILE *)0x0) {
        do {
          do {
            pcVar7 = fgets((char *)local_578,100,pFVar6);
            if (pcVar7 == (char *)0x0) {
              fclose(pFVar6);
              goto LAB_0010c93c;
            }
            iVar4 = sscanf((char *)local_578," %d %d %d %*s %*s %[^\n ]",&local_5a0,&uStack_59c,
                           &local_598,acStack_400);
            pFVar15 = _stderr;
          } while (iVar4 != 4);
          if ((DAT_00150b0c >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar15,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
            FUN_0010c164("Checking partition %s (%d, %d)",acStack_400,local_5a0,uStack_59c);
          }
          uVar18 = gnu_dev_makedev(local_5a0,uStack_59c);
          FUN_0010c4fc(param_1,acStack_400,uVar18,0x1e,param_2,0);
        } while( true );
      }
LAB_0010c93c:
      pDVar8 = opendir("/proc/lvm/VGs");
      pFVar6 = _stderr;
      if (pDVar8 != (DIR *)0x0) {
        if ((DAT_00150b0c >> 5 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
          FUN_0010c164("probing LVM devices under %s","/proc/lvm/VGs");
        }
        while (pdVar9 = readdir64(pDVar8), pdVar9 != (dirent64 *)0x0) {
          pcVar7 = pdVar9->d_name;
          iVar4 = strcmp(pcVar7,".");
          if ((iVar4 != 0) && (iVar4 = strcmp(pcVar7,".."), iVar4 != 0)) {
            sVar10 = strlen(pcVar7);
            pcVar11 = malloc(sVar10 + 0x15);
            if (pcVar11 == (char *)0x0) break;
            sprintf(pcVar11,"%s/%s/LVs","/proc/lvm/VGs",pcVar7);
            __dirp = opendir(pcVar11);
            free(pcVar11);
            if (__dirp != (DIR *)0x0) {
              while (pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0) {
                pcVar11 = pdVar9->d_name;
                iVar4 = strcmp(pcVar11,".");
                if ((iVar4 != 0) && (iVar4 = strcmp(pcVar11,".."), iVar4 != 0)) {
                  sVar10 = strlen(pcVar7);
                  sVar14 = strlen(pcVar11);
                  param0 = malloc(sVar10 + sVar14 + 0x15);
                  if (param0 == (char *)0x0) {
                    closedir(__dirp);
                    goto LAB_0010cb88;
                  }
                  sprintf(param0,"%s/%s/LVs/%s","/proc/lvm/VGs",pcVar7,pcVar11);
                  pFVar6 = _stderr;
                  if ((DAT_00150b0c >> 5 & 1) != 0) {
                    _Var3 = getpid();
                    fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
                    FUN_0010c164("opening %s",param0);
                  }
                  pFVar15 = fopen64(param0,"re");
                  pFVar6 = _stderr;
                  if (pFVar15 == (FILE *)0x0) {
                    if ((DAT_00150b0c >> 5 & 1) != 0) {
                      _Var3 = getpid();
                      fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
                      piVar17 = __errno_location();
                      FUN_0010c164("%s: (%d) %m",param0,*piVar17);
                    }
                    uVar18 = 0;
                  }
                  else {
                    do {
                      pcVar16 = fgets(acStack_400,0x400,pFVar15);
                      if (pcVar16 == (char *)0x0) {
                        uVar18 = 0;
                        goto LAB_0010cd84;
                      }
                      iVar4 = sscanf(acStack_400,"device: %d:%d",(int *)&local_598,(int *)local_578)
                      ;
                    } while (iVar4 != 2);
                    uVar18 = gnu_dev_makedev(local_598,(uint)local_578[0]);
LAB_0010cd84:
                    fclose(pFVar15);
                  }
                  sprintf(param0,"%s/%s",pcVar7,pcVar11);
                  pFVar6 = _stderr;
                  if ((DAT_00150b0c >> 5 & 1) != 0) {
                    _Var3 = getpid();
                    fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
                    FUN_0010c164("LVM dev %s: devno 0x%04X",param0,uVar18 & 0xffffffff);
                  }
                  FUN_0010c4fc(param_1,param0,uVar18,0x14,param_2,0);
                  free(param0);
                }
              }
              closedir(__dirp);
            }
          }
        }
LAB_0010cb88:
        closedir(pDVar8);
      }
      for (ppuVar21 = &PTR_s__devfs_00150768; pFVar6 = _stderr, ppuVar21[-1] != (undefined *)0x0;
          ppuVar21 = ppuVar21 + 1) {
        if ((DAT_00150b0c >> 5 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
          FUN_0010c164("probing UBI volumes under %s",ppuVar21[-1]);
        }
        pDVar8 = opendir(ppuVar21[-1]);
        if (pDVar8 != (DIR *)0x0) {
          while (pdVar9 = readdir64(pDVar8), pdVar9 != (dirent64 *)0x0) {
            pcVar7 = pdVar9->d_name;
            if ((((((pdVar9->d_type & 0xfd) == 0) || (pdVar9->d_type == 10)) &&
                 (iVar4 = strcmp(pcVar7,"."), iVar4 != 0)) &&
                ((iVar4 = strcmp(pcVar7,".."), iVar4 != 0 &&
                 (pcVar11 = strstr(pcVar7,"ubi"), pcVar11 != (char *)0x0)))) &&
               (iVar4 = strcmp(pcVar7,"ubi_ctrl"), iVar4 != 0)) {
              iVar4 = dirfd(pDVar8);
              iVar4 = FUN_00136668(iVar4,pcVar7,acStack_400,0);
              uVar18 = local_3e0;
              if (((iVar4 == 0) && ((local_3f0 & 0xf000) == 0x2000)) &&
                 (uVar5 = gnu_dev_minor(local_3e0), pFVar6 = _stderr, uVar5 != 0)) {
                if ((DAT_00150b0c >> 5 & 1) != 0) {
                  _Var3 = getpid();
                  fprintf(pFVar6,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
                  FUN_0010c164("UBI vol %s/%s: devno 0x%04X",ppuVar21[-1],pcVar7,uVar18 & 0xffffffff
                              );
                }
                FUN_0010c4fc(param_1,pcVar7,uVar18,0x32,param_2,0);
              }
            }
          }
          closedir(pDVar8);
        }
      }
      pFVar6 = fopen64("/proc/partitions","re");
      if (pFVar6 == (FILE *)0x0) {
        return 0xfffffff7;
      }
      pcVar7 = (char *)0x0;
      uVar5 = 0;
      while (pcVar11 = fgets(acStack_400,0x400,pFVar6), pcVar11 != (char *)0x0) {
        uVar1 = uVar5 ^ 1;
        pcVar7 = local_588[(int)uVar1];
        iVar4 = sscanf(acStack_400," %d %d %llu %128[^\n ]",&local_5a0,&uStack_59c,&local_598,pcVar7
                      );
        if (iVar4 == 4) {
          uVar18 = gnu_dev_makedev(local_5a0,uStack_59c);
          local_578[(int)uVar1] = uVar18;
          pFVar15 = _stderr;
          if ((DAT_00150b0c >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar15,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
            FUN_0010c164("read partition name %s",pcVar7);
          }
          sVar10 = strlen(pcVar7);
          local_590[(int)uVar1] = (int)sVar10;
          ppuVar19 = __ctype_b_loc();
          pFVar15 = _stderr;
          if (((*ppuVar19)[pcVar7[(long)(int)sVar10 + -1]] >> 0xb & 1) != 0) {
            if ((DAT_00150b0c >> 5 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar15,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
              FUN_0010c164("partition dev %s, devno 0x%04X",pcVar7,uVar18 & 0xffffffff);
            }
            if (1 < CONCAT44(uStack_594,local_598)) {
              FUN_0010c4fc(param_1,pcVar7,uVar18,0,param_2,0);
            }
            local_590[(int)uVar1] = 0;
          }
          if ((local_590[(int)uVar5] != 0) &&
             (iVar4 = strncmp(local_588[(int)uVar5],pcVar7,(long)local_590[(int)uVar5]),
             pFVar15 = _stderr, iVar4 == 0)) {
            puVar2 = *(undefined8 **)*param_1;
            puVar23 = (undefined8 *)*param_1;
            while (puVar20 = puVar2, param_1 != puVar23) {
              if (puVar23[9] == local_578[(int)uVar5]) {
                if ((DAT_00150b0c >> 5 & 1) != 0) {
                  _Var3 = getpid();
                  fprintf(pFVar15,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
                  FUN_0010c164("freeing %s",puVar23[5]);
                }
                FUN_0010bd7c(puVar23);
                *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 4;
                break;
              }
              puVar2 = (undefined8 *)*puVar20;
              puVar23 = puVar20;
            }
            local_590[(int)uVar5] = 0;
          }
          if (local_590[(int)uVar5] != 0) {
            pcVar11 = local_588[(int)uVar5];
            iVar4 = strncmp(pcVar11,pcVar7,(long)local_590[(int)uVar5]);
            pFVar15 = _stderr;
            if (iVar4 != 0) {
              uVar22 = local_578[(int)uVar5];
              if ((DAT_00150b0c >> 5 & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar15,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
                FUN_0010c164("whole dev %s, devno 0x%04X",pcVar11,uVar22 & 0xffffffff);
              }
              FUN_0010c4fc(param_1,pcVar11,uVar22,0,param_2,0);
              local_590[(int)uVar5] = 0;
            }
          }
        }
        uVar5 = uVar5 ^ 1;
      }
      if (local_590[(int)uVar5] != 0) {
        FUN_0010c4fc(param_1,pcVar7,local_578[(int)uVar5],0,param_2,0);
      }
      fclose(pFVar6);
      FUN_00113850(param_1);
    }
    uVar13 = 0;
  }
  return uVar13;
}

