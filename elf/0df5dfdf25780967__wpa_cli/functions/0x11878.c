// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00016f5c、getopt、printf、nCopyright、FUN_00017344，使用字符串 "a:Bg:G:hi:p:P:rs:v"，并访问全局量 LAB_0001189a，按多分支选择处理路径。
// 名称：FUN_00011878
// 地址：0x11878
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00011878(int param_1,char **param_2)

{
  bool bVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *param3;
  undefined4 uVar4;
  char *param2;

  iVar2 = FUN_00016f5c();
  if (iVar2 == 0) {
    bVar1 = false;
LAB_0001189a:
    do {
      iVar2 = getopt(param_1,param_2,"a:Bg:G:hi:p:P:rs:v");
      if (iVar2 < 0) {
        if ((optind == param_1) && (DAT_000321f8 == (char *)0x0)) {
          DAT_000321e4 = 1;
          printf("%s\n\n%s\n\n",
                 "wpa_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2022, Jouni Malinen <j@w1.fi> and contributors"
                 ,
                 "This software may be distributed under the terms of the BSD license.\nSee README for more details.\n"
                );
        }
        else {
          DAT_000321e4 = 0;
        }
        iVar2 = FUN_00017344();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        if ((DAT_00032208 != (char *)0x0) && (iVar2 = FUN_000144c0(), iVar2 < 0)) {
          return 0xffffffff;
        }
        FUN_00017748(&LAB_00011c90_1,0);
        uVar4 = 0;
        if (((DAT_000321dc != 0) && (DAT_000321f8 != (char *)0x0)) && (DAT_000321f0 != (char *)0x0))
        goto LAB_00011a70;
        if (DAT_000321e4 != 0) {
          puts("\nInteractive mode\n");
          FUN_00017456(0,0,&LAB_00014838_1,0,0);
          FUN_00017774();
          FUN_00017510(&LAB_00014838_1,0,0);
          FUN_00016a0c(&PTR_LOOP_0003219c);
          FUN_00016a0c(&PTR_LOOP_000321a4);
          FUN_00016a0c(&PTR_LOOP_00032190);
          FUN_00016a0c(&PTR_LOOP_00032188);
          FUN_00016a0c(&PTR_LOOP_00032170);
          FUN_00016a0c(&PTR_LOOP_00032178);
          if (DAT_00032214 != 0) {
            FUN_00017cb4(DAT_00032210,0x12a81);
          }
          free(DAT_00032210);
          FUN_00017510(&LAB_000147e0_1,0);
          FUN_00013114();
          goto LAB_00011a74;
        }
        if ((DAT_00032208 == (char *)0x0) && (iVar2 = FUN_000132b0(), param0 = stderr, iVar2 < 0)) {
          param2 = DAT_000321f0;
          if (DAT_000321f0 == (char *)0x0) {
            param2 = "(nil)";
          }
          piVar3 = __errno_location();
          param3 = strerror(*piVar3);
          fprintf(param0,"Failed to connect to non-global ctrl_ifname: %s  error: %s\n",param2,
                  param3);
          return 0xffffffff;
        }
        if (DAT_000321f8 == (char *)0x0) {
          if (bVar1) goto LAB_00011b3c;
        }
        else {
          iVar2 = FUN_00015310(DAT_000321e8);
          if (iVar2 != 0) {
            puts("Warning: Failed to attach to wpa_supplicant.");
            return 0xffffffff;
          }
          DAT_000321fc = 1;
          if (bVar1) {
LAB_00011b3c:
            iVar2 = FUN_00016e10(DAT_00032218);
            if ((iVar2 != 0) && (iVar2 = FUN_00017364(), iVar2 != 0)) {
              return 0xffffffff;
            }
          }
          if (DAT_000321f8 != (char *)0x0) {
            FUN_00013154(DAT_000321e8);
            uVar4 = 0;
            goto LAB_00011a74;
          }
        }
        uVar4 = FUN_000131a4(DAT_000321e8,param_1 - optind,param_2 + optind);
        goto LAB_00011a74;
      }
      if (0x76 < iVar2) break;
      if (0x60 < iVar2) {
        switch(iVar2) {
        case 0x61:
          DAT_000321f8 = optarg;
          break;
        default:
          goto switchD_000118d6_caseD_62;
        case 0x67:
          DAT_00032208 = optarg;
          break;
        case 0x68:
          puts(
              "wpa_cli [-p<path to ctrl sockets>] [-i<ifname>] [-hvBr] [-a<action file>] \\\n        [-P<pid file>] [-g<global ctrl>] [-G<ping interval>] \\\n        [-s<wpa_client_socket_file_path>] [command..]\n  -h = help (show this usage text)\n  -v = shown version information\n  -a = run in daemon mode executing the action file based on events from\n       wpa_supplicant\n  -r = try to reconnect when client socket is disconnected.\n       This is useful only when used with -a.\n  -B = run a daemon in the background\n  default path: /var/run/wpa_supplicant\n  default interface: first interface found in socket path"
              );
          FUN_000149bc(0);
          return 0;
        case 0x69:
          free(DAT_000321f0);
          DAT_000321f0 = strdup(optarg);
          break;
        case 0x70:
          DAT_00032180 = optarg;
          break;
        case 0x72:
          DAT_000321dc = 1;
          break;
        case 0x73:
          DAT_00032204 = optarg;
          break;
        case 0x76:
          puts(
              "wpa_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2022, Jouni Malinen <j@w1.fi> and contributors"
              );
          return 0;
        }
        goto LAB_0001189a;
      }
      if (iVar2 == 0x47) {
        DAT_00032198 = atoi(optarg);
        goto LAB_0001189a;
      }
      if (iVar2 == 0x50) {
        DAT_00032218 = optarg;
        goto LAB_0001189a;
      }
      bVar1 = true;
    } while (iVar2 == 0x42);
switchD_000118d6_caseD_62:
    puts(
        "wpa_cli [-p<path to ctrl sockets>] [-i<ifname>] [-hvBr] [-a<action file>] \\\n        [-P<pid file>] [-g<global ctrl>] [-G<ping interval>] \\\n        [-s<wpa_client_socket_file_path>] [command..]\n  -h = help (show this usage text)\n  -v = shown version information\n  -a = run in daemon mode executing the action file based on events from\n       wpa_supplicant\n  -r = try to reconnect when client socket is disconnected.\n       This is useful only when used with -a.\n  -B = run a daemon in the background\n  default path: /var/run/wpa_supplicant\n  default interface: first interface found in socket path"
        );
    FUN_000149bc(0);
  }
  return 0xffffffff;
LAB_00011a70:
  while (DAT_000321e0 == 0) {
    if (DAT_000321e8 == 0) {
      FUN_00016cd0(1);
    }
    else {
      FUN_00013154(DAT_000321e8);
    }
    FUN_00013114();
    FUN_000132b0(DAT_000321f0,0);
    if (DAT_000321e8 != 0) {
      iVar2 = FUN_00015310();
      if (iVar2 == 0) {
        DAT_000321fc = 1;
      }
      else {
        FUN_00013114();
      }
    }
  }
LAB_00011a74:
  free(DAT_000321f0);
  FUN_00017948();
  FUN_00013114();
  if (DAT_00032218 != (char *)0x0) {
    FUN_00016e64();
  }
  FUN_00016f78();
  return uVar4;
}
