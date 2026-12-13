// 功能：功能未能确认；可见对 getopt_long、strdup 的调用。
// rea decompile_all
// name: FUN_0040351c
// address: 0x40351c
// body: available
// range: 0x40351c-0x40422b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403810 to 0x4018f0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0040351c(int param_1,long param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  int *piVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *__resolved;
  char *__resolved_00;
  char *pcVar10;
  ulong uVar11;
  undefined8 uVar12;
  int extraout_w8;
  long extraout_x8;
  int extraout_w9;
  int extraout_w10;
  undefined **ppuVar13;
  undefined1 auStack_10c [4];
  char *local_108;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [16];
  uint local_70;
  
  DAT_0041e3e0 = 1;
  ppuVar13 = &PTR_DAT_0040a3d0;
  DAT_0041e3ec = 1;
  DAT_0041e3f4 = 0x14;
  DAT_0041e600 = 0x100;
  DAT_0041e400 = (code *)&LAB_00402da4;
  _DAT_0041e40c = 0x800000008;
  DAT_0041e3a0 = 0xffffffffffffffff;
  DAT_0041e3d0 = -1;
  DAT_0041e414 = -1;
  DAT_0041e418 = 0xffffffff;
  DAT_0041e420 = -1;
  pcVar8 = (char *)0x0;
