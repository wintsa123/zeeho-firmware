// 功能：功能未能确认；可见对 realloc、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00104818
// address: 0x104818
// body: available
// range: 0x104818-0x10509f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00104818(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  ssize_t sVar6;
  int *piVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  char *pcVar11;
  long extraout_x8;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  uint uVar20;
  undefined4 local_2410;
  undefined4 local_240c;
  long local_2408;
  glob64_t local_2400 [14];
  uint auStack_2000 [4];
  char acStack_1ff0 [8176];
  
  free(DAT_00117868);
  DAT_00117868 = malloc(0x18);
  if (DAT_00117868 != (void *)0x0) {
    DAT_001178ec = 1;
    DAT_00117860 = 0;
    free(DAT_00117880);
    DAT_00117880 = malloc(0xa0);
    if (DAT_00117880 != (void *)0x0) {
      DAT_001178e8 = 4;
      lVar14 = *(long *)(DAT_00117890 + 0x10);
      DAT_00117878 = 0;
      for (; lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x68)) {
        uVar12 = *(undefined8 *)(lVar14 + 8);
        iVar2 = FUN_001021cc(uVar12);
        if (iVar2 == -1) {
          if (DAT_00117878 == DAT_001178e8) {
            iVar2 = DAT_00117878 << 1;
            pvVar9 = realloc(DAT_00117880,(long)iVar2 * 0x28);
            if (pvVar9 == (void *)0x0) {
              (*DAT_00117250)(0,0xfffffffa,
                              "cannot alloc memory to monitor directory \'%s\' - ignoring",uVar12);
              goto LAB_00104970;
            }
            DAT_00117880 = pvVar9;
            DAT_001178e8 = iVar2;
            if (_Debug != 0) {
              dbgprintf("imfile: increased dir table to %d entries\n",iVar2);
            }
          }
          pvVar9 = DAT_00117880;
          iVar2 = DAT_00117878;
          lVar17 = (long)DAT_00117878 * 0x28;
          *(undefined8 *)((long)DAT_00117880 + lVar17) = uVar12;
          pvVar8 = malloc(0x10);
          *(void **)((long)pvVar9 + lVar17 + 8) = pvVar8;
          if (pvVar8 != (void *)0x0) {
            *(undefined8 *)((long)pvVar9 + lVar17 + 0x10) = 0x100000000;
            pvVar8 = malloc(0x10);
            *(void **)((long)pvVar9 + lVar17 + 0x18) = pvVar8;
            iVar3 = _Debug;
            if (pvVar8 != (void *)0x0) {
              DAT_00117878 = iVar2 + 1;
              *(undefined8 *)((long)pvVar9 + lVar17 + 0x20) = 0x100000000;
              if (iVar3 != 0) {
                dbgprintf("imfile: added to dirs table: \'%s\'\n",uVar12);
              }
            }
          }
        }
LAB_00104970:
      }
      DAT_001178f0 = inotify_init();
      if (DAT_001178f0 < 0) {
        (*DAT_00117250)(1,0xfffff43f,"imfile: Init inotify instance failed ");
        return 0xfffff43f;
      }
      if (_Debug != 0) {
        dbgprintf("imfile: inotify fd %d\n",DAT_001178f0);
      }
      for (uVar15 = 0; pvVar9 = DAT_00117880, (int)uVar15 < DAT_00117878; uVar15 = uVar15 + 1) {
        lVar14 = uVar15 * 0x28;
        iVar2 = inotify_add_watch(DAT_001178f0,*(char **)((long)DAT_00117880 + lVar14),0x340);
        if (iVar2 < 0) {
          if (_Debug != 0) {
            dbgprintf("imfile: could not create dir watch for \'%s\'\n",
                      *(undefined8 *)((long)pvVar9 + lVar14));
          }
        }
        else {
          FUN_00103200(iVar2,uVar15 & 0xffffffff,0);
          if (_Debug != 0) {
            dbgprintf("imfile: watch %d added for dir %s\n",iVar2,
                      *(undefined8 *)((long)DAT_00117880 + lVar14));
          }
        }
      }
      for (plVar13 = *(long **)(DAT_00117890 + 0x20); plVar13 != (long *)0x0;
          plVar13 = (long *)*plVar13) {
        if (plVar13[2] == 0) {
          local_2408 = (long)plVar13;
          if (_Debug != 0) {
            dbgprintf("imfile: adding file \'%s\' to configured table\n",plVar13[3]);
          }
          FUN_00103040(local_2408,0);
          if (*(char *)(local_2408 + 0x69) == '\0') {
            iVar2 = FUN_00103380(&local_2408,*(undefined8 *)(local_2408 + 0x28));
            if (iVar2 == 0) {
              FUN_00104374(local_2408);
            }
            else if (_Debug != 0) {
              dbgprintf("imfile: in_setupFileWatchStatic failed to duplicate listener for \'%s\'\n",
                        *(undefined8 *)(local_2408 + 0x18));
            }
          }
          else {
            if (_Debug != 0) {
              dbgprintf("imfile: file \'%s\' has wildcard, doing initial expansion\n",
                        *(undefined8 *)(local_2408 + 0x18));
            }
            iVar2 = glob64(*(char **)(local_2408 + 0x18),0x406,(__errfunc *)0x0,local_2400);
            if (iVar2 == 0) {
              for (uVar16 = 0; uVar16 < local_2400[0].gl_pathc; uVar16 = uVar16 + 1) {
                pcVar18 = local_2400[0].gl_pathv[uVar16];
                sVar5 = strlen(pcVar18);
                if (pcVar18[sVar5 - 1] != '/') {
                  FUN_00102344(auStack_2000,pcVar18);
                  FUN_00104460(local_2408,auStack_2000);
                }
              }
              globfree64(local_2400);
            }
          }
        }
      }
      while (iVar2 = (*DAT_00117618)(), iVar2 == 0) {
        sVar6 = read(DAT_001178f0,auStack_2000,0x2000);
        iVar2 = 0;
        if (((int)sVar6 < 0) && (_Debug != 0)) {
          piVar7 = __errno_location();
          rs_strerror_r(*piVar7,local_2400,0x400);
          if (_Debug != 0) {
            dbgprintf("imfile: error during inotify: %s\n",local_2400);
          }
        }
        for (; iVar2 < (int)sVar6;
            iVar2 = iVar2 + 0x10 + *(int *)((long)auStack_2000 + lVar17 + 0xc)) {
          lVar17 = (long)iVar2;
          lVar14 = (long)auStack_2000 + lVar17;
          FUN_00101e38(lVar14);
          uVar16 = *(uint *)((long)auStack_2000 + lVar17 + 4);
          if ((uVar16 >> 0xf & 1) == 0) {
            uVar1 = *(undefined4 *)((long)auStack_2000 + lVar17);
            if ((uVar16 >> 6 & 1) == 0) {
              local_240c = uVar1;
              pvVar9 = bsearch(&local_240c,DAT_00117868,(long)DAT_00117860,0x18,
                               (__compar_fn_t)&LAB_00101d94);
              if (pvVar9 == (void *)0x0) {
                if (_Debug != 0) {
                  dbgprintf("imfile: could not lookup wd %d\n",
                            *(undefined4 *)((long)auStack_2000 + lVar17));
                }
              }
              else if (*(long *)((long)pvVar9 + 8) == 0) {
                iVar3 = *(int *)((long)pvVar9 + 0x10);
                if (_Debug != 0) {
                  dbgprintf("imfile: handle dir event for %s\n",
                            *(undefined8 *)((long)DAT_00117880 + (long)iVar3 * 0x28));
                }
                uVar16 = *(uint *)((long)auStack_2000 + lVar17 + 4);
                if ((uVar16 >> 8 & 1) == 0) {
                  if ((uVar16 >> 9 & 1) == 0) goto LAB_00105080;
                  pcVar18 = acStack_1ff0 + lVar17;
                  lVar14 = (long)iVar3 * 0x28;
                  uVar15 = FUN_0010355c((long)DAT_00117880 + lVar14 + 8,pcVar18);
                  if ((int)uVar15 == -1) {
                    if (_Debug != 0) {
                      uVar12 = *(undefined8 *)((long)DAT_00117880 + lVar14);
                      pcVar11 = "imfile: deleted file \'%s\' not active in dir \'%s\'\n";
                      goto LAB_00104fa8;
                    }
                  }
                  else {
                    uVar15 = -(uVar15 >> 0x1f & 1) & 0xfffffff000000000 | (uVar15 & 0xffffffff) << 4
                    ;
                    if (_Debug != 0) {
                      dbgprintf("imfile: imfile delete processing for \'%s\'\n",
                                *(undefined8 *)
                                 (*(long *)(*(long *)((long)DAT_00117880 + lVar14 + 8) + uVar15) +
                                 0x18));
                    }
                    FUN_00104544(iVar3,*(undefined8 *)
                                        (*(long *)((long)DAT_00117880 + lVar14 + 8) + uVar15));
                  }
                }
                else {
                  lVar14 = (long)iVar3 * 0x28;
                  pcVar18 = acStack_1ff0 + lVar17;
                  uVar15 = FUN_0010355c((long)DAT_00117880 + lVar14 + 8,pcVar18);
                  if ((int)uVar15 < 0) {
                    if (_Debug != 0) {
                      dbgprintf("imfile: file \'%s\' not active in dir \'%s\'\n",pcVar18,
                                *(undefined8 *)((long)DAT_00117880 + lVar14));
                    }
                    uVar15 = FUN_0010355c((long)DAT_00117880 + lVar14 + 0x18,pcVar18);
                    if ((int)uVar15 == -1) {
                      if (_Debug != 0) {
                        uVar12 = *(undefined8 *)((long)DAT_00117880 + lVar14);
                        pcVar11 = "imfile: file \'%s\' not associated with dir \'%s\'\n";
LAB_00104fa8:
                        dbgprintf(pcVar11,pcVar18,uVar12);
                      }
                      goto LAB_00104e24;
                    }
                    uVar15 = -(uVar15 >> 0x1f & 1) & 0xfffffff000000000 | (uVar15 & 0xffffffff) << 4
                    ;
                    lVar10 = *(long *)((long)DAT_00117880 + lVar14 + 0x18);
                  }
                  else {
                    uVar15 = -(uVar15 >> 0x1f & 1) & 0xfffffff000000000 | (uVar15 & 0xffffffff) << 4
                    ;
                    lVar10 = *(long *)((long)DAT_00117880 + lVar14 + 8);
                  }
                  uVar12 = *(undefined8 *)(lVar10 + uVar15);
                  if (_Debug != 0) {
                    dbgprintf("imfile: file \'%s\' associated with dir \'%s\'\n",pcVar18,
                              *(undefined8 *)((long)DAT_00117880 + lVar14));
                  }
                  FUN_00104460(uVar12,pcVar18);
                }
              }
              else if ((*(uint *)((long)auStack_2000 + lVar17 + 4) >> 1 & 1) == 0) {
LAB_00105080:
                if (_Debug != 0) {
                  dbgprintf("imfile: got non-expected inotify event:\n");
                }
                FUN_00101e38(lVar14);
              }
              else {
                FUN_00103c94(*(long *)((long)pvVar9 + 8),0);
              }
            }
            else {
              local_2410 = uVar1;
              pvVar8 = bsearch(&local_2410,DAT_00117868,(long)DAT_00117860,0x18,
                               (__compar_fn_t)&LAB_00101d94);
              pvVar9 = DAT_00117880;
              if (pvVar8 != (void *)0x0) {
                iVar3 = *(int *)((long)pvVar8 + 0x10);
                pcVar18 = acStack_1ff0 + lVar17;
                pcVar11 = (char *)0x0;
                uVar15 = 0;
                uVar16 = *(uint *)((long)DAT_00117880 + (long)iVar3 * 0x28 + 0x10);
                do {
                  uVar19 = uVar15 & 0xffffffff;
                  uVar20 = (uint)uVar15;
                  if ((int)uVar16 <= (int)uVar20) {
                    if (uVar20 == uVar16) {
                      uVar20 = 0xffffffff;
                    }
                    uVar19 = (ulong)uVar20;
                    break;
                  }
                  lVar14 = uVar15 * 0x10;
                  uVar15 = uVar15 + 1;
                  pcVar11 = *(char **)(*(long *)(*(long *)((long)pvVar9 + (long)iVar3 * 0x28 + 8) +
                                                lVar14) + 0x28);
                  iVar4 = strcmp(pcVar11,pcVar18);
                } while (iVar4 != 0);
                if (_Debug != 0) {
                  dbgprintf("imfile: fileTableSearchNoWildcard file \'%s\' - \'%s\', found:%d\n",
                            pcVar18,pcVar11,uVar19);
                }
                if (_Debug != 0) {
                  dbgprintf("imfile: IN_MOVED_FROM Event (ftIdx=%d, name=%s)\n",uVar19,pcVar18);
                }
                if (-1 < (int)uVar19) {
                  uVar12 = *(undefined8 *)
                            (*(long *)((long)DAT_00117880 +
                                      (long)*(int *)((long)pvVar8 + 0x10) * 0x28 + 8) +
                            (-(uVar19 >> 0x1f) & 0xfffffff000000000 | uVar19 << 4));
                  iVar3 = FUN_00101d48(uVar12);
                  iVar4 = inotify_rm_watch(*(int *)(extraout_x8 + 0x90),iVar3);
                  if (iVar4 == 0) {
                    if (_Debug != 0) {
                      dbgprintf("imfile: inotify_rm_watch successfully removed file from watch (ftIdx=%d, wd=%d, name=%s)\n"
                                ,uVar19,iVar3,pcVar18);
                    }
                  }
                  else if (_Debug != 0) {
                    piVar7 = __errno_location();
                    dbgprintf("imfile: inotify_rm_watch error %d (ftIdx=%d, wd=%d, name=%s)\n",
                              *piVar7,uVar19,iVar3,pcVar18);
                  }
                  FUN_00104544(*(undefined4 *)((long)pvVar8 + 0x10),uVar12);
                  if (_Debug != 0) {
                    dbgprintf("imfile: IN_MOVED_FROM Event file removed file (wd=%d, name=%s)\n",
                              iVar3,pcVar18);
                  }
                }
              }
            }
          }
LAB_00104e24:
        }
      }
      uVar12 = 0;
      goto LAB_00104860;
    }
  }
  uVar12 = 0xfffffffa;
LAB_00104860:
  close(DAT_001178f0);
  return uVar12;
}

