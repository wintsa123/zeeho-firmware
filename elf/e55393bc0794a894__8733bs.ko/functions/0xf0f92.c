// 功能：实现 halrf_tssi_trigger：处理相关业务逻辑；调用 printk、halrf_tssi_dck、halrf_do_tssi，使用字符串 "%s%sRTW: [RF] [TSSI]======>%s MP Mode UI chos…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_tssi_trigger
// 地址：0xf0f92
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_trigger(int param_1)

{
  if (**(char **)(param_1 + 0x1170) == '\x01') {
    if (*(byte *)(param_1 + 0x333f) < 2) {
      if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [RF] [TSSI]======>%s MP Mode UI chose thermal tracking. return !!!\n",&_LC38,
             &_LC38,"halrf_tssi_trigger");
      return;
    }
  }
  else if (*(byte *)(param_1 + 0x3318) < 4) {
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [RF] [TSSI]======>%s Normal Mode efues is thermal tracking. return !!!\n",
           &_LC38,&_LC38,"halrf_tssi_trigger");
    return;
  }
  halrf_tssi_dck(param_1,0);
  halrf_do_tssi(param_1);
  return;
}
