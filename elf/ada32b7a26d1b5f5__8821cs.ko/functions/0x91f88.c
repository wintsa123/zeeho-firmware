// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_macid_ctl_chk_cap、printk、_rtw_write8、_rtw_write32、_rtw_read32，使用字符串 "%s%sRTW: There is no definition for camctl ca…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091f88
// 地址：0x91f88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00091f88(int param_1,uint param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;

  iVar7 = *(int *)(param_1 + 0x14);
  if (param_2 < *(byte *)(iVar7 + 0x140)) {
    iVar3 = _rtw_macid_ctl_chk_cap(param_1,1);
    if (iVar3 == 0) {
      iVar3 = _rtw_macid_ctl_chk_cap(param_1,2);
      if (iVar3 == 0) {
        if (rtw_drv_log_level < 4) {
          uVar2 = 0;
        }
        else {
          printk("%s%sRTW: There is no definition for camctl cap , please correct it\n",&_LC2,&_LC2)
          ;
          uVar2 = 0;
        }
      }
      else {
        uVar8 = (*(byte *)(iVar7 + 0x34c) >> 3) * param_2 + (uint)(*(ushort *)(iVar7 + 0x34a) >> 3);
        _rtw_write8(param_1,0x106,0x7f);
        _rtw_write32(param_1,0x140,uVar8);
        uVar4 = _rtw_read32(param_1,0x148);
        if (param_3 == 0) {
          if ((uVar4 & 0x400) == 0) {
            return 0;
          }
          uVar4 = uVar4 & 0xfffffbff;
        }
        else {
          if ((uVar4 & 0x400) != 0) {
            return 0;
          }
          uVar4 = uVar4 | 0x400;
        }
        _rtw_write32(param_1,0x148,uVar4);
        _rtw_write32(param_1,0x140,uVar8 | 0x20800000);
        _rtw_write32(param_1,0x140,uVar8);
        if (rtw_drv_log_level < 4) {
          uVar2 = 0;
        }
        else {
          uVar2 = _rtw_read32(param_1,0x148);
          uVar5 = _rtw_read32(param_1,0x144);
          printk("%s%sRTW: start_addr=%x, data_H:%08x, data_L:%08x, macid=%d, txrpt_h4b=%x\n",&_LC2,
                 &_LC2,uVar8,uVar2,uVar5,param_2,uVar4);
          uVar2 = 0;
        }
      }
    }
    else if (param_2 < 0x20) {
      sVar1 = *(short *)(iVar7 + 0x348);
      if (sVar1 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_intf.c",0x6ea);
        uVar2 = 0;
      }
      else {
        uVar4 = _rtw_read32(param_1,sVar1);
        if (param_3 == 0) {
          if ((uVar4 >> (param_2 & 0xff) & 1) == 0) {
            return 1;
          }
          uVar4 = uVar4 & ~(1 << (param_2 & 0xff));
          _rtw_write32(param_1,sVar1,uVar4);
          if (rtw_drv_log_level < 4) {
            return 1;
          }
          uVar2 = *(undefined4 *)(param_1 + 0x46a4);
          pcVar6 = "undrop";
        }
        else {
          if ((uVar4 >> (param_2 & 0xff) & 1) != 0) {
            return 1;
          }
          uVar4 = 1 << (param_2 & 0xff) | uVar4;
          _rtw_write32(param_1,sVar1,uVar4);
          if (rtw_drv_log_level < 4) {
            return 1;
          }
          uVar2 = *(undefined4 *)(param_1 + 0x46a4);
          pcVar6 = "drop";
        }
        printk("%s%sRTW: %s %s macid=%d, done reg_0x%03x=0x%08x\n",&_LC2,&_LC2,uVar2,pcVar6,param_2,
               sVar1,uVar4);
        uVar2 = 1;
      }
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_intf.c",0x6e4);
      uVar2 = 0;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar2 = 0;
  }
  else {
    pcVar6 = "drop";
    if (param_3 == 0) {
      pcVar6 = "undrop";
    }
    printk("%s%sRTW: ERROR %s %s invalid macid(%u)\n",&_LC2,&_LC2,*(undefined4 *)(param_1 + 0x46a4),
           pcVar6,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
