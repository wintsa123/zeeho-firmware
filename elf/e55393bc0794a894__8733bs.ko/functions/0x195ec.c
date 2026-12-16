// 功能：实现 proc_get_read_reg：查询、读取或获取所需数据；调用 printk、seq_printf、_rtw_read16、rtw_read16、_rtw_read32，使用字符串 "%s%sRTW: address not initialized "，并访问全局量 DAT_00177538，根据条件分支处理。
// 名称：proc_get_read_reg
// 地址：0x195ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_read_reg(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_00177538;
  if (DAT_00177538 == -0x11111112) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: address not initialized\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"address not initialized\n");
    }
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
    if (DAT_0017753c == 2) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          uVar2 = _rtw_read16(uVar2,DAT_00177538);
          printk("%s%sRTW: rtw_read16(0x%x)=0x%x\n",&_LC1,&_LC1,iVar1,uVar2);
        }
      }
      else {
        uVar2 = _rtw_read16(uVar2,DAT_00177538);
        seq_printf(param_1,"rtw_read16(0x%x)=0x%x\n",iVar1,uVar2);
      }
    }
    else if (DAT_0017753c == 4) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          uVar2 = _rtw_read32(uVar2,DAT_00177538);
          printk("%s%sRTW: rtw_read32(0x%x)=0x%x\n",&_LC1,&_LC1,iVar1,uVar2);
        }
      }
      else {
        uVar2 = _rtw_read32(uVar2,DAT_00177538);
        seq_printf(param_1,"rtw_read32(0x%x)=0x%x\n",iVar1,uVar2);
      }
    }
    else if (DAT_0017753c == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          uVar2 = _rtw_read8(uVar2,DAT_00177538);
          printk("%s%sRTW: rtw_read8(0x%x)=0x%x\n",&_LC1,&_LC1,iVar1,uVar2);
        }
      }
      else {
        uVar2 = _rtw_read8(uVar2,DAT_00177538);
        seq_printf(param_1,"rtw_read8(0x%x)=0x%x\n",iVar1,uVar2);
      }
    }
    else if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: error read length=%d\n",&_LC1,&_LC1,DAT_0017753c);
      }
    }
    else {
      seq_printf(param_1,"error read length=%d\n");
    }
  }
  return 0;
}
