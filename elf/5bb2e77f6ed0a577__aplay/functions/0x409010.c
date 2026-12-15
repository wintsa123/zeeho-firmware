// 功能：功能未能确认；可见对 snd_pcm_info_sizeof、snd_output_stdio_attach 的调用。
// rea decompile_all
// name: FUN_00409010
// address: 0x409010
// body: available
// range: 0x409010-0x409feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4090a4 to 0x403ea0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x409578 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00409010(int param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  size_t __n;
  char *pcVar8;
  undefined8 uVar9;
  int *piVar10;
  FILE *pFVar11;
  char *pcVar12;
  undefined1 auStack_120 [128];
  char *local_28;
  undefined1 auStack_8 [4];
  int local_4;
  
  lVar7 = snd_pcm_info_sizeof();
  lVar7 = -(lVar7 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_pcm_info_sizeof();
  memset(auStack_120 + lVar7 + 0x80,0,__n);
  local_4 = snd_output_stdio_attach(&DAT_0041f630,stderr,0);
  if (local_4 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("err >= 0","aplay.c",0x21a,"main");
  }
  pcVar12 = (char *)*param_2;
  DAT_0041f550 = -1;
  DAT_0041f590 = pcVar12;
  pcVar8 = strstr(pcVar12,"arecord");
  if (pcVar8 == (char *)0x0) {
    pcVar8 = strstr(pcVar12,"aplay");
    if (pcVar8 == (char *)0x0) {
      fprintf(stderr,"%s: %s:%d: ",pcVar12,"main",0x229);
      fputs("command should be named either arecord or aplay",stderr);
      goto LAB_00409190;
    }
    DAT_0041f590 = "aplay";
    DAT_0041f598 = 0;
    pFVar11 = stdin;
  }
  else {
    DAT_0041f598 = 1;
    DAT_0041f660 = 1;
    DAT_0041f590 = "arecord";
    DAT_0041f550 = 2;
    pFVar11 = stdout;
  }
  iVar3 = fileno(pFVar11);
  iVar3 = isatty(iVar3);
  if ((iVar3 != 0) && (param_1 == 1)) {
    FUN_0040a0fc(DAT_0041f590);
    return 1;
  }
  bVar1 = false;
  iVar3 = 0;
  DAT_0041f658 = 0xffffffffffffffff;
  DAT_0041f6fc = 1;
  DAT_0041f700._0_4_ = 1;
  DAT_0041f700._4_4_ = 8000;
  local_28 = "default";
  bVar2 = false;
LAB_004091e4:
  iVar4 = getopt_long(param_1,param_2,"hnlLD:qt:c:f:r:d:s:MNF:A:R:T:B:vV:IPCim:",&PTR_DAT_0040c120,
                      auStack_8);
  pcVar8 = optarg;
  if (iVar4 == -1) {
    if (bVar2) {
      if (bVar1) {
        FUN_00404470();
      }
      FUN_00403fc0();
      goto LAB_00409218;
    }
    if (bVar1) {
      FUN_00404470();
      goto LAB_00409218;
    }
    local_4 = snd_pcm_open(&DAT_0041f5c0,local_28,DAT_0041f598,DAT_0041f740);
    if (local_4 < 0) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x33c);
      pFVar11 = stderr;
      pcVar8 = (char *)snd_strerror(local_4);
      pcVar12 = "audio open error: %s";
    }
    else {
      local_4 = snd_pcm_info(DAT_0041f5c0,auStack_120 + lVar7 + 0x80);
      if (local_4 < 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x341);
        pFVar11 = stderr;
        pcVar8 = (char *)snd_strerror(local_4);
        pcVar12 = "info error: %s";
      }
      else {
        if ((DAT_0041f6f8 == 0) || (local_4 = snd_pcm_nonblock(DAT_0041f5c0,1), -1 < local_4)) {
          DAT_0041f658 = 0x400;
          _DAT_0041f5ac = CONCAT44((uint)DAT_0041f700,DAT_0041f6fc);
          DAT_0041f5b4 = DAT_0041f700._4_4_;
          DAT_0041f698 = malloc(0x400);
          pcVar8 = DAT_0041f620;
          if (DAT_0041f698 == (void *)0x0) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x352);
            fputs("not enough memory",stderr);
            goto LAB_00409190;
          }
          if (DAT_0041f638 == 0) {
            DAT_0041f6e8 = snd_pcm_writei;
            DAT_0041f738 = snd_pcm_readi;
            DAT_0041f710 = snd_pcm_writen;
            DAT_0041f718 = snd_pcm_readn;
          }
          else {
            DAT_0041f6e8 = snd_pcm_mmap_writei;
            DAT_0041f738 = snd_pcm_mmap_readi;
            DAT_0041f710 = snd_pcm_mmap_writen;
            DAT_0041f718 = snd_pcm_mmap_readn;
          }
          if (DAT_0041f620 != (char *)0x0) {
            piVar10 = __errno_location();
            *piVar10 = 0;
            pFVar11 = fopen64(pcVar8,"w");
            DAT_0041f748 = pFVar11;
            if (pFVar11 == (FILE *)0x0) {
              fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x36b);
              pcVar8 = DAT_0041f620;
              pFVar11 = stderr;
              pcVar12 = strerror(*piVar10);
              fprintf(pFVar11,"Cannot create process ID file %s: %s",pcVar8,pcVar12);
              goto LAB_00409190;
            }
            uVar6 = getpid();
            fprintf(pFVar11,"%d\n",(ulong)uVar6);
            fclose(DAT_0041f748);
            DAT_0041f61c = 1;
          }
          signal(2,FUN_0040a980);
          signal(0xf,FUN_0040a980);
          signal(6,FUN_0040a980);
          signal(10,(__sighandler_t)&LAB_0040a0ec);
          if (DAT_0041f548 == 0) {
            if (DAT_0041f598 == 0) {
              FUN_00407dc0();
            }
            else {
              FUN_0040858c(param_2 + optind,param_1 - optind);
            }
          }
          else if (optind < param_1) {
            while (optind < param_1) {
              lVar7 = (long)optind;
              if (DAT_0041f598 == 0) {
                optind = optind + 1;
                FUN_00408448();
              }
              else {
                optind = optind + 1;
                FUN_00408a10(param_2[lVar7]);
              }
            }
          }
          else if (DAT_0041f598 == 0) {
            FUN_00408448(0);
          }
          else {
            FUN_00408a10(0);
          }
          if (DAT_0041f618 == 2) {
            putchar(10);
          }
          snd_pcm_close(DAT_0041f5c0);
          DAT_0041f5c0 = 0;
          free(DAT_0041f698);
