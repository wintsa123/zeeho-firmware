// 功能：实现 rtw_indicate_sta_disassoc_event：处理相关业务逻辑；调用 _rtw_memcpy、printk，使用字符串 "%s%sRTW: +rtw_indicate_sta_disassoc_event "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_indicate_sta_disassoc_event
// 地址：0x7a4aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_sta_disassoc_event(int param_1,int param_2)

{
  undefined1 auStack_16 [14];

  if (param_2 == 0) {
    return;
  }
  if (((uint)*(ushort *)(param_2 + 0x28) <= (uint)*(ushort *)(param_1 + 0x150c)) &&
     (*(int *)(*(int *)(param_1 + 0x1508) + (*(ushort *)(param_2 + 0x28) + 0x3fffffff) * 4) ==
      param_2)) {
    _rtw_memcpy(auStack_16,param_2 + 0x21,6,1,1);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: +rtw_indicate_sta_disassoc_event\n",&_LC1,&_LC1);
    }
  }
  return;
}
