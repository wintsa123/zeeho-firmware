// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq_printf，使用字符串 "BAND_MAX"，并访问全局量 LAB_00044d6c，根据条件分支处理。
// 名称：FUN_00044ce4
// 地址：0x44ce4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00044ce4(int param_1,undefined1 *param_2,int param_3,int param_4,char param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte bVar5;

  if ((param_3 == 0) && (param_2[0xd] == '\0')) {
    return;
  }
  if ((param_4 == 0) && (param_2[0xe] == '\0')) {
    return;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(uint *)(param_2 + 4) < 2) {
        pcVar3 = *(char **)(_band_str + *(uint *)(param_2 + 4) * 4);
      }
      else {
        pcVar3 = "BAND_MAX";
      }
      if (*(uint *)(param_2 + 8) < 6) {
        puVar1 = (&_opc_bw_str)[*(uint *)(param_2 + 8)];
      }
      else {
        puVar1 = &_LC8;
      }
      printk("%s%sRTW: %5u %4s %7s",&_LC0,&_LC0,*param_2,pcVar3,puVar1);
    }
    if (param_2[0xc] != '\0') goto LAB_00044d6c;
LAB_00044d9c:
    if (rtw_drv_log_level == 0) {
      if (param_5 == '\0') {
        return;
      }
    }
    else {
      printk(&_LC15);
      if (param_5 == '\0') {
        return;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW:                   ",&_LC0,&_LC0);
      }
    }
    if (param_2[0xc] != '\0') goto LAB_00044efc;
LAB_00044dbc:
    if ((rtw_drv_log_level == 0) || (printk(&_LC15), rtw_drv_log_level == 0)) {
      if (param_2[0xc] == '\0') {
        return;
      }
LAB_00045014:
      bVar5 = 0;
      do {
        if (((param_3 != 0) || ((param_2[(uint)bVar5 * 4 + 0x11] & 1) == 0)) &&
           ((param_4 != 0 || ((param_2[(uint)bVar5 * 4 + 0x11] & 2) == 0)))) {
          if (*(short *)(param_2 + (uint)bVar5 * 4 + 0x12) == 0x7fff) {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC21);
              }
            }
            else {
              seq_printf(param_1,"     ");
            }
          }
          else if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC23,(int)*(short *)(param_2 + (uint)bVar5 * 4 + 0x12));
            }
          }
          else {
            seq_printf(param_1,&_LC24);
          }
        }
        bVar5 = bVar5 + 1;
      } while (bVar5 < (byte)param_2[0xc]);
      if (param_1 != 0) goto LAB_0004510e;
    }
    else {
      printk("%s%sRTW:                   ",&_LC0,&_LC0);
      if (param_2[0xc] != '\0') goto LAB_00045014;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC15);
    }
  }
  else {
    if (*(uint *)(param_2 + 4) < 2) {
      pcVar3 = *(char **)(_band_str + *(uint *)(param_2 + 4) * 4);
    }
    else {
      pcVar3 = "BAND_MAX";
    }
    if (*(uint *)(param_2 + 8) < 6) {
      puVar1 = (&_opc_bw_str)[*(uint *)(param_2 + 8)];
    }
    else {
      puVar1 = &_LC8;
    }
    seq_printf(param_1,"%5u %4s %7s",*param_2,pcVar3,puVar1);
    if (param_2[0xc] != '\0') {
LAB_00044d6c:
      bVar5 = 0;
      do {
        if (((param_3 != 0) || ((param_2[(uint)bVar5 * 4 + 0x11] & 1) == 0)) &&
           ((param_4 != 0 || ((param_2[(uint)bVar5 * 4 + 0x11] & 2) == 0)))) {
          if (param_5 == '\0') {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC13,param_2[(bVar5 + 4) * 4]);
              }
            }
            else {
              seq_printf(param_1,&_LC14,param_2[(bVar5 + 4) * 4]);
            }
          }
          else if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC11,param_2[(bVar5 + 4) * 4]);
            }
          }
          else {
            seq_printf(param_1,&_LC12,param_2[(bVar5 + 4) * 4]);
          }
        }
        bVar5 = bVar5 + 1;
      } while (bVar5 < (byte)param_2[0xc]);
      if (param_1 == 0) goto LAB_00044d9c;
    }
    seq_printf(param_1,&_LC16);
    if (param_5 == '\0') {
      return;
    }
    seq_printf(param_1,"                  ");
    if (param_2[0xc] != '\0') {
LAB_00044efc:
      bVar5 = 0;
      do {
        if ((param_3 != 0) || ((param_2[(uint)bVar5 * 4 + 0x11] & 1) == 0)) {
          if (param_4 == 0) {
            if ((param_2[(uint)bVar5 * 4 + 0x11] & 2) == 0) {
              if (param_1 != 0) {
                uVar2 = 0x49;
                goto LAB_00044f6a;
              }
              if (rtw_drv_log_level != 0) {
                uVar2 = 0x49;
                goto LAB_00044fd4;
              }
            }
          }
          else if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              if ((param_2[(uint)bVar5 * 4 + 0x11] & 2) == 0) {
                uVar2 = 0x49;
              }
              else {
                uVar2 = 0x20;
              }
LAB_00044fd4:
              if ((param_2[(uint)bVar5 * 4 + 0x11] & 1) == 0) {
                uVar4 = 0x45;
              }
              else {
                uVar4 = 0x20;
              }
              printk(&_LC19,uVar2,uVar4);
            }
          }
          else {
            if ((param_2[(uint)bVar5 * 4 + 0x11] & 2) == 0) {
              uVar2 = 0x49;
            }
            else {
              uVar2 = 0x20;
            }
LAB_00044f6a:
            if ((param_2[(uint)bVar5 * 4 + 0x11] & 1) == 0) {
              uVar4 = 0x45;
            }
            else {
              uVar4 = 0x20;
            }
            seq_printf(param_1,"   %c%c",uVar2,uVar4);
          }
        }
        bVar5 = bVar5 + 1;
      } while (bVar5 < (byte)param_2[0xc]);
      if (param_1 == 0) goto LAB_00044dbc;
    }
    seq_printf(param_1,&_LC16);
    seq_printf(param_1,"                  ");
    if (param_2[0xc] != '\0') goto LAB_00045014;
LAB_0004510e:
    seq_printf(param_1,&_LC16);
  }
  return;
}
