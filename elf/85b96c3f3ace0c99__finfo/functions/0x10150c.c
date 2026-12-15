// 功能：功能未能确认；可见对 make_builtin_argv、base_pathname 的调用。
// rea decompile_all
// name: finfo_builtin
// address: 0x10150c
// body: available
// range: 0x10150c-0x101b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2833a4d5eb9a91b0fdd551dd0d7e2a7ce1d0046938b4142bba33901cb32b76e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint finfo_builtin(undefined8 param_1)

{
  long lVar1;
  int __errnum;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *__ptr;
  undefined8 *puVar5;
  time_t *__timer;
  char *pcVar6;
  ssize_t sVar7;
  int *piVar8;
  passwd *ppVar9;
  long lVar10;
  group *pgVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulonglong uVar14;
  byte *pbVar15;
  uint uVar16;
  long lVar17;
  char *pcVar18;
  int local_4;
  
  __ptr = (undefined8 *)make_builtin_argv(param_1,&local_4);
  _sh_optind = 0;
  DAT_00113280 = (char *)base_pathname(*__ptr);
  if (local_4 != 1) {
    uVar16 = 0;
LAB_001015b0:
    iVar2 = sh_getopt(local_4,__ptr,"acdgiflmnopsuACGMP:U");
    if (iVar2 != -1) {
      switch(iVar2) {
      case 0x41:
        uVar3 = 0x400;
        break;
      default:
        goto switchD_001015a8_caseD_42;
      case 0x43:
        uVar3 = 0x1000;
        break;
      case 0x47:
        uVar3 = 2;
        break;
      case 0x4d:
        uVar16 = uVar16 | 0x1000800;
        goto LAB_001015b0;
      case 0x50:
        uVar16 = uVar16 | 0x10000;
        DAT_00113288 = *_sh_optarg - 0x30;
        pbVar15 = _sh_optarg;
        while( true ) {
          pbVar15 = pbVar15 + 1;
          if (7 < (*pbVar15 - 0x30 & 0xff)) break;
          DAT_00113288 = (*pbVar15 - 0x30) + DAT_00113288 * 8;
        }
        goto LAB_001015b0;
      case 0x55:
        uVar16 = uVar16 | 0x1000001;
        goto LAB_001015b0;
      case 0x61:
        uVar16 = uVar16 | 0x400;
        goto LAB_001015b0;
      case 99:
        uVar16 = uVar16 | 0x1000;
        goto LAB_001015b0;
      case 100:
        uVar16 = uVar16 | 4;
        goto LAB_001015b0;
      case 0x66:
        uVar16 = uVar16 | 0x40;
        goto LAB_001015b0;
      case 0x67:
        uVar16 = uVar16 | 2;
        goto LAB_001015b0;
      case 0x69:
        uVar16 = uVar16 | 8;
        goto LAB_001015b0;
      case 0x6c:
        uVar16 = uVar16 | 0x20;
        goto LAB_001015b0;
      case 0x6d:
        uVar16 = uVar16 | 0x800;
        goto LAB_001015b0;
      case 0x6e:
        uVar16 = uVar16 | 0x80;
        goto LAB_001015b0;
      case 0x6f:
        uVar16 = uVar16 | 0x20000;
        goto LAB_001015b0;
      case 0x70:
        uVar16 = uVar16 | 0x10;
        goto LAB_001015b0;
      case 0x73:
        uVar16 = uVar16 | 0x200;
        goto LAB_001015b0;
      case 0x75:
        goto switchD_001015a8_caseD_75;
      }
      uVar16 = uVar16 | uVar3 | 0x1000000;
      goto LAB_001015b0;
    }
    iVar2 = local_4 - _sh_optind;
    if (local_4 != _sh_optind) {
      lVar1 = (long)_sh_optind;
      uVar3 = 0xffffffff;
      for (lVar17 = 0; (int)lVar17 < iVar2; lVar17 = lVar17 + 1) {
        pcVar18 = (char *)__ptr[lVar1 + lVar17];
        if (uVar16 == 0) {
          lVar10 = FUN_00101454(pcVar18);
          if (lVar10 == 0) goto LAB_0010161c;
          uVar14 = *(ulonglong *)(lVar10 + 0x20);
          uVar3 = gnu_dev_major(uVar14);
          uVar4 = gnu_dev_minor(uVar14);
          uVar14 = gnu_dev_makedev(uVar3,uVar4);
          printf("Device (major/minor): %d (%d/%d)\n",(int)uVar14,uVar3,uVar4);
          printf("Inode: %d\n",*(int *)(lVar10 + 8));
          printf("Mode: (%o) ",*(uint *)(lVar10 + 0x10));
          uVar4 = *(uint *)(lVar10 + 0x10);
          uVar3 = uVar4 & 0xf000;
          if (uVar3 == 0x6000) {
            pcVar18 = "S_IFBLK ";
LAB_001019d4:
            printf(pcVar18);
          }
          else {
            if (uVar3 == 0x2000) {
              pcVar18 = "S_IFCHR ";
              goto LAB_001019d4;
            }
            if (uVar3 == 0x4000) {
              pcVar18 = "S_IFDIR ";
              goto LAB_001019d4;
            }
            if (uVar3 == 0x8000) {
              pcVar18 = "S_IFREG ";
              goto LAB_001019d4;
            }
            if (uVar3 == 0x1000) {
              pcVar18 = "S_IFIFO ";
              goto LAB_001019d4;
            }
            if (uVar3 == 0xa000) {
              pcVar18 = "S_IFLNK ";
              goto LAB_001019d4;
            }
            if (uVar3 == 0xc000) {
              pcVar18 = "S_IFSOCK ";
              goto LAB_001019d4;
            }
          }
          FUN_0010132c(uVar4 & 0xdff);
          putchar(10);
          printf("Link count: %d\n",*(int *)(lVar10 + 0x14));
          ppVar9 = getpwuid(*(__uid_t *)(lVar10 + 0x18));
          if (ppVar9 == (passwd *)0x0) {
            pcVar18 = "unknown";
          }
          else {
            pcVar18 = ppVar9->pw_name;
          }
          printf("Uid of owner: %d (%s)\n",*(int *)(lVar10 + 0x18),pcVar18);
          pgVar11 = getgrgid(*(__gid_t *)(lVar10 + 0x1c));
          if (pgVar11 == (group *)0x0) {
            pcVar18 = "unknown";
          }
          else {
            pcVar18 = pgVar11->gr_name;
          }
          printf("Gid of owner: %d (%s)\n",*(int *)(lVar10 + 0x1c),pcVar18);
          printf("Device type: %d\n",*(int *)(lVar10 + 0x20));
          printf("File size: %ld\n",*(long *)(lVar10 + 0x30));
          pcVar18 = ctime((time_t *)(lVar10 + 0x48));
          printf("File last access time: %s",pcVar18);
          pcVar18 = ctime((time_t *)(lVar10 + 0x58));
          printf("File last modify time: %s",pcVar18);
          pcVar18 = ctime((time_t *)(lVar10 + 0x68));
          printf("File last status change time: %s",pcVar18);
          fflush(_stdout);
LAB_001017d8:
          uVar3 = 0;
        }
        else {
          puVar5 = (undefined8 *)FUN_00101454(pcVar18);
          if (puVar5 != (undefined8 *)0x0) {
            if ((uVar16 >> 10 & 1) == 0) {
              if ((uVar16 >> 0xb & 1) != 0) {
                if (uVar16 >> 0x18 == 0) {
                  uVar12 = puVar5[0xb];
                  goto LAB_0010174c;
                }
                __timer = puVar5 + 0xb;
                goto LAB_00101730;
              }
              if ((uVar16 >> 0xc & 1) != 0) {
                if (uVar16 >> 0x18 == 0) {
                  uVar12 = puVar5[0xd];
                  goto LAB_0010174c;
                }
                __timer = puVar5 + 0xd;
                goto LAB_00101730;
              }
              uVar3 = uVar16 & 4;
              if ((uVar16 >> 2 & 1) == 0) {
                if ((uVar16 >> 3 & 1) != 0) {
                  pcVar18 = "%d\n";
                  uVar12 = puVar5[1];
                  goto LAB_00101754;
                }
                uVar3 = uVar16 & 0x40;
                if ((uVar16 >> 6 & 1) == 0) {
                  if ((uVar16 >> 7 & 1) != 0) {
                    uVar13 = (ulong)*(uint *)((long)puVar5 + 0x14);
                    goto LAB_001017e8;
                  }
                  uVar3 = uVar16 & 0x20;
                  if ((uVar16 >> 5 & 1) != 0) {
                    pcVar6 = (char *)xmalloc(0x1000);
                    sVar7 = readlink(pcVar18,pcVar6,0x1000);
                    if ((uint)sVar7 < 0x1000) {
                      pcVar6[(int)(uint)sVar7] = '\0';
                    }
                    else {
                      piVar8 = __errno_location();
                      __errnum = *piVar8;
                      strcpy(pcVar6,DAT_00113280);
                      strcat(pcVar6,": ");
                      pcVar18 = strerror(__errnum);
                      strcat(pcVar6,pcVar18);
                    }
                    puts(pcVar6);
                    free(pcVar6);
                    goto LAB_001017d8;
                  }
                  if ((uVar16 >> 4 & 1) == 0) {
                    uVar3 = uVar16 & 0x20000;
                    if ((uVar16 >> 0x11 & 1) != 0) {
                      printf("%o\n",(ulong)(*(uint *)(puVar5 + 2) & 0xdff));
                      goto LAB_001017d8;
                    }
                    if ((uVar16 >> 0x10 & 1) == 0) {
                      if ((uVar16 & 1) == 0) {
                        if ((uVar16 >> 1 & 1) == 0) {
                          uVar3 = uVar16 & 0x200;
                          if ((uVar16 >> 9 & 1) != 0) {
                            pcVar6 = "%ld\n";
                            pcVar18 = (char *)puVar5[6];
                            goto LAB_00101740;
                          }
                          goto LAB_00101620;
                        }
                        uVar3 = uVar16 & 0x1000000;
                        ppVar9 = (passwd *)getgrgid(*(__gid_t *)((long)puVar5 + 0x1c));
                        if (uVar16 >> 0x18 != 0) goto LAB_001018f4;
                        uVar13 = (ulong)*(uint *)((long)puVar5 + 0x1c);
                      }
                      else {
                        uVar3 = uVar16 & 0x1000000;
                        ppVar9 = getpwuid(*(__uid_t *)(puVar5 + 3));
                        if (uVar16 >> 0x18 != 0) {
LAB_001018f4:
                          if (ppVar9 == (passwd *)0x0) {
                            pcVar18 = "unknown";
                          }
                          else {
                            pcVar18 = ppVar9->pw_name;
                          }
                          puts(pcVar18);
                          goto LAB_001017d8;
                        }
                        uVar13 = (ulong)*(uint *)(puVar5 + 3);
                      }
LAB_001017e8:
                      pcVar18 = "%d\n";
                    }
                    else {
                      uVar13 = (ulong)(DAT_00113288 & 0xdff & *(uint *)(puVar5 + 2));
                      pcVar18 = "%o\n";
                    }
                    printf(pcVar18,uVar13);
                  }
                  else {
                    FUN_0010132c(*(undefined4 *)(puVar5 + 2));
                    putchar(10);
                  }
                  goto LAB_00101620;
                }
                printf("%d:%ld\n",(int)*puVar5,puVar5[1]);
                goto LAB_001017d8;
              }
              pcVar6 = "%d\n";
              pcVar18 = (char *)*puVar5;
            }
            else {
              if (uVar16 >> 0x18 == 0) {
                uVar12 = puVar5[9];
LAB_0010174c:
                uVar3 = uVar16 & 0x1000000;
                pcVar18 = "%ld\n";
LAB_00101754:
                printf(pcVar18,uVar12);
                goto LAB_00101620;
              }
              __timer = puVar5 + 9;
LAB_00101730:
              pcVar18 = ctime(__timer);
              pcVar6 = "%s";
            }
LAB_00101740:
            printf(pcVar6,pcVar18);
            goto LAB_001017d8;
          }
LAB_0010161c:
          uVar3 = 1;
        }
LAB_00101620:
      }
      goto LAB_00101568;
    }
  }
switchD_001015a8_caseD_42:
  uVar3 = 1;
  builtin_usage();
LAB_00101568:
  free(__ptr);
  return uVar3;
switchD_001015a8_caseD_75:
  uVar16 = uVar16 | 1;
  goto LAB_001015b0;
}

