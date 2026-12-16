// 功能：实现 rtw_halmac_led_cfg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: ERROR %s: pinmux free fail!(0x%x) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_led_cfg
// 地址：0xb9fe8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_led_cfg(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xcdc);
  iVar4 = *(int *)(iVar3 + 0x128);
  if (param_2 == 0) {
    (**(code **)(iVar4 + 0x214))(iVar3,3);
    (**(code **)(iVar4 + 0x218))(iVar3,0);
    iVar3 = (**(code **)(iVar4 + 0x210))(iVar3,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else if (rtw_drv_log_level < 2) {
      uVar2 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: ERROR %s: pinmux free fail!(0x%x)\n",&_LC1,&_LC1,"rtw_halmac_led_cfg",iVar3);
      uVar2 = 0xffffffff;
    }
  }
  else {
    iVar1 = (**(code **)(iVar4 + 0x20c))(iVar3,0);
    if (iVar1 == 0) {
      if (param_3 == 2) {
        uVar2 = 2;
      }
      else if (param_3 == 3) {
        uVar2 = 3;
      }
      else if (param_3 == 1) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      iVar3 = (**(code **)(iVar4 + 0x214))(iVar3,uVar2);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else if (rtw_drv_log_level < 2) {
        uVar2 = 0xffffffff;
      }
      else {
        printk("%s%sRTW: ERROR %s: mode set fail!(0x%x)\n",&_LC1,&_LC1,"rtw_halmac_led_cfg",iVar3);
        uVar2 = 0xffffffff;
      }
    }
    else if (rtw_drv_log_level < 2) {
      uVar2 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: ERROR %s: pinmux set fail!(0x%x)\n",&_LC1,&_LC1,"rtw_halmac_led_cfg",iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