switchD_004035f0_caseD_40:
  iVar1 = getopt_long(param_1,param_2,"d:r:m:o:D:yh?vVe:c:g:f:Fp:k:x:X:j:R:l:j:UQqa",ppuVar13,
                      auStack_10c);
  pcVar7 = optarg;
  if (iVar1 != -1) goto code_r0x004035dc;
  ppuVar13 = &PTR_memcpy_0041e000;
  if ((optind == param_1) || (DAT_0041e270 != (char *)0x0)) {
LAB_00403ba8:
    pcVar7 = DAT_0041e270;
    if (DAT_0041e270 == (char *)0x0) {
      pcVar8 = "Error: not output device or file specified\n";
      goto LAB_00403bc4;
    }
    iVar1 = FUN_0040a2e8(DAT_0041e270,auStack_80);
    if ((((iVar1 == 0) && ((local_70 & 0xf000) == 0x2000)) &&
        (DAT_0041e260 = FUN_00408804(), DAT_0041e260 != 0)) &&
       (iVar1 = FUN_00409e14(DAT_0041e260,pcVar7,&DAT_0041e4c8), iVar1 == 0)) {
      iVar1 = FUN_00409684(DAT_0041e260,DAT_0041e4c8,&DAT_0041e470);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
    DAT_0041e28c = iVar1 + 1;
    if (iVar1 == 0) {
      DAT_0041e414 = DAT_0041e4c0;
      DAT_0041e418 = DAT_0041e4f4;
      if (DAT_0041e420 == -1) {
        DAT_0041e420 = DAT_0041e4f0;
      }
    }
    iVar1 = DAT_0041e414;
    if (DAT_0041e414 == -1) {
      pcVar8 = "Error: min. I/O unit was not specified (use -h for help)\n";
      goto LAB_004036ec;
    }
    if (DAT_0041e418 == 0xffffffff) {
      pcVar8 = "Error: LEB size was not specified (use -h for help)\n";
      goto LAB_004036ec;
    }
    if (DAT_0041e420 == -1) {
      pcVar8 = "Error: Maximum count of LEBs was not specified (use -h for help)\n";
      goto LAB_004036ec;
    }
    if (DAT_0041e3a0 == 0xffffffffffffffff) {
      iVar2 = (DAT_0041e420 + -3) - DAT_0041e3e0;
      if (DAT_0041e3d0 == -1) {
        iVar2 = iVar2 + -2;
      }
      else {
        iVar2 = iVar2 - DAT_0041e3d0;
      }
      DAT_0041e3a0 = (long)((iVar2 + -2) / 8) * (long)(int)DAT_0041e418;
      if (0x800000 < (long)DAT_0041e3a0) {
        DAT_0041e3a0 = 0x800000;
      }
      if ((long)DAT_0041e3a0 < (long)(int)(DAT_0041e418 << 2)) {
        DAT_0041e3a0 = (long)(int)(DAT_0041e418 << 2);
      }
    }
    if (DAT_0041e3d0 == -1) {
      iVar2 = FUN_00402ddc(DAT_0041e3a0);
      *(int *)(extraout_x8 + 0x48) = iVar2 + 2;
    }
    if (iVar1 < 8) {
      DAT_0041e414 = 8;
    }
    iVar1 = DAT_0041e410 >> 1;
    if (DAT_0041e410 < 4) {
      iVar1 = 2;
    }
    iVar2 = 0;
    if (iVar1 + -1 != 0) {
      iVar2 = (((DAT_0041e40c + 0xc) * DAT_0041e410 + 0x1c) * 3) / (iVar1 + -1);
    }
    DAT_0041e588 = (char *)(((long)(iVar2 + 0x1030) * (long)DAT_0041e588) / 0x1000);
    if (DAT_0041e620 != 0) {
      puts("mkfs.ubifs");
      printf("\troot:         %s\n",DAT_0041e280);
      printf("\tmin_io_size:  %d\n",DAT_0041e414);
      printf("\tleb_size:     %d\n",DAT_0041e418);
      printf("\tmax_leb_cnt:  %d\n",DAT_0041e420);
      printf("\toutput:       %s\n",DAT_0041e270);
      printf("\tjrn_size:     %llu\n",DAT_0041e3a0);
      printf("\treserved:     %llu\n",(ulonglong)DAT_0041e588);
      if (DAT_0041e3ec == 1) {
        pcVar7 = "\tcompr:        lzo";
LAB_00403e88:
        puts(pcVar7);
      }
      else {
        if (DAT_0041e3ec == 2) {
          pcVar7 = "\tcompr:        zlib";
          goto LAB_00403e88;
        }
        if (DAT_0041e3ec == 0) {
          pcVar7 = "\tcompr:        none";
          goto LAB_00403e88;
        }
      }
      pcVar7 = "test";
      if (DAT_0041e400 == (code *)&LAB_00402da4) {
        pcVar7 = "r5";
      }
      printf("\tkeyhash:      %s\n",pcVar7);
      printf("\tfanout:       %d\n",DAT_0041e410);
      printf("\torph_lebs:    %d\n",DAT_0041e3e0);
      printf("\tspace_fixup:  %d\n",DAT_0041e5d8);
    }
    pcVar7 = DAT_0041e280;
    if (DAT_0041e270 == (char *)0x0) {
      pcVar8 = "Error: no output file or UBI volume specified\n";
      goto LAB_00403bc4;
    }
    if (DAT_0041e280 == (char *)0x0) {
LAB_00403fec:
      uVar11 = (ulong)DAT_0041e414;
      if ((uVar11 == 0) || ((uVar11 - 1 & uVar11) != 0)) {
        pcVar8 = "Error: min. I/O unit size should be power of 2\n";
      }
      else if ((int)DAT_0041e418 < DAT_0041e414) {
        pcVar8 = "Error: min. I/O unit cannot be larger than LEB size\n";
      }
      else {
        if ((int)DAT_0041e418 < 0x3c00) {
          pcVar8 = "Error: too small LEB size %d, minimum is %d\n";
          uVar12 = 0x3c00;
LAB_00404058:
          fprintf(stderr,pcVar8,(ulong)DAT_0041e418,uVar12);
          return 0xffffffff;
        }
        iVar1 = 0;
        if (DAT_0041e414 != 0) {
          iVar1 = (int)DAT_0041e418 / DAT_0041e414;
        }
        if (DAT_0041e418 == iVar1 * DAT_0041e414) {
          if ((DAT_0041e418 & 7) == 0) {
            if ((int)DAT_0041e418 < 0x200001) {
              if (DAT_0041e420 < 0x11) {
                pcVar8 = "Error: too low max. count of LEBs, minimum is %d\n";
                uVar11 = 0x11;
              }
              else if (DAT_0041e410 < 3) {
                pcVar8 = "Error: too low fanout, minimum is %d\n";
                uVar11 = 3;
              }
              else {
                uVar11 = (ulong)(DAT_0041e418 - 0x1c) / 0x1c;
                if ((int)uVar11 < DAT_0041e410) {
                  pcVar8 = "Error: too high fanout, maximum is %d\n";
                }
                else if (DAT_0041e3d0 < 2) {
                  pcVar8 = "Error: too few log LEBs, minimum is %d\n";
                  uVar11 = 2;
                }
                else {
                  uVar3 = DAT_0041e420 - 0x11;
                  uVar11 = (ulong)uVar3;
                  if (DAT_0041e3d0 < (int)uVar3) {
                    if (DAT_0041e3e0 < 1) {
                      pcVar8 = "Error: too few orphan LEBs, minimum is %d\n";
                      uVar11 = 1;
                    }
                    else if (DAT_0041e3e0 < (int)uVar3) {
                      uVar3 = DAT_0041e3e0 + DAT_0041e3d0 + 7 + DAT_0041e3d4;
                      uVar11 = (ulong)uVar3;
                      if (DAT_0041e420 < (int)uVar3) {
                        pcVar8 = "Error: too low max. count of LEBs, expected at least %d\n";
                      }
                      else {
                        uVar3 = FUN_00402ddc(DAT_0041e3a0);
                        if ((int)uVar3 <= extraout_w10) {
                          if ((long)DAT_0041e588 < ((long)extraout_w8 * (long)extraout_w9) / 2) {
                            if ((pcVar8 == (char *)0x0) ||
                               (iVar1 = FUN_00407468(pcVar8), iVar1 == 0)) {
                              return 0;
                            }
                            pcVar7 = "Error: cannot parse device table file \'%s\'\n";
                          }
                          else {
                            pcVar7 = "Error: too much reserved space %lld\n";
                            pcVar8 = DAT_0041e588;
                          }
                          fprintf(stderr,pcVar7,pcVar8);
                          return 0xffffffff;
                        }
                        pcVar8 = "Error: too few log LEBs, expected at least %d\n";
                        uVar11 = (ulong)uVar3;
                      }
                    }
                    else {
                      pcVar8 = "Error: too many orphan LEBs, maximum is %d\n";
                    }
                  }
                  else {
                    pcVar8 = "Error: too many log LEBs, maximum is %d\n";
                  }
                }
              }
              fprintf(stderr,pcVar8,uVar11);
              return 0xffffffff;
            }
            pcVar8 = "Error: too large LEB size %d, maximum is %d\n";
            uVar12 = 0x200000;
            goto LAB_00404058;
          }
          pcVar8 = "Error: LEB size has to be multiple of 8\n";
        }
        else {
          pcVar8 = "Error: LEB should be multiple of min. I/O units\n";
        }
      }
    }
    else {
      pcVar10 = strdup(DAT_0041e270);
      if (pcVar10 != (char *)0x0) {
        pcVar9 = dirname(pcVar10);
        __resolved = (char *)FUN_004031b8(0x1000);
        __resolved_00 = (char *)FUN_004031b8(0x1000);
        pcVar9 = realpath(pcVar9,__resolved);
        if (pcVar9 == (char *)0x0) {
          pcVar7 = "Could not canonicalize file path";
LAB_00403f78:
          uVar3 = 0xffffffff;
          perror(pcVar7);
        }
        else {
          pcVar7 = realpath(pcVar7,__resolved_00);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = "Could not canonicalize directory";
            goto LAB_00403f78;
          }
          pcVar7 = strstr(__resolved,__resolved_00);
          uVar3 = (uint)(pcVar7 != (char *)0x0);
        }
        free(pcVar10);
        free(__resolved);
        free(__resolved_00);
        if (uVar3 != 0xffffffff) {
          if (uVar3 != 0) {
            pcVar8 = "Error: output file cannot be in the UBIFS root directory\n";
            goto LAB_00403bc4;
          }
          goto LAB_00403fec;
        }
      }
      pcVar8 = "Error: failed to perform output file root check\n";
    }
LAB_00403bc4:
    fputs(pcVar8,stderr);
    return 0xffffffff;
  }
  pcVar10 = *(char **)(param_2 + (long)optind * 8);
  pcVar7 = DAT_0041e270;
  if ((pcVar10 == (char *)0x0) || (pcVar7 = strdup(pcVar10), pcVar7 != (char *)0x0)) {
    DAT_0041e270 = pcVar7;
    goto LAB_00403ba8;
  }
  goto LAB_00403788;