LAB_00409218:
          snd_output_close(DAT_0041f630);
          snd_config_update_free_global();
          uVar9 = 0;
LAB_00409578:
                    /* WARNING: Subroutine does not return */
          FUN_0040a374(uVar9);
        }
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x348);
        pFVar11 = stderr;
        pcVar8 = (char *)snd_strerror(local_4);
        pcVar12 = "nonblock setting error: %s";
      }
    }
    goto LAB_004093a0;
  }
  switch(iVar4) {
  case 1:
    printf("%s: version 1.1.7 by Jaroslav Kysela <perex@perex.cz>\n",DAT_0041f590);
    return 0;
  case 2:
    DAT_0041f648 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2b3);
    pcVar12 = "invalid period size argument \'%s\'";
    break;
  case 3:
    DAT_0041f5c8 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2ba);
    pcVar12 = "invalid buffer size argument \'%s\'";
    break;
  case 4:
    DAT_0041f740 = DAT_0041f740 | 0x10000;
    goto LAB_004091e4;
  case 5:
    DAT_0041f740 = DAT_0041f740 | 0x20000;
    goto LAB_004091e4;
  case 6:
    DAT_0041f740 = DAT_0041f740 | 0x40000;
    goto LAB_004091e4;
  case 7:
    DAT_0041f740 = DAT_0041f740 | 0x80000;
    goto LAB_004091e4;
  case 8:
    DAT_0041f6e0 = 1;
    goto LAB_004091e4;
  case 9:
    DAT_0041f538 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) {
      if (DAT_0041f538 < 1) {
        DAT_0041f538 = 1;
      }
      goto LAB_004091e4;
    }
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x306);
    pcVar12 = "invalid test coef argument \'%s\'";
    break;
  case 10:
    DAT_0041f6f0 = 1;
    goto LAB_004091e4;
  case 0xb:
    DAT_0041f720 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x312);
    pcVar12 = "invalid max file time argument \'%s\'";
    break;
  case 0xc:
    DAT_0041f620 = optarg;
    goto LAB_004091e4;
  case 0xd:
    DAT_0041f730 = 1;
    goto LAB_004091e4;
  case 0xe:
    DAT_0041f628 = 1;
    goto LAB_004091e4;
  case 0xf:
    DAT_0041f6a4 = 1;
    goto LAB_004091e4;
  default:
    pcVar12 = "Try `%s --help\' for more information.\n";
    pcVar8 = DAT_0041f590;
    goto LAB_00409c2c;
  case 0x41:
    DAT_0041f54c = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2c1);
    pcVar12 = "invalid min available space argument \'%s\'";
    break;
  case 0x42:
    DAT_0041f640 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2ac);
    pcVar12 = "invalid buffer time argument \'%s\'";
    break;
  case 0x43:
    DAT_0041f590 = "arecord";
    DAT_0041f598 = 1;
    DAT_0041f660 = 1;
    if (DAT_0041f550 == -1) {
LAB_0040932c:
      DAT_0041f550 = 2;
      goto LAB_0040930c;
    }
    goto LAB_004091e4;
  case 0x44:
    local_28 = optarg;
    goto LAB_004091e4;
  case 0x46:
    DAT_0041f644 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2a5);
    pcVar12 = "invalid period time argument \'%s\'";
    break;
  case 0x49:
    DAT_0041f548 = 0;
    goto LAB_004091e4;
  case 0x4c:
    bVar1 = true;
    goto LAB_004091e4;
  case 0x4d:
    DAT_0041f638 = 1;
    goto LAB_004091e4;
  case 0x4e:
    DAT_0041f6f8 = 1;
    DAT_0041f740 = DAT_0041f740 | 1;
    goto LAB_004091e4;
  case 0x50:
    DAT_0041f590 = "aplay";
    DAT_0041f598 = 0;
    goto LAB_004091e4;
  case 0x52:
    DAT_0041f660 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2c8);
    pcVar12 = "invalid start delay argument \'%s\'";
    break;
  case 0x54:
    DAT_0041f664 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_004091e4;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x2cf);
    pcVar12 = "invalid stop delay argument \'%s\'";
    break;
  case 0x56:
    if (*optarg == 's') {
      DAT_0041f6a0 = 2;
      goto LAB_00409a0c;
    }
    if (*optarg == 'm') goto LAB_004099e8;
    DAT_0041f6a0 = 0;
    goto LAB_004091e4;
  case 99:
    DAT_0041f700._0_4_ = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) {
      if (0xff < (uint)DAT_0041f700 - 1) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x260);
        pcVar8 = "value %i for channels is invalid";
        uVar6 = (uint)DAT_0041f700;
        goto LAB_00409440;
      }
      goto LAB_004091e4;
    }
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x25c);
    pcVar12 = "invalid channels argument \'%s\'";
    break;
  case 100:
    if (iVar3 != 0) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x288);
      pcVar8 = "duration and samples arguments cannot be used together";
