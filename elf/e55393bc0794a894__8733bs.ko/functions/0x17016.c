// 功能：实现 bb_reg_dump：输出日志或调试信息；调用 printk、seq_printf、_rtw_read32、RFK，使用字符串 "%s%sRTW: ======= BB REG ======= "，并访问全局量 LAB_0001708c，根据条件分支处理。
// 名称：bb_reg_dump
// 地址：0x17016
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void bb_reg_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= BB REG =======\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
    }
  }
  else {
    seq_printf(param_1,"======= BB REG =======\n");
  }
  uVar3 = 1;
  iVar4 = 0x800;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4,param_4);
        }
        goto LAB_0001708c;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_000170b2:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_000170b2;
LAB_0001708c:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x1000);
  uVar3 = 0x201;
  iVar4 = 0x1800;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_0001715c;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_00017182:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_00017182;
LAB_0001715c:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x2000);
  uVar3 = 0x401;
  iVar4 = 0x2c00;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_0001722c;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_00017254:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_00017254;
LAB_0001722c:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x2c60);
  uVar3 = 0x419;
  iVar4 = 0x2d00;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
          goto LAB_00017316;
        }
        goto LAB_0001731c;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_00017344:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_00017344;
LAB_00017316:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
      }
LAB_0001731c:
      if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
        printk(&_LC105);
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x2df0);
  uVar3 = 0x455;
  iVar4 = 0x4000;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
          goto LAB_000173e8;
        }
        goto LAB_000173ee;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_0001741c:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_0001741c;
LAB_000173e8:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
      }
LAB_000173ee:
      if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
        printk(&_LC105);
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x4060);
  uVar3 = 0x46d;
  iVar4 = 0x4100;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_000174a0;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_000174c6:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_000174c6;
LAB_000174a0:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x4200);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: RFK(IQK/DPK)\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"RFK(IQK/DPK)\n");
  }
  uVar3 = 0x4ad;
  iVar4 = 0x1b00;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_000175a6;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_000175ce:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_000175ce;
LAB_000175a6:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x1c00);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Debug port\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"Debug port\n");
  }
  uVar3 = 0x4ed;
  iVar4 = 0x2a00;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_000176ae;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_000176d6:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_000176d6;
LAB_000176ae:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x2b00);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: TSSI/DPK\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"TSSI/DPK\n");
  }
  uVar3 = 0x52d;
  iVar4 = 0x4200;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_000177b2;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_000177da:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_000177da;
LAB_000177b2:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
    if (iVar4 == 0x43c0) {
      return;
    }
  } while( true );
}
