// 功能：功能未能确认；可见对 getopt_long、getchar 的调用。
// rea decompile_all
// name: FUN_004157e0
// address: 0x4157e0
// body: available
// range: 0x4157e0-0x415e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415dac to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004157e0(int param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined1 auStack_1300 [256];
  undefined *local_1200;
  undefined4 local_11f8;
  undefined4 local_11e8;
  char *local_11e0;
  undefined4 local_11d8;
  undefined4 local_11c8;
  char *local_11c0;
  undefined4 local_11b8;
  undefined4 local_11a8;
  char *local_11a0;
  undefined4 local_1198;
  undefined4 local_1188;
  char *local_1180;
  undefined4 local_1178;
  undefined4 local_1168;
  char *local_1160;
  undefined4 local_1158;
  undefined4 local_1148;
  undefined *local_1140;
  undefined4 local_1138;
  undefined4 local_1128;
  char *local_1120;
  undefined4 local_1108;
  undefined *local_1100;
  undefined4 local_10e8;
  char *local_10e0;
  undefined4 local_10c8;
  undefined *local_10c0;
  undefined4 local_10a8;
  char *local_10a0;
  undefined4 local_1088;
  char *local_1080;
  undefined4 local_1068;
  char *local_1060;
  undefined4 local_1048;
  char *local_1040;
  undefined4 local_1028;
  undefined1 auStack_1000 [4096];
  
  opterr = 0;
  DAT_004a5cc0 = 0;
  memset(&local_1200,0,0x200);
  local_1200 = &DAT_0046a82d;
  local_11f8 = 1;
  local_11d8 = 1;
  local_11b8 = 1;
  local_1198 = 1;
  local_1178 = 1;
  local_1158 = 1;
  local_1148 = 0x73;
  local_1140 = &DAT_0046a842;
  local_1138 = 2;
  local_1128 = 0x48;
  local_1120 = "id";
  local_1108 = 0x69;
  local_1100 = &DAT_0046a847;
  local_11e8 = 99;
  local_11e0 = "daemon";
  local_10e8 = 0x68;
  local_10e0 = "resetid";
  local_11c8 = 100;
  local_11c0 = "group";
  local_10c8 = 0x72;
  local_10c0 = &DAT_0046a854;
  local_11a8 = 0x67;
  local_11a0 = "logfile";
  local_10a8 = 0x74;
  local_10a0 = "verbose";
  local_1188 = 0x6c;
  local_1180 = "pidfile";
  local_1088 = 0x76;
  local_1080 = "batch";
  local_1168 = 0x70;
  local_1160 = "statefile";
  local_1068 = 0x42;
  local_1060 = "interactive";
  local_1048 = 0x49;
  local_1040 = "version";
  local_1028 = 0x56;
  iVar2 = 0;