LAB_00409668:
      fputs(pcVar8,stderr);
      _IO_putc(10,stderr);
      return iVar3;
    }
    DAT_0041f5a4 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) {
LAB_00409c60:
      iVar3 = 1;
      goto LAB_004091e4;
    }
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x28d);
    pcVar12 = "invalid duration argument \'%s\'";
    break;
  case 0x66:
    iVar4 = strcasecmp(optarg,"cd");
    iVar5 = strcasecmp(pcVar8,"cdr");
    if (iVar4 == 0) {
      if (iVar5 == 0) goto LAB_004094d8;
      DAT_0041f6fc = (DAT_0041f550 == 3) + 2;
    }
    else {
      if (iVar5 != 0) {
        iVar4 = strcasecmp(pcVar8,"dat");
        if (iVar4 == 0) {
          DAT_0041f6fc = (DAT_0041f550 == 3) + 2;
          DAT_0041f700._0_4_ = 2;
          DAT_0041f700._4_4_ = 48000;
        }
        else {
          DAT_0041f6fc = snd_pcm_format_value(pcVar8);
          if (DAT_0041f6fc == -1) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x273);
            fprintf(stderr,"wrong extended format \'%s\'",optarg);
            _IO_putc(10,stderr);
            uVar9 = 1;
            goto LAB_00409578;
          }
        }
        goto LAB_004091e4;
      }