switchD_004035f0_caseD_3f:
  puts(
      "Usage: mkfs.ubifs [OPTIONS] target\nMake a UBIFS file system image from an existing directory tree\n\nExamples:\nBuild file system from directory /opt/img, writting the result in the ubifs.img file\n\tmkfs.ubifs -m 512 -e 128KiB -c 100 -r /opt/img ubifs.img\nThe same, but writting directly to an UBI volume\n\tmkfs.ubifs -r /opt/img /dev/ubi0_0\nCreating an empty UBIFS filesystem on an UBI volume\n\tmkfs.ubifs /dev/ubi0_0\n\nOptions:\n-r, -d, --root=DIR       build file system from directory DIR\n-m, --min-io-size=SIZE   minimum I/O unit size\n-e, --leb-size=SIZE      logical erase block size\n-c, --max-leb-cnt=COUNT  maximum logical erase block count\n-o, --output=FILE        output to FILE\n-j, --jrn-size=SIZE      journal size\n-R, --reserved=SIZE      how much space should be reserved for the super-user\n-x, --compr=TYPE         compression type - \"lzo\", \"favor_lzo\", \"zlib\" or\n                         \"none\" (default: \"lzo\")\n-X, --favor-percent      may only be used with favor LZO compression and defines\n                         how many percent better zlib should compress to make\n                         mkfs.ubifs use zlib instead of LZO (default 20%)\n-f, --fanout=NUM         fanout NUM (default: 8)\n-F, --space-fixup        file-system free space has to be fixed up on first mount\n                         (requires kernel version 3.0 or greater)\n-k, --keyhash=TYPE       key hash type - \"r5\" or \"test\" (default: \"r5\")\n-p, --orph-lebs=COUNT    count of erase blocks for orphans (default: 1)\n-D, --devtable=FILE      use device table FILE\n-U, --squash-uids        squash owners making all files owned by root\n-l, --log-lebs=COUNT     count of erase blocks for the log (used only for\n                         debugging)\n-y, --yes                assume the answer is \"yes\" for all questions\n-v, --verbose            verbose operation\n-V, --version            display version information\n-g, --debug=LEVEL        display debug information (0 - none, 1 - statistics,\n                         2 - files, 3 - more details)\n-a, --set-inum-attr      crea..." /* TRUNCATED STRING LITERAL */
      );
  iVar1 = -1;
