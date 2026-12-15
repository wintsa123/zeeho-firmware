// 功能：实现 rtw_check_for_vht20：检查条件或比较数据并返回判断结果；调用 rtw_ies_get_chbw、printk、s、rtw_get_ie，使用字符串 "%s%sRTW: %s(%s) vht80 is not allowed without …"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_check_for_vht20
// 地址：0x437be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_check_for_vht20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_24;
  undefined1 uStack_1e;
  byte local_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  char local_1a;
  undefined1 auStack_19 [5];

  rtw_ies_get_chbw(param_2,param_3,auStack_19,&local_1a,&uStack_1b,1,0);
  rtw_ies_get_chbw(param_2,param_3,&uStack_1c,&local_1d,&uStack_1e,1,1);
  if ((local_1a == '\0') && (1 < local_1d)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) vht80 is not allowed without ht40\n",&_LC2,&_LC2,"rtw_check_for_vht20"
             ,*(undefined4 *)(param_1 + 0x46a4));
    }
    iVar1 = rtw_get_ie(param_2,0xc0,&local_24,param_3);
    if ((iVar1 != 0) && (local_24 != 0)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) switch to vht20\n",&_LC2,&_LC2,"rtw_check_for_vht20",
               *(undefined4 *)(param_1 + 0x46a4));
      }
      *(undefined1 *)(iVar1 + 2) = 0;
      *(undefined1 *)(iVar1 + 3) = 0;
      *(undefined1 *)(iVar1 + 4) = 0;
    }
  }
  return;
}
