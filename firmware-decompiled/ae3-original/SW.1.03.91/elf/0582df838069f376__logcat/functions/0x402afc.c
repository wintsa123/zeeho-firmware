// 功能：功能未能确认；可见对 android_log_format_new、strcmp 的调用。
// rea decompile_all
// name: main
// address: 0x402afc
// body: available
// range: 0x402afc-0x403797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402b7c to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402bc4 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402f08 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402f80 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402ffc to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403118 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403248 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40338c to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403450 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4034e0 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403588 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Th
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


int32_t main(int32_t argc,char **argv)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  FILE *param0;
  bool bVar6;
  int iVar7;
  int32_t iVar8;
  int32_t iVar9;
  log_device_t *plVar10;
  ssize_t sVar11;
  char *pcVar12;
  char *pcVar13;
  size_t sVar14;
  int *piVar15;
  char **argv_local;
  int32_t argc_local;
  char devname [64];
  int32_t readable;
  int32_t size;
  int32_t ret_1;
  char *env_tags_orig;
  char *logFormat;
  int32_t accessmode;
  char *q_1;
  char *p_1;
  char *q;
  char *p;
  char *console;
  char *logcat;
  int32_t fd;
  bool binary;
  char *buf;
  int32_t err;
  int32_t ret;
  int32_t i;
  int32_t len;
  int32_t n;
  int32_t force_exit;
  bool needBinary;
  log_device_t *dev;
  log_device_t *devices;
  char *forceFilters;
  int32_t mode;
  int32_t getLogSize;
  int32_t clearLog;
  int32_t hasSetLogFormat;
  
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  mode = 0;
  forceFilters = (char *)0x0;
  devices = (log_device_t *)0x0;
  bVar5 = false;
  g_logformat = android_log_format_new();
  if ((argc == 2) && (iVar7 = strcmp(argv[1],"--test"), iVar7 == 0)) {
    logprint_run_tests();
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if ((argc == 2) && (iVar7 = strcmp(argv[1],"--help"), iVar7 == 0)) {
    android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
LAB_00402bc8:
  while( true ) {
    iVar7 = getopt(argc,argv,"cdt:gsQf:r::n:v:b:B");
    if (iVar7 < 0) {
      if (devices == (log_device_t *)0x0) {
        pcVar13 = strdup("/dev/log_main");
        devices = operator_new(0x28);
        log_device_t::log_device_t(devices,pcVar13,false,'m');
        android::g_devCount = 1;
        iVar7 = access("/dev/log_system",mode * 2);
        if (iVar7 == 0) {
          pcVar13 = strdup("/dev/log_system");
          plVar10 = operator_new(0x28);
          log_device_t::log_device_t(plVar10,pcVar13,false,'s');
          devices->next = plVar10;
          android::g_devCount = android::g_devCount + 1;
        }
      }
      if ((android::g_logRotateSizeKBytes != 0) && (android::g_outputFileName == (char *)0x0)) {
        fwrite("-r requires -f as well\n",1,0x17,stderr);
        android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      android::setupOutput();
      if (((!bVar2) && (pcVar13 = getenv("ANDROID_PRINTF_LOG"), pcVar13 != (char *)0x0)) &&
         (iVar8 = setLogFormat(pcVar13), iVar8 < 0)) {
        fprintf(stderr,"invalid format in ANDROID_PRINTF_LOG \'%s\'\n",pcVar13);
      }
      if (forceFilters == (char *)0x0) {
        if (argc == optind) {
          pcVar13 = getenv("ANDROID_LOG_TAGS");
          if ((pcVar13 != (char *)0x0) &&
             (iVar8 = android_log_addFilterString(g_logformat,pcVar13), iVar8 < 0)) {
            fwrite("Invalid filter expression in ANDROID_LOG_TAGS\n",1,0x2e,stderr);
            android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
        else {
          for (i = optind; i < argc; i = i + 1) {
            iVar8 = android_log_addFilterString(g_logformat,argv[i]);
            if (iVar8 < 0) {
              fprintf(stderr,"Invalid filter expression \'%s\'\n",argv[i]);
              android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
          }
        }
      }
      else {
        iVar8 = android_log_addFilterString(g_logformat,forceFilters);
        if (iVar8 < 0) {
          fwrite("Invalid filter expression in -logcat option\n",1,0x2c,stderr);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
      }
      dev = devices;
      while( true ) {
        if (dev == (log_device_t *)0x0) {
          if (bVar4) {
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          if (bVar3) {
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          if (bVar5) {
            android::g_eventTagMap = android_openEventTagMap("/system/etc/event-log-tags");
          }
          android::readLogLines(devices);
          return 0;
        }
        iVar7 = open(dev->device,mode);
        dev->fd = iVar7;
        param0 = stderr;
        if (dev->fd < 0) {
          pcVar12 = dev->device;
          piVar15 = __errno_location();
          pcVar13 = strerror(*piVar15);
          fprintf(param0,"Unable to open log device \'%s\': %s\n",pcVar12,pcVar13);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if ((bVar3) && (iVar8 = android::clearLog(dev->fd), iVar8 != 0)) break;
        if (bVar4) {
          iVar8 = android::getLogSize(dev->fd);
          if (iVar8 < 0) {
            perror("ioctl");
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          iVar9 = android::getLogReadableSize(dev->fd);
          if (iVar9 < 0) {
            perror("ioctl");
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          iVar7 = iVar8 + 0x3ff;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          iVar1 = iVar9 + 0x3ff;
          if (-1 < iVar9) {
            iVar1 = iVar9;
          }
          printf("%s: ring buffer is %dKb (%dKb consumed), max entry is %db, max payload is %db\n",
                 dev->device,iVar7 >> 10,iVar1 >> 10,0x1400,0xfec);
        }
        dev = dev->next;
      }
      perror("ioctl");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (iVar7 != 0x66) break;
    android::g_outputFileName = (char *)optarg;
  }
  if (iVar7 < 0x67) {
    if (iVar7 == 0x62) {
      sVar14 = strlen((char *)optarg);
      pcVar13 = malloc(sVar14 + 10);
      builtin_strncpy(pcVar13,"/dev/log/",10);
      strcat(pcVar13,(char *)optarg);
      iVar7 = strcmp((char *)optarg,"events");
      bVar6 = iVar7 == 0;
      if (bVar6) {
        bVar5 = true;
      }
      if (devices == (log_device_t *)0x0) {
        devices = operator_new(0x28);
        log_device_t::log_device_t(devices,pcVar13,bVar6,*optarg);
      }
      else {
        for (dev = devices; dev->next != (log_device_t *)0x0; dev = dev->next) {
        }
        plVar10 = operator_new(0x28);
        log_device_t::log_device_t(plVar10,pcVar13,bVar6,*optarg);
        dev->next = plVar10;
      }
      android::g_devCount = android::g_devCount + 1;
      goto LAB_00402bc8;
    }
    if (iVar7 < 99) {
      if (iVar7 == 0x42) {
        android::g_printBinary = 1;
        goto LAB_00402bc8;
      }
      if (iVar7 == 0x51) {
        bVar6 = true;
        iVar7 = open("/proc/cmdline",0);
        if (iVar7 < 0) {
          main::lexical_block_0::lexical_block_0_2::cmdline[0] = '\0';
        }
        else {
          sVar11 = read(iVar7,main::lexical_block_0::lexical_block_0_2::cmdline,0x3ff);
          n = (int32_t)sVar11;
          if (n < 0) {
            n = 0;
          }
          main::lexical_block_0::lexical_block_0_2::cmdline[n] = '\0';
          close(iVar7);
        }
        pcVar12 = strstr(main::lexical_block_0::lexical_block_0_2::cmdline,"androidboot.logcat=");
        pcVar13 = strstr(main::lexical_block_0::lexical_block_0_2::cmdline,"androidboot.console=");
        if (pcVar12 != (char *)0x0) {
          forceFilters = pcVar12 + 0x13;
          pcVar12 = strpbrk(forceFilters," \t\n\r");
          if (pcVar12 != (char *)0x0) {
            *pcVar12 = '\0';
          }
          bVar6 = false;
        }
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        if (pcVar13 != (char *)0x0) {
          pcVar13 = pcVar13 + 0x14;
          pcVar12 = strpbrk(pcVar13," \t\n\r");
          if (pcVar12 == (char *)0x0) {
            sVar14 = strlen(pcVar13);
            len = (int32_t)sVar14;
          }
          else {
            len = (int)pcVar12 - (int)pcVar13;
          }
          iVar7 = snprintf(devname,0x40,"/dev/%.*s",len,pcVar13);
          fprintf(stderr,"logcat using %s (%d)\n",devname,iVar7);
          if ((iVar7 < 0x40) && (iVar7 = open(devname,1), -1 < iVar7)) {
            dup2(iVar7,1);
            dup2(iVar7,2);
            close(iVar7);
          }
        }
        goto LAB_00402bc8;
      }
    }
    else {
      if (iVar7 == 99) {
        bVar3 = true;
        mode = 1;
        goto LAB_00402bc8;
      }
      if (iVar7 == 100) {
        g_nonblock = true;
        goto LAB_00402bc8;
      }
    }
  }
  else {
    if (iVar7 == 0x72) {
      if (optarg == (byte *)0x0) {
        android::g_logRotateSizeKBytes = 0x10;
      }
      else {
                    /* Unresolved local var: long logRotateSize@[???]
                       Unresolved local var: char * lastDigit@[???] */
        if (9 < *optarg - 0x30) {
          fwrite("Invalid parameter to -r\n",1,0x18,stderr);
          android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        android::g_logRotateSizeKBytes = atoi((char *)optarg);
      }
      goto LAB_00402bc8;
    }
    if (iVar7 < 0x73) {
      if (iVar7 == 0x67) {
        bVar4 = true;
      }
      else {
        if (iVar7 != 0x6e) goto LAB_00403214;
        if (9 < *optarg - 0x30) {
          fwrite("Invalid parameter to -r\n",1,0x18,stderr);
          android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        android::g_maxRotatedLogs = atoi((char *)optarg);
      }
      goto LAB_00402bc8;
    }
    if (iVar7 == 0x74) {
      g_nonblock = true;
      g_tail_lines = atoi((char *)optarg);
      goto LAB_00402bc8;
    }
    if (iVar7 < 0x74) {
      android_log_addFilterRule(g_logformat,"*:s");
      goto LAB_00402bc8;
    }
    if (iVar7 == 0x76) {
      iVar8 = setLogFormat((char *)optarg);
      if (iVar8 < 0) {
        fwrite("Invalid parameter to -v\n",1,0x18,stderr);
        android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      bVar2 = true;
      goto LAB_00402bc8;
    }
  }
LAB_00403214:
  fwrite("Unrecognized Option\n",1,0x14,stderr);
  android::show_help(*argv);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

