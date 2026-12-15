// 功能：实现 odm_c2h_ra_para_report_handler：处理相关业务逻辑；调用 printk、odm_move_memory，使用字符串 "%s%sRTW: [PHYDM] [%s] [mode: %d]-------------…"，根据条件分支处理，包含循环遍历。
// 名称：odm_c2h_ra_para_report_handler
// 地址：0xd543e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_c2h_ra_para_report_handler(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;

  cVar1 = *param_2;
  if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] [mode: %d]----------------------->\n",&_LC8,&_LC8,
           "odm_c2h_ra_para_report_handler",cVar1);
  }
  if (cVar1 == '\f') {
    if ((*(uint *)(param_1 + 0x50) & 0x33cf0a0) == 0) {
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"RSSI =",param_2[1]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %x\n",&_LC8,&_LC8,&_LC15,param_2[2]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"DISRA =",param_2[3]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"VHT_EN =",param_2[4]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"Hightest rate =",param_2[5]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"Lowest rate =",param_2[6]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"SGI_support =",param_2[7]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"Rate_ID =",param_2[8]);
    }
    else {
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"RSSI =",param_2[1]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"rate =",param_2[2] & 0x7f);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"SGI =",(byte)param_2[2] >> 7);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,&_LC15,param_2[3]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"BW_max =",param_2[4]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"multi_rate0 =",param_2[5]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"multi_rate1 =",param_2[6]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"DISRA =",param_2[7]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"VHT_EN =",param_2[8]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"SGI_support =",param_2[9]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"try_ness =",param_2[10]);
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"pre_rate =",param_2[0xb]);
    }
  }
  else if (cVar1 == '\r') {
    if ((*(uint *)(param_1 + 0x50) & 0x33cf0a0) == 0) {
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] %5s  %x%x  %x%x  %x%x  %x%x\n",&_LC8,&_LC8,"RA Mask:",param_2[8],
             param_2[7],param_2[6],param_2[5],param_2[4],param_2[3],param_2[2],param_2[1]);
    }
    else {
      if ((((((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) &&
           (printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"rate_id =",param_2[1]),
           (*(uint *)(param_1 + 0x28) & 0x400000) != 0)) &&
          ((3 < rtw_drv_log_level &&
           (printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"highest_rate =",param_2[2]),
           (*(uint *)(param_1 + 0x28) & 0x400000) != 0)))) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"lowest_rate =",param_2[3]);
      }
      pcVar2 = param_2 + 4;
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] RAMASK =  0x%x\n",&_LC8,&_LC8,*pcVar2);
        }
        pcVar2 = pcVar2 + 1;
      } while (pcVar2 != param_2 + 0xc);
      odm_move_memory(param_1,param_1 + 0x5ff1,param_2 + 4,8);
      *(char *)(param_1 + 0x5ff0) = *(char *)(param_1 + 0x5ff0) + '\x01';
    }
  }
  else if (cVar1 == '\x0e') {
    if (0 < param_3 + -1) {
      uVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] content[%d] = %d\n",&_LC8,&_LC8,uVar3,param_2[uVar3 + 1]);
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while ((int)uVar3 < param_3 + -1);
    }
  }
  else if (cVar1 == '\x0f') {
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  {%d.%d}\n",&_LC8,&_LC8,"RA version =",param_2[1],param_2[2]);
  }
  else if (cVar1 == '\x10') {
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"Current rate =",param_2[1]);
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"Retry ratio =",param_2[2]);
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  %d\n",&_LC8,&_LC8,"rate down ratio =",param_2[3]);
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  0x%x\n",&_LC8,&_LC8,"highest rate =",param_2[4]);
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  {0x%x 0x%x}\n",&_LC8,&_LC8,"Muti-try =",param_2[5],param_2[6]);
    if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] %5s  0x%x%x%x%x%x\n",&_LC8,&_LC8,"RA mask =",param_2[0xb],param_2[10],
           param_2[9],param_2[8],param_2[7]);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] -------------------------------\n",&_LC8,&_LC8);
  }
  return;
}
