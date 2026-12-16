// 功能：实现 rtw_lps_state_chk：处理相关业务逻辑；调用 _rtw_read8、rtw_msleep_os、printk、s，使用字符串 "%s%sRTW: WARN %s(%s) Power Bit Control is sti…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_lps_state_chk
// 地址：0x9825c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_lps_state_chk(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;

  if (param_2 != 0) {
    return;
  }
  cVar2 = '3';
  do {
    uVar1 = _rtw_read8(param_1,0x604);
    if ((uVar1 & 0x80) == 0) {
      return;
    }
    rtw_msleep_os(1);
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  if (2 < rtw_drv_log_level) {
    printk("%s%sRTW: WARN %s(%s) Power Bit Control is still in HW!\n",&_LC2,&_LC2,
           "rtw_lps_state_chk",*(undefined4 *)(param_1 + 0x46a4));
  }
  return;
}