LAB_004094d8:
      DAT_0041f6fc = 3;
    }
    DAT_0041f700._0_4_ = 2;
    DAT_0041f700._4_4_ = 0xac44;
    goto LAB_004091e4;
  case 0x68:
    FUN_0040a0fc(DAT_0041f590);
    return 0;
  case 0x69:
    DAT_0041f59c = 1;
    goto LAB_004091e4;
  case 0x6c:
    bVar2 = true;
    goto LAB_004091e4;
  case 0x6d:
    DAT_0041f668 = snd_pcm_chmap_parse_string(optarg);
    if (DAT_0041f668 == 0) {
      pcVar12 = "Unable to parse channel map string: %s\n";
      pcVar8 = optarg;
LAB_00409c2c:
      fprintf(stderr,pcVar12,pcVar8);
      return 1;
    }
    goto LAB_004091e4;
  case 0x71:
    DAT_0041f63c = 1;
    goto LAB_004091e4;
  case 0x72:
    uVar6 = FUN_0040a198(optarg,&local_4);
    if (local_4 < 0) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x27b);
      pcVar12 = "invalid rate argument \'%s\'";
      break;
    }
    if ((int)uVar6 < 1000) {
      uVar6 = uVar6 * 1000;
    }
    DAT_0041f700._4_4_ = uVar6;
    if (0xbb030 < uVar6 - 2000) goto code_r0x004095fc;
    goto LAB_004091e4;
  case 0x73:
    if (iVar3 != 0) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x294);
      pcVar8 = "samples and duration arguments cannot be used together";
      goto LAB_00409668;
    }
    DAT_0041f5a8 = FUN_0040a198(optarg,&local_4);
    if (-1 < local_4) goto LAB_00409c60;
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x299);
    pcVar12 = "invalid samples argument \'%s\'";
    break;
  case 0x74:
    iVar4 = strcasecmp(optarg,"raw");
    if (iVar4 == 0) {
      DAT_0041f550 = 0;
    }
    else {
      iVar4 = strcasecmp(pcVar8,"voc");
      if (iVar4 == 0) {
        DAT_0041f550 = 1;
      }
      else {
        iVar4 = strcasecmp(pcVar8,"wav");
        if (iVar4 == 0) goto LAB_0040932c;
        iVar4 = strcasecmp(pcVar8,"au");
        if ((iVar4 != 0) && (iVar4 = strcasecmp(pcVar8,"sparc"), iVar4 != 0)) {
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x255);
          pcVar12 = "unrecognized file format %s";
          break;
        }
        DAT_0041f550 = 3;
      }
LAB_0040930c:
    }
    goto LAB_004091e4;
  case 0x76:
    DAT_0041f618 = DAT_0041f618 + 1;
    if ((1 < DAT_0041f618) && (DAT_0041f6a0 == 0)) {
LAB_004099e8:
      DAT_0041f6a0 = 1;
LAB_00409a0c:
    }
    goto LAB_004091e4;
  }
  pFVar11 = stderr;
  pcVar8 = optarg;
LAB_004093a0:
  fprintf(pFVar11,pcVar12,pcVar8);
  goto LAB_00409190;
code_r0x004095fc:
  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"main",0x282);
  pcVar8 = "bad speed value %i";
LAB_00409440:
  fprintf(stderr,pcVar8,(ulong)uVar6);
LAB_00409190:
  _IO_putc(10,stderr);
  return 1;
}