LAB_00403810:
                    /* WARNING: Subroutine does not return */
  exit(iVar1);
code_r0x004035dc:
  switch(iVar1) {
  case 0x3f:
    goto switchD_004035f0_caseD_3f;
  default:
    goto switchD_004035f0_caseD_40;
  case 0x44:
    iVar1 = FUN_0040a2e8(optarg,auStack_100);
    pcVar8 = pcVar7;
    if (-1 < iVar1) goto switchD_004035f0_caseD_40;
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    fprintf(stderr,"Error: bad device table file \'%s\'\n",pcVar7);
    goto LAB_0040369c;
  case 0x46:
    DAT_0041e5d8 = 1;
    goto switchD_004035f0_caseD_40;
  case 0x52:
    DAT_0041e588 = (char *)FUN_004031e8(optarg);
    if (-1 < (long)DAT_0041e588) goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad reserved bytes count\n";
    break;
  case 0x55:
    DAT_0041e288 = 1;
    goto switchD_004035f0_caseD_40;
  case 0x56:
    printf("%s (mtd-utils) %s\n","mkfs.ubifs","2.0.2");
    goto LAB_004037f8;
  case 0x58:
    lVar6 = strtol(optarg,&local_108,0);
    DAT_0041e3f4 = (int)lVar6;
    if (((*local_108 == '\0') && (local_108 != optarg)) && (DAT_0041e3f4 - 1U < 99))
    goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad favor LZO percent \'%s\'\n";
    goto LAB_00403890;
  case 99:
    DAT_0041e420 = FUN_004031e8(optarg);
    if (0 < DAT_0041e420) goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad maximum LEB count\n";
    break;
  case 100:
  case 0x72:
    sVar4 = strlen(optarg);
    iVar1 = (int)sVar4;
    DAT_0041e278 = iVar1;
    pcVar7 = (char *)FUN_004031b8((long)(iVar1 + 2));
    sVar4 = (size_t)iVar1;
    DAT_0041e280 = pcVar7;
    memcpy(pcVar7,optarg,sVar4);
    if (pcVar7[sVar4 - 1] != '/') {
      DAT_0041e278 = iVar1 + 1;
      pcVar7[sVar4] = '/';
    }
    pcVar7[DAT_0041e278] = '\0';
    iVar1 = FUN_0040a2e8(pcVar7,auStack_100);
    if (iVar1 == 0) goto switchD_004035f0_caseD_40;
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    fprintf(stderr,"Error: bad root directory \'%s\'\n",pcVar7);
LAB_0040369c:
    param0 = stderr;
    pcVar8 = strerror(iVar1);
    fprintf(param0,"       %s (error %d)\n",pcVar8,iVar1);
    return 0xffffffff;
  case 0x65:
    DAT_0041e418 = FUN_004031e8(optarg);
    if (0 < (int)DAT_0041e418) goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad LEB size\n";
    break;
  case 0x66:
    lVar6 = strtol(optarg,&local_108,0);
    _DAT_0041e40c = CONCAT44((int)lVar6,DAT_0041e40c);
    if (((*local_108 == '\0') && (local_108 != optarg)) && (0 < (int)lVar6))
    goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad fanout %s\n";
    goto LAB_00403890;
  case 0x67:
    lVar6 = strtol(optarg,&local_108,0);
    DAT_0041e380 = (uint)lVar6;
    if (((*local_108 == '\0') && (local_108 != optarg)) && (DAT_0041e380 < 4))
    goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad debugging level \'%s\'\n";
    goto LAB_00403890;
  case 0x68:
    puts(
        "Usage: mkfs.ubifs [OPTIONS] target\nMake a UBIFS file system image from an existing directory tree\n\nExamples:\nBuild file system from directory /opt/img, writting the result in the ubifs.img file\n\tmkfs.ubifs -m 512 -e 128KiB -c 100 -r /opt/img ubifs.img\nThe same, but writting directly to an UBI volume\n\tmkfs.ubifs -r /opt/img /dev/ubi0_0\nCreating an empty UBIFS filesystem on an UBI volume\n\tmkfs.ubifs /dev/ubi0_0\n\nOptions:\n-r, -d, --root=DIR       build file system from directory DIR\n-m, --min-io-size=SIZE   minimum I/O unit size\n-e, --leb-size=SIZE      logical erase block size\n-c, --max-leb-cnt=COUNT  maximum logical erase block count\n-o, --output=FILE        output to FILE\n-j, --jrn-size=SIZE      journal size\n-R, --reserved=SIZE      how much space should be reserved for the super-user\n-x, --compr=TYPE         compression type - \"lzo\", \"favor_lzo\", \"zlib\" or\n                         \"none\" (default: \"lzo\")\n-X, --favor-percent      may only be used with favor LZO compression and defines\n                         how many percent better zlib should compress to make\n                         mkfs.ubifs use zlib instead of LZO (default 20%)\n-f, --fanout=NUM         fanout NUM (default: 8)\n-F, --space-fixup        file-system free space has to be fixed up on first mount\n                         (requires kernel version 3.0 or greater)\n-k, --keyhash=TYPE       key hash type - \"r5\" or \"test\" (default: \"r5\")\n-p, --orph-lebs=COUNT    count of erase blocks for orphans (default: 1)\n-D, --devtable=FILE      use device table FILE\n-U, --squash-uids        squash owners making all files owned by root\n-l, --log-lebs=COUNT     count of erase blocks for the log (used only for\n                         debugging)\n-y, --yes                assume the answer is \"yes\" for all questions\n-v, --verbose            verbose operation\n-V, --version            display version information\n-g, --debug=LEVEL        display debug information (0 - none, 1 - statistics,\n                         2 - files, 3 - more details)\n-a, --set-inum-attr      crea..." /* TRUNCATED STRING LITERAL */
        );
LAB_004037f8:
    iVar1 = 0;
    goto LAB_00403810;
  case 0x6a:
    DAT_0041e3a0 = FUN_004031e8(optarg);
    if (0 < (long)DAT_0041e3a0) goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad maximum amount of buds\n";
    break;
  case 0x6b:
    iVar1 = strcmp(optarg,"r5");
    if (iVar1 == 0) {
      DAT_0041e3f8 = 0;
      DAT_0041e400 = (code *)&LAB_00402da4;
      goto switchD_004035f0_caseD_40;
    }
    iVar1 = strcmp(pcVar7,"test");
    if (iVar1 == 0) {
      DAT_0041e400 = FUN_004034d4;
      DAT_0041e3f8 = 1;
      goto switchD_004035f0_caseD_40;
    }
    pcVar8 = "Error: bad key hash\n";
    break;
  case 0x6c:
    lVar6 = strtol(optarg,&local_108,0);
    DAT_0041e3d0 = (int)lVar6;
    if (((*local_108 == '\0') && (local_108 != optarg)) && (0 < DAT_0041e3d0))
    goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad count of log LEBs \'%s\'\n";
    goto LAB_00403890;
  case 0x6d:
    DAT_0041e414 = FUN_004031e8(optarg);
    if (0 < DAT_0041e414) goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad min. I/O size\n";
    break;
  case 0x6f:
    if (optarg != (char *)0x0) {
      pcVar7 = strdup(optarg);
      if (pcVar7 != (char *)0x0) goto LAB_00403790;
LAB_00403788:
      FUN_00401ce0();
    }
    pcVar7 = (char *)0x0;
LAB_00403790:
    DAT_0041e270 = pcVar7;
    goto switchD_004035f0_caseD_40;
  case 0x70:
    lVar6 = strtol(optarg,&local_108,0);
    DAT_0041e3e0 = (int)lVar6;
    if (((*local_108 == '\0') && (local_108 != optarg)) && (0 < DAT_0041e3e0))
    goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad orphan LEB count \'%s\'\n";
LAB_00403890:
    fprintf(stderr,pcVar8,optarg);
    return 0xffffffff;
  case 0x76:
    DAT_0041e620 = 1;
    goto switchD_004035f0_caseD_40;
  case 0x78:
    iVar1 = strcmp(optarg,"none");
    if (iVar1 == 0) {
      DAT_0041e3ec = 0;
      goto switchD_004035f0_caseD_40;
    }
    iVar1 = strcmp(pcVar7,"zlib");
    if (iVar1 == 0) {
      DAT_0041e3ec = 2;
      goto switchD_004035f0_caseD_40;
    }
    iVar1 = strcmp(pcVar7,"favor_lzo");
    if (iVar1 == 0) {
      DAT_0041e3f0 = 1;
      goto switchD_004035f0_caseD_40;
    }
    iVar1 = strcmp(pcVar7,"lzo");
    if (iVar1 == 0) goto switchD_004035f0_caseD_40;
    pcVar8 = "Error: bad compressor name\n";
    break;
  case 0x79:
    DAT_0041e384 = 1;
    goto switchD_004035f0_caseD_40;
  }
LAB_004036ec:
  fputs(pcVar8,stderr);
  return 0xffffffff;
}

