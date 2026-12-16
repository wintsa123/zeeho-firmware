// 功能：实现 rtl8733b_power_on：处理相关业务逻辑；调用 rtw_hal_get_hwreg、rtw_halmac_poweron、rtw_hal_set_hwreg、printk，使用字符串 "%s%sRTW: ERROR %s: Power ON Fail!! "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_power_on
// 地址：0xacc44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_power_on(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_11 [5];

  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_11[0] = '\0';
  rtw_hal_get_hwreg(param_1,0x38,local_11);
  uVar2 = 1;
  if (local_11[0] != '\x01') {
    iVar1 = rtw_halmac_poweron(uVar3);
    if (iVar1 == 0) {
      local_11[0] = '\x01';
      rtw_hal_set_hwreg(param_1,0x38,local_11);
      uVar2 = 1;
    }
    else if (rtw_drv_log_level < 2) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s: Power ON Fail!!\n",&_LC1,&_LC1,"rtl8733b_power_on");
      uVar2 = 0;
    }
  }
  return uVar2;
}
