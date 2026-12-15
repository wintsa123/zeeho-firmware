// 功能：功能未能确认；可见对 getopt、atoi 的调用。
// rea decompile_all
// name: FUN_00402790
// address: 0x402790
// body: available
// range: 0x402790-0x402c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00402790(uint param_1,char **param_2)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  FILE *__stream;
  undefined8 uVar9;
  char *__format;
  char *pcVar10;
  
  iVar3 = FUN_0040a5c4();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  bVar1 = false;
  pcVar10 = (char *)0x0;
LAB_004027c8:
  iVar3 = getopt(param_1,param_2,"a:Bg:G:hi:p:P:s:v");
  if (iVar3 < 0) goto LAB_00402920;
  if (iVar3 == 0x67) {
    pcVar10 = optarg;
    goto LAB_004027c8;
  }
  if (iVar3 < 0x68) {
    if (iVar3 == 0x47) {
      DAT_004253b8 = atoi(optarg);
      goto LAB_004027c8;
    }
    if (iVar3 < 0x48) {
      if (iVar3 == 0x42) {
        bVar1 = true;
        goto LAB_004027c8;
      }
    }
    else {
      if (iVar3 == 0x50) {
        DAT_00425460 = optarg;
        goto LAB_004027c8;
      }
      if (iVar3 == 0x61) {
        DAT_00425418 = optarg;
        goto LAB_004027c8;
      }
    }
  }
  else {
    if (iVar3 == 0x70) {
      PTR_s__var_run_wpa_supplicant_00425338 = optarg;
      goto LAB_004027c8;
    }
    if (0x70 < iVar3) {
      if (iVar3 != 0x73) {
        if (iVar3 == 0x76) {
          puts("wpa_cli v2.7\nCopyright (c) 2004-2018, Jouni Malinen <j@w1.fi> and contributors");
          return 0;
        }
        goto LAB_004027fc;
      }
      DAT_00425440 = optarg;
      goto LAB_004027c8;
    }
    if (iVar3 == 0x68) {
      puts(
          "wpa_cli [-p<path to ctrl sockets>] [-i<ifname>] [-hvB] [-a<action file>] \\\n        [-P<pid file>] [-g<global ctrl>] [-G<ping interval>] \\\n        [-s<wpa_client_socket_file_path>] [command..]\n  -h = help (show this usage text)\n  -v = shown version information\n  -a = run in daemon mode executing the action file based on events from\n       wpa_supplicant\n  -B = run a daemon in the background\n  default path: /var/run/wpa_supplicant\n  default interface: first interface found in socket path"
          );
      FUN_00405c5c(0);
      return 0;
    }
    if (iVar3 == 0x69) {
      free(DAT_00425408);
      DAT_00425408 = strdup(optarg);
      goto LAB_004027c8;
    }
  }
LAB_004027fc:
  puts(
      "wpa_cli [-p<path to ctrl sockets>] [-i<ifname>] [-hvB] [-a<action file>] \\\n        [-P<pid file>] [-g<global ctrl>] [-G<ping interval>] \\\n        [-s<wpa_client_socket_file_path>] [command..]\n  -h = help (show this usage text)\n  -v = shown version information\n  -a = run in daemon mode executing the action file based on events from\n       wpa_supplicant\n  -B = run a daemon in the background\n  default path: /var/run/wpa_supplicant\n  default interface: first interface found in socket path"
      );
  FUN_00405c5c(0);
  return 0xffffffff;
