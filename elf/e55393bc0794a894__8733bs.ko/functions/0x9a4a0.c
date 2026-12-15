// 功能：实现 dump_hal_txpwr_info_2g：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: 2.4G "，并访问全局量 LAB_0009a5c0，根据条件分支处理。
// 名称：dump_hal_txpwr_info_2g
// 地址：0x9a4a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_hal_txpwr_info_2g(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = *(int *)(param_2 + 0x44f0);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: 2.4G\n",&_LC0,&_LC0);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: CCK-1T base:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
    }
  }
  else {
    seq_printf(param_1,"2.4G\n");
    seq_printf(param_1,"CCK-1T base:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  puVar2 = center_ch_2g;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC27,*puVar2);
      }
    }
    else {
      seq_printf(param_1,&_LC28,*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined1 *)0x177a92);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009a5c0;
LAB_0009a60c:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: CCK diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009a5c0:
      puVar2 = (undefined1 *)(iVar1 + 0x3907);
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar6 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar6 + 0x41);
        }
        puVar3 = puVar2 + -0xe;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC33,*puVar3);
            }
          }
          else {
            seq_printf(param_1,&_LC34,*puVar3);
          }
          puVar3 = puVar3 + 1;
        } while (puVar3 != puVar2);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        puVar2 = puVar2 + 0xe;
      } while (iVar6 < param_3);
      if (param_1 == 0) goto LAB_0009a60c;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"CCK diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  if (param_4 != 0) {
    iVar6 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC38,iVar6 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC39,iVar6 + 1);
      }
      iVar6 = iVar6 + 1;
    } while ((iVar6 != 4) && (iVar6 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009a7c6;
LAB_0009a812:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: BW40-1S base:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009a7c6:
      iVar5 = iVar1 + 0x3969;
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar6 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar6 + 0x41);
        }
        if (param_4 != 0) {
          iVar4 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC40,(int)*(char *)(iVar5 + iVar4));
              }
            }
            else {
              seq_printf(param_1,&_LC41,(int)*(char *)(iVar5 + iVar4));
            }
            iVar4 = iVar4 + 1;
          } while ((iVar4 != 4) && (iVar4 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        iVar5 = iVar5 + 4;
      } while (iVar6 < param_3);
      if (param_1 == 0) goto LAB_0009a812;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"BW40-1S base:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  puVar2 = center_ch_2g;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC27,*puVar2);
      }
    }
    else {
      seq_printf(param_1,&_LC28,*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined1 *)0x177a92);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009a9ca;
LAB_0009aa10:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: OFDM diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009a9ca:
      puVar2 = (undefined1 *)(iVar1 + 0x393f);
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar6 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar6 + 0x41);
        }
        puVar3 = puVar2 + -0xe;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC33,*puVar3);
            }
          }
          else {
            seq_printf(param_1,&_LC34,*puVar3);
          }
          puVar3 = puVar3 + 1;
        } while (puVar3 != puVar2);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        puVar2 = puVar2 + 0xe;
      } while (iVar6 < param_3);
      if (param_1 == 0) goto LAB_0009aa10;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"OFDM diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  if (param_4 != 0) {
    iVar6 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC38,iVar6 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC39,iVar6 + 1);
      }
      iVar6 = iVar6 + 1;
    } while ((iVar6 != 4) && (iVar6 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009abc4;
LAB_0009ac0c:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: BW20 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009abc4:
      iVar5 = iVar1 + 0x3979;
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar6 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar6 + 0x41);
        }
        if (param_4 != 0) {
          iVar4 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC40,(int)*(char *)(iVar5 + iVar4));
              }
            }
            else {
              seq_printf(param_1,&_LC41,(int)*(char *)(iVar5 + iVar4));
            }
            iVar4 = iVar4 + 1;
          } while ((iVar4 != 4) && (iVar4 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        iVar5 = iVar5 + 4;
      } while (iVar6 < param_3);
      if (param_1 == 0) goto LAB_0009ac0c;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"BW20 diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  if (param_4 != 0) {
    iVar6 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC48,iVar6 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC49,iVar6 + 1);
      }
      iVar6 = iVar6 + 1;
    } while ((iVar6 != 4) && (iVar6 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009adcc;
LAB_0009ae12:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: BW40 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
    }
    if (param_4 != 0) goto LAB_0009af5a;
LAB_0009ae2a:
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) {
LAB_0009b01e:
      iVar1 = iVar1 + 0x3999;
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar6 + 0x41);
          }
          if (param_4 != 0) goto LAB_0009b0f8;
LAB_0009b06a:
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar6 + 0x41);
          if (param_4 != 0) {
LAB_0009b0f8:
            iVar5 = 0;
            do {
              if (param_1 == 0) {
                if (rtw_drv_log_level != 0) {
                  printk(&_LC40,(int)*(char *)(iVar1 + iVar5));
                }
              }
              else {
                seq_printf(param_1,&_LC41,(int)*(char *)(iVar1 + iVar5));
              }
              iVar5 = iVar5 + 1;
            } while ((iVar5 != 4) && (iVar5 < param_4));
            if (param_1 == 0) goto LAB_0009b06a;
          }
          seq_printf(param_1,&_LC30);
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        iVar1 = iVar1 + 4;
      } while (iVar6 < param_3);
      if (param_1 != 0) goto LAB_0009b10a;
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009adcc:
      iVar5 = iVar1 + 0x3989;
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar6 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar6 + 0x41);
        }
        if (param_4 != 0) {
          iVar4 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC40,(int)*(char *)(iVar5 + iVar4));
              }
            }
            else {
              seq_printf(param_1,&_LC41,(int)*(char *)(iVar5 + iVar4));
            }
            iVar4 = iVar4 + 1;
          } while ((iVar4 != 4) && (iVar4 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 4) break;
        iVar5 = iVar5 + 4;
      } while (iVar6 < param_3);
      if (param_1 == 0) goto LAB_0009ae12;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"BW40 diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
    if (param_4 != 0) {
LAB_0009af5a:
      iVar6 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC48,iVar6 + 1);
          }
        }
        else {
          seq_printf(param_1,&_LC49,iVar6 + 1);
        }
        iVar6 = iVar6 + 1;
      } while ((iVar6 != 4) && (iVar6 < param_4));
    }
    if (param_1 == 0) goto LAB_0009ae2a;
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) goto LAB_0009b01e;
LAB_0009b10a:
    seq_printf(param_1,&_LC30);
  }
  return;
}
