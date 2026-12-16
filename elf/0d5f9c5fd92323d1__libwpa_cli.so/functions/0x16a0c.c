// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 wpa_printf、FUN_000169cc、os_zalloc、wpa_ctrl_pending、free，使用字符串 "Func:[%s]-Invalid parameter, Break!"，并访问全局量 LAB_00016a28，根据条件分支处理。
// 名称：FUN_00016a0c
// 地址：0x16a0c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00016a0c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char *__s;
  int iVar1;
  char *pcVar2;
  int local_24;
  int iStack_20;

  local_24 = param_2;
  iStack_20 = param_3;
  if (param_3 == 0) {
    wpa_printf(5,"Func:[%s]-Invalid parameter, Break!","wpa_cli_mon_receive",param_4,param_1);
  }
  else if (*(int *)(param_3 + 8) == 0) {
LAB_00016a28:
    FUN_000169cc(param_3);
  }
  else {
    __s = (char *)os_zalloc(0x1000);
    if (__s == (char *)0x0) {
      wpa_printf(5,"Func[%s][%d] Malloc fail,Break!","wpa_cli_recv_pending",0xd02);
    }
    else {
      do {
        do {
          iVar1 = wpa_ctrl_pending(*(undefined4 *)(param_3 + 0xc));
          if (iVar1 < 1) {
LAB_00016c08:
            free(__s);
            iVar1 = wpa_ctrl_pending(*(undefined4 *)(param_3 + 0xc));
            if (-1 < iVar1) {
              return;
            }
            wpa_printf(5,"Func:[%s]-Connection to wpa_supplicant lost - trying to reconnect",
                       "wpa_cli_recv_pending");
            goto LAB_00016a28;
          }
          local_24 = 0xfff;
          iVar1 = wpa_ctrl_recv(*(undefined4 *)(param_3 + 0xc),__s,&local_24);
          if (iVar1 != 0) {
            puts("Could not read pending message.");
            goto LAB_00016c08;
          }
          __s[local_24] = '\0';
          pcVar2 = strchr(__s,0x3e);
          if (pcVar2 != (char *)0x0) {
            pcVar2 = pcVar2 + 1;
            iVar1 = str_starts(pcVar2,"CTRL-EVENT-BSS-ADDED ");
            if (iVar1 == 0) {
              iVar1 = str_starts(pcVar2,"CTRL-EVENT-BSS-REMOVED ");
              if (iVar1 == 0) {
                iVar1 = str_starts(pcVar2,"P2P-DEVICE-FOUND ");
                if (iVar1 == 0) {
                  iVar1 = str_starts(pcVar2,"P2P-DEVICE-LOST ");
                  if (iVar1 == 0) {
                    iVar1 = str_starts(pcVar2,"P2P-GROUP-STARTED ");
                    if (iVar1 == 0) {
                      iVar1 = str_starts(pcVar2,"P2P-GROUP-REMOVED ");
                      if ((iVar1 != 0) && (pcVar2 = strchr(pcVar2,0x20), pcVar2 != (char *)0x0)) {
                        cli_txt_list_del_word(param_3 + 0x3c,pcVar2 + 1,0x20);
                      }
                    }
                    else {
                      pcVar2 = strchr(pcVar2,0x20);
                      if (pcVar2 != (char *)0x0) {
                        cli_txt_list_add_word(param_3 + 0x3c,pcVar2 + 1,0x20);
                      }
                    }
                  }
                  else {
                    pcVar2 = strstr(pcVar2," p2p_dev_addr=");
                    if (pcVar2 != (char *)0x0) {
                      pcVar2 = pcVar2 + 0xe;
                      iVar1 = param_3 + 0x34;
                      goto LAB_00016b3c;
                    }
                  }
                }
                else {
                  pcVar2 = strstr(pcVar2," p2p_dev_addr=");
                  if (pcVar2 != (char *)0x0) {
                    cli_txt_list_add_addr(param_3 + 0x34,pcVar2 + 0xe);
                  }
                }
              }
              else {
                pcVar2 = strchr(pcVar2,0x20);
                if ((pcVar2 != (char *)0x0) &&
                   (pcVar2 = strchr(pcVar2 + 1,0x20), pcVar2 != (char *)0x0)) {
                  pcVar2 = pcVar2 + 1;
                  iVar1 = param_3 + 0x2c;
LAB_00016b3c:
                  cli_txt_list_del_addr(iVar1,pcVar2);
                }
              }
            }
            else {
              pcVar2 = strchr(pcVar2,0x20);
              if ((pcVar2 != (char *)0x0) &&
                 (pcVar2 = strchr(pcVar2 + 1,0x20), pcVar2 != (char *)0x0)) {
                cli_txt_list_add(param_3 + 0x2c,pcVar2 + 1);
              }
            }
          }
          pcVar2 = strchr(__s,0x3e);
          if (pcVar2 == (char *)0x0) {
LAB_00016ab2:
            if (*(int *)(param_3 + 4) != 0) {
              FUN_00015f5e(__s,param_3);
            }
          }
          else {
            iVar1 = str_starts(pcVar2 + 1,"CTRL-EVENT-BSS-ADDED ");
            if ((iVar1 == 0) &&
               (iVar1 = str_starts(pcVar2 + 1,"CTRL-EVENT-BSS-REMOVED "), iVar1 == 0))
            goto LAB_00016ab2;
          }
        } while (*(int *)(param_3 + 0x28) == 0);
        if ((*__s == '<') && (pcVar2 = strchr(__s,0x3e), pcVar2 != (char *)0x0)) {
          pcVar2 = pcVar2 + 1;
        }
        else {
          pcVar2 = __s;
        }
        iVar1 = str_starts(pcVar2,"CTRL-EVENT-TERMINATING ");
      } while ((iVar1 == 0) || (*(int *)(param_3 + 8) == 0));
      wpa_printf(3,"Func:[%s]-wpa_supplicant has exited, close the C/S connection",
                 "check_terminating");
      *(undefined4 *)(param_3 + 0x10) = 0;
      FUN_00015f00(param_3);
      free(__s);
    }
  }
  return;
}