LAB_00402920:
  pcVar8 = (char *)(ulong)optind;
  if ((optind == param_1) && (pcVar8 = DAT_00425418, DAT_00425418 == (char *)0x0)) {
    DAT_00425400 = 1;
    uVar4 = printf("%s\n\n%s\n\n",
                   "wpa_cli v2.7\nCopyright (c) 2004-2018, Jouni Malinen <j@w1.fi> and contributors"
                   ,
                   "This software may be distributed under the terms of the BSD license.\nSee README for more details.\n"
                  );
    pcVar8 = (char *)(ulong)uVar4;
  }
  else {
    DAT_00425400 = 0;
  }
  iVar3 = FUN_0040ac3c(pcVar8);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  if (pcVar10 != (char *)0x0) {
    DAT_00425420 = FUN_00407070(pcVar10);
    __stream = stderr;
    if (DAT_00425420 == 0) {
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      __format = "Failed to connect to wpa_supplicant global interface: %s  error: %s\n";
      goto LAB_004029b0;
    }
    if (DAT_00425400 != 0) {
      FUN_004047e0();
      DAT_00425430 = FUN_00407070(pcVar10);
      if (DAT_00425430 != 0) {
        iVar3 = FUN_00407334();
        if (iVar3 == 0) {
          DAT_00425428 = 1;
          uVar9 = FUN_00407440(DAT_00425430);
          FUN_0040ad88(uVar9,&DAT_00406308,0,0);
        }
        else {
          puts("Failed to open monitor connection through global control interface");
        }
      }
      FUN_00405ed8(DAT_00425420);
    }
  }
  FUN_0040b3c0(&LAB_00402da0,0);
  if (DAT_00425408 == (char *)0x0) {
    DAT_00425408 = (char *)FUN_004048b4();
  }
  if (DAT_00425400 != 0) {
    puts("\nInteractive mode\n");
    FUN_0040ae70(0,0,FUN_004063b8,0,0);
    FUN_0040b41c();
    FUN_0040afb0(FUN_004063b8,0,0);
    FUN_00409c3c(&PTR_LOOP_00425368);
    FUN_00409c3c(&PTR_LOOP_00425358);
    FUN_00409c3c(&PTR_LOOP_00425348);
    FUN_00409c3c(&PTR_LOOP_004253a8);
    FUN_00409c3c(&PTR_LOOP_00425398);
    FUN_00409c3c(&PTR_LOOP_00425388);
    if (DAT_00425458 != 0) {
      FUN_0040badc(DAT_00425450,FUN_004042f0);
    }
    free(DAT_00425450);
    FUN_0040afb0(FUN_00406328,0,0);
    FUN_004032c0();
    uVar5 = 0;
    goto LAB_00402af8;
  }
  if ((pcVar10 == (char *)0x0) &&
     (iVar3 = FUN_00404b38(DAT_00425408,0), __stream = stderr, iVar3 < 0)) {
    pcVar10 = DAT_00425408;
    if (DAT_00425408 == (char *)0x0) {
      pcVar10 = "(nil)";
    }
    piVar7 = __errno_location();
    pcVar8 = strerror(*piVar7);
    __format = "Failed to connect to non-global ctrl_ifname: %s  error: %s\n";
LAB_004029b0:
    fprintf(__stream,__format,pcVar10,pcVar8);
    return 0xffffffff;
  }
  if (DAT_00425418 == (char *)0x0) {
    if (bVar1) goto LAB_00402c54;
  }
  else {
    iVar3 = FUN_00407334(DAT_00425420);
    if (iVar3 != 0) {
      puts("Warning: Failed to attach to wpa_supplicant.");
      return 0xffffffff;
    }
    DAT_00425428 = 1;
    if (bVar1) {
LAB_00402c54:
      iVar3 = FUN_0040a390(DAT_00425460);
      if ((iVar3 != 0) && (iVar3 = FUN_0040ac74(), iVar3 != 0)) {
        return 0xffffffff;
      }
    }
    lVar2 = DAT_00425420;
    if (DAT_00425418 != (char *)0x0) {
      uVar6 = FUN_00407440(DAT_00425420);
      FUN_0040ae70(DAT_004253b8,0,FUN_00405924,lVar2,0);
      FUN_0040ad88(uVar6,&DAT_00406d7c,lVar2,0);
      FUN_0040b41c();
      FUN_0040afb0(FUN_00405924,lVar2,0);
      uVar5 = 0;
      FUN_0040ae68(uVar6);
      goto LAB_00402af8;
    }
  }
  uVar5 = FUN_00404970(DAT_00425420,param_1 - optind,param_2 + (int)optind);
LAB_00402af8:
  free(DAT_00425408);
  FUN_0040b6c0();
  FUN_004032c0();
  if (DAT_00425460 != (char *)0x0) {
    FUN_0040a414();
  }
  FUN_0040a5cc();
  return uVar5;
}