LAB_00415994:
  do {
    iVar1 = getopt_long(param_1,param_2,"c:d:g:l:p:s:HIirtvVhB",&local_1200,0);
    pcVar3 = optarg;
    if (iVar1 == -1) {
      if (iVar2 == 0x72) {
        FUN_004155c4();
        printf("Reset Monit Id? [y/N]> ");
        iVar2 = getchar();
        iVar2 = tolower(iVar2);
        if (iVar2 == 0x79) {
          File_delete(DAT_004a5cb0);
          Util_monitId(DAT_004a5cb0);
          kill_daemon(1);
        }
      }
      else if (iVar2 == 0x74) {
        FUN_004155c4();
        pcVar3 = "Control file syntax OK";
LAB_00415ae8:
        puts(pcVar3);
      }
      else {
        if (iVar2 != 0x69) {
          return;
        }
        FUN_004155c4();
        pcVar3 = "Monit ID: %s\n";
        puVar6 = &DAT_004a5cc8;
LAB_00415dc8:
        printf(pcVar3,puVar6);
      }
LAB_00415da8:
      iVar2 = 0;
      goto LAB_00415dac;
    }
    if (iVar1 == 0x67) {
      DAT_004a5cc0 = Str_dup(optarg);
      goto LAB_00415994;
    }
    if (iVar1 < 0x68) {
      if (iVar1 == 0x49) {
        DAT_004a5c92 = DAT_004a5c92 | 2;
LAB_00415b5c:
      }
      else if (iVar1 < 0x4a) {
        if (iVar1 == 0x42) {
          DAT_004a5c92 = DAT_004a5c92 | 0x2000;
          goto LAB_00415b5c;
        }
        if (iVar1 == 0x48) {
          if (optind < param_1) {
            uVar5 = *(undefined8 *)(param_2 + (long)optind * 8);
          }
          else {
            uVar5 = 0;
          }
          Util_printHash(uVar5);
          goto LAB_00415da8;
        }
        if (iVar1 == 0x3f) {
          iVar2 = optopt;
          if ((optopt - 99U < 0x11) && ((1L << ((ulong)(optopt - 99U) & 0x3f) & 0x12213U) != 0)) {
            pcVar3 = "Option -- %c requires an argument\n";
          }
          else {
            pcVar3 = "Invalid option -- %c  (-h will show valid options)\n";
          }
          goto LAB_00415d28;
        }
      }
      else if (iVar1 == 99) {
        if (*optarg != '/') {
          memset(auStack_1000,0,0x1000);
          pcVar3 = (char *)File_getRealPath(pcVar3,auStack_1000);
          if (pcVar3 == (char *)0x0) {
            uVar5 = Str_trunc(optarg,0x50);
            memset(auStack_1300,0,0x100);
            uVar4 = Dir_cwd(auStack_1300,0x100);
            Exception_throw(&AssertException,"handle_options","src/monit.c",0x28d,
                            "The control file \'%s\' does not exist at %s",uVar5,uVar4,0);
          }
        }
        iVar1 = File_isFile(pcVar3);
        if (iVar1 == 0) {
          uVar5 = Str_trunc(pcVar3,0x50);
          Exception_throw(&AssertException,"handle_options","src/monit.c",0x28f,
                          "The control file \'%s\' is not a file",uVar5,0);
        }
        iVar1 = File_isReadable(pcVar3);
        if (iVar1 == 0) {
          uVar5 = Str_trunc(pcVar3,0x50);
          Exception_throw(&AssertException,"handle_options","src/monit.c",0x291,
                          "The control file \'%s\' is not readable",uVar5,0);
        }
        DAT_004a5c98 = Str_dup(pcVar3);
      }
      else if (iVar1 == 100) {
        DAT_004a5c92 = DAT_004a5c92 | 4;
        iVar1 = sscanf(optarg,"%d",&DAT_004a5d70);
        if ((iVar1 != 1) || (DAT_004a5d70 < 1)) {
          pcVar3 = "Option -%c requires a natural number\n";
          iVar2 = 100;
LAB_00415d28:
          LogError(pcVar3,iVar2);
          iVar2 = 1;
LAB_00415dac:
                    /* WARNING: Subroutine does not return */
          exit(iVar2);
        }
      }
      else if (iVar1 == 0x56) {
        printf("This is Monit version %s\n","5.25.2");
        printf("Built with");
        printf("out");
        printf(" ssl, with");
        printf("out");
        printf(" ipv6, with");
        printf(" compression, with");
        printf("out");
        printf(" pam and with");
        puts(" large files");
        pcVar3 = "Copyright (C) 2001-2018 Tildeslash Ltd. All Rights Reserved.";
        goto LAB_00415ae8;
      }
      goto LAB_00415994;
    }
    if (iVar1 != 0x70) {
      if (iVar1 < 0x71) {
        if (iVar1 != 0x69) {
          if (iVar1 < 0x69) {
            pcVar3 = 
            "Usage: %s [options]+ [command]\nOptions are as follows:\n -c file       Use this control file\n -d n          Run as a daemon once per n seconds\n -g name       Set group name for monit commands\n -l logfile    Print log information to this file\n -p pidfile    Use this lock file in daemon mode\n -s statefile  Set the file monit should write state information to\n -I            Do not run in background (needed when run from init)\n --id          Print Monit\'s unique ID\n --resetid     Reset Monit\'s unique ID. Use with caution\n -B            Batch command line mode (do not output tables or colors)\n -t            Run syntax check for the control file\n -v            Verbose mode, work noisy (diagnostic output)\n -vv           Very verbose mode, same as -v plus log stacktrace on error\n -H [filename] Print SHA1 and MD5 hashes of the file or of stdin if the\n               filename is omited; monit will exit afterwards\n -V            Print version number and patchlevel\n -h            Print this text\nOptional commands are as follows:\n start all             - Start all services\n start <name>          - Only start the named service\n stop all              - Stop all services\n stop <name>           - Stop the named service\n restart all           - Stop and start all services\n restart <name>        - Only restart the named service\n monitor all           - Enable monitoring of all services\n monitor <name>        - Only enable monitoring of the named service\n unmonitor all         - Disable monitoring of all services\n unmonitor <name>      - Only disable monitoring of the named service\n reload                - Reinitialize monit\n status [name]         - Print full status information for service(s)\n summary [name]        - Print short status information for service(s)\n report [up|down|..]   - Report state of services. See manual for options\n quit                  - Kill the monit daemon process\n validate              - Check all services and start if not running\n procmatch <pattern>   - Test process matching pattern\n"
            ;
            puVar6 = prog;
            goto LAB_00415dc8;
          }
          if (iVar1 == 0x6c) {
            DAT_004a5ca0 = Str_dup(optarg);
            if ((DAT_004a5ca0 != 0) && (iVar1 = Str_isEqual(DAT_004a5ca0,"syslog"), iVar1 != 0)) {
              DAT_004a5c92 = DAT_004a5c92 | 0x10;
            }
            DAT_004a5c92 = DAT_004a5c92 | 8;
            goto LAB_00415b5c;
          }
          goto LAB_00415994;
        }
      }
      else {
        if (iVar1 == 0x73) {
          DAT_004a5cb8 = Str_dup(optarg);
          goto LAB_00415994;
        }
        if (iVar1 < 0x74) {
          if (iVar1 != 0x72) goto LAB_00415994;
        }
        else if (iVar1 != 0x74) {
          if (iVar1 == 0x76) {
            Run = Run + '\x01';
          }
          goto LAB_00415994;
        }
      }
      iVar2 = iVar1;
      goto LAB_00415994;
    }
    DAT_004a5ca8 = Str_dup(optarg);
  } while( true );
}

