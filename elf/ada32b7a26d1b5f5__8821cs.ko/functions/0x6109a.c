// 功能：实现 rtw_odm_adaptivity_en_msg：处理相关业务逻辑；调用 printk、seq_printf，使用字符串 "%s%sRTW: RTW_ADAPTIVITY_EN_"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_adaptivity_en_msg
// 地址：0x6109a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_en_msg(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      cVar1 = *(char *)(param_2 + 0x2fa4);
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      printk("%s%sRTW: RTW_ADAPTIVITY_EN_",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      cVar1 = *(char *)(param_2 + 0x2fa4);
      if (cVar1 == '\0') {
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk(&_LC6);
        return;
      }
    }
    if (cVar1 == '\x01') {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk(&_LC8);
      return;
    }
  }
  else {
    seq_printf(param_1,"RTW_ADAPTIVITY_EN_");
    cVar1 = *(char *)(param_2 + 0x2fa4);
    if (cVar1 == '\0') {
      seq_printf(param_1,"DISABLE\n");
      return;
    }
    if (cVar1 == '\x01') {
      seq_printf(param_1,"ENABLE\n");
      return;
    }
  }
  if (cVar1 == '\x02') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC10);
      }
    }
    else {
      seq_printf(param_1,"AUTO\n");
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC12);
    }
  }
  else {
    seq_printf(param_1,"INVALID\n");
  }
  return;
}
