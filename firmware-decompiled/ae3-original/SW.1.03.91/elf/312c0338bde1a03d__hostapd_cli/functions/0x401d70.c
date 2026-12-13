// 功能：功能未能确认；可见对 getopt、opendir 的调用。
// rea decompile_all
// name: FUN_00401d70
// address: 0x401d70
// body: available
// range: 0x401d70-0x4021b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00401d70(int param_1,char **param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  DIR *__dirp;
  dirent64 *pdVar4;
  char *pcVar5;
  size_t sVar6;
  char *param0;
  
  iVar3 = FUN_00404be8();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  bVar2 = false;
LAB_00401dbc:
  iVar3 = getopt(param_1,param_2,"a:BhG:i:p:P:s:v");
  if (iVar3 < 0) {
    if ((optind == param_1) && (DAT_0041c2e8 == (char *)0x0)) {
      DAT_0041c2e4 = 1;
      iVar3 = printf("%s\n\n%s\n\n",
                     "hostapd_cli v2.7\nCopyright (c) 2004-2018, Jouni Malinen <j@w1.fi> and contributors"
                     ,
                     "This software may be distributed under the terms of the BSD license.\nSee README for more details.\n"
                    );
    }
    else {
      iVar3 = 0x41c2d8;
      DAT_0041c2e4 = 0;
    }
    iVar3 = FUN_004057c0(iVar3);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    bVar1 = false;
    do {
      if ((DAT_0041c2f0 == (char *)0x0) &&
         (__dirp = opendir(PTR_s__var_run_hostapd_0041c298), __dirp != (DIR *)0x0)) {
        do {
          pdVar4 = readdir64(__dirp);
          if (pdVar4 == (dirent64 *)0x0) goto LAB_00401fb8;
          pcVar5 = pdVar4->d_name;
          iVar3 = strcmp(pcVar5,".");
        } while ((iVar3 == 0) || (iVar3 = strcmp(pcVar5,".."), iVar3 == 0));
        printf("Selected interface \'%s\'\n",pcVar5);
        DAT_0041c2f0 = strdup(pcVar5);
LAB_00401fb8:
        closedir(__dirp);
      }
      FUN_00403984(DAT_0041c2f0);
      if (DAT_0041c2d8 != 0) {
        if (bVar1) {
          puts("Connection established.");
        }
        if ((DAT_0041c2e8 != (char *)0x0) && (DAT_0041c2fc == 0)) {
          return 0xffffffff;
        }
        if ((bVar2) &&
           ((iVar3 = FUN_004049b4(DAT_0041c308), iVar3 != 0 && (iVar3 = FUN_004057f8(), iVar3 != 0))
           )) {
          return 0xffffffff;
        }
        if (DAT_0041c2e4 == 0) {
          if (DAT_0041c2e8 == (char *)0x0) {
            FUN_0040317c(DAT_0041c2d8,param_1 - optind,param_2 + optind);
          }
          else {
            FUN_00404044();
          }
        }
        else {
          puts("\nInteractive mode\n");
          pcVar5 = getenv("HOME");
          if (pcVar5 == (char *)0x0) {
            param0 = (char *)0x0;
          }
          else {
            sVar6 = strlen(pcVar5);
            sVar6 = (size_t)((int)sVar6 + 0x16);
            param0 = malloc(sVar6);
            if (param0 != (char *)0x0) {
              snprintf(param0,sVar6,"%s/%s",pcVar5,".hostapd_cli_history");
            }
          }
          FUN_00405f44(&LAB_00402fb4,0);
          FUN_004088e4(FUN_004032dc,&LAB_00402fb0,FUN_00403e88,0,param0,0);
          FUN_004059f4(DAT_0041c2a0,0,FUN_00403c78,0,0);
          FUN_00405fa0();
          FUN_00404f54(&PTR_LOOP_0041c288);
          FUN_0040895c(param0,0);
          free(param0);
          FUN_00405b34(FUN_00403c78,0,0);
        }
        FUN_004035f8(DAT_0041c2d8);
        free(DAT_0041c2f0);
        FUN_00406244();
        FUN_0040363c();
        if (DAT_0041c308 != (char *)0x0) {
          FUN_00404a38();
        }
        FUN_00404bf0();
        return 0;
      }
      if (DAT_0041c2e4 == 0) {
        perror("Failed to connect to hostapd - wpa_ctrl_open");
        return 0xffffffff;
      }
      if (!bVar1) {
        puts("Could not connect to hostapd - re-trying");
      }
      bVar1 = true;
      FUN_00404788(1,0);
    } while( true );
  }
  if (iVar3 == 0x68) {
    FUN_00403760();
    return 0;
  }
  if (iVar3 < 0x69) {
    if (iVar3 == 0x47) {
      DAT_0041c2a0 = atoi(optarg);
      goto LAB_00401dbc;
    }
    if (iVar3 < 0x48) {
      if (iVar3 == 0x42) {
        bVar2 = true;
        goto LAB_00401dbc;
      }
    }
    else {
      if (iVar3 == 0x50) {
        DAT_0041c308 = optarg;
        goto LAB_00401dbc;
      }
      if (iVar3 == 0x61) {
        DAT_0041c2e8 = optarg;
        goto LAB_00401dbc;
      }
    }
  }
  else {
    if (iVar3 == 0x70) {
      PTR_s__var_run_hostapd_0041c298 = optarg;
      goto LAB_00401dbc;
    }
    if (0x70 < iVar3) {
      if (iVar3 != 0x73) {
        if (iVar3 == 0x76) {
          puts("hostapd_cli v2.7\nCopyright (c) 2004-2018, Jouni Malinen <j@w1.fi> and contributors"
              );
          return 0;
        }
        goto LAB_00401df0;
      }
      DAT_0041c300 = optarg;
      goto LAB_00401dbc;
    }
    if (iVar3 == 0x69) {
      free(DAT_0041c2f0);
      DAT_0041c2f0 = strdup(optarg);
      goto LAB_00401dbc;
    }
  }
LAB_00401df0:
  FUN_00403760();
  return 0xffffffff;
}

