// 功能：实现 odm_pause_dig：处理相关业务逻辑；调用 printk、phydm_pause_func，使用字符串 "%s%sRTW: [PHYDM] Wrong type "，并访问全局量 LAB_000d5e7e，根据条件分支处理。
// 名称：odm_pause_dig
// 地址：0xd5e14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_pause_dig(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;

  local_14 = param_4;
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
LAB_000d5e7e:
    if (param_2 < 3) {
      if (param_2 != 0) goto LAB_000d5eda;
    }
    else if (param_2 == 3) goto LAB_000d5e44;
    if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] Wrong type\n",&_LC0,&_LC0);
    uVar1 = 0;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] [%s]type=%d, LV=%d, igi=0x%x\n",&_LC0,&_LC0,"odm_pause_dig",param_2,
             param_3,param_4);
      goto LAB_000d5e7e;
    }
    if (param_2 < 3) {
      if (param_2 == 0) {
        return;
      }
LAB_000d5eda:
      *(undefined1 *)(param_1 + 0xb1) = 1;
      uVar1 = phydm_pause_func(param_1,0,1,param_3,1,&local_14);
      goto LAB_000d5ef0;
    }
    if (param_2 != 3) {
      return;
    }
LAB_000d5e44:
    uVar1 = phydm_pause_func(param_1,0,3,param_3,1,&local_14);
    *(undefined1 *)(param_1 + 0xb1) = 0;
  }
LAB_000d5ef0:
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] DIG pause_result=%d\n",&_LC0,&_LC0,uVar1);
  }
  return;
}
