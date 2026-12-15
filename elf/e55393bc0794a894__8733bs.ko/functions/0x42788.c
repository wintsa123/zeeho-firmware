// 功能：实现 _ips_enter：处理相关业务逻辑；调用 printk、rtw_ips_pwr_down，使用字符串 "%s%sRTW: ==>ips_enter cnts:%d "，根据条件分支处理，读写参数对象字段。
// 名称：_ips_enter
// 地址：0x42788
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _ips_enter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 0xc0c) = 1;
  *(undefined1 *)(iVar2 + 0xc08) = *(undefined1 *)(iVar2 + 0xc0a);
  iVar1 = *(int *)(iVar2 + 0xbf8) + 1;
  *(int *)(iVar2 + 0xbf8) = iVar1;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ==>ips_enter cnts:%d\n",&_LC0,&_LC0,iVar1,param_4);
  }
  if (*(int *)(iVar2 + 0xc68) == 2) {
    *(undefined1 *)(iVar2 + 0xbf0) = 1;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: nolinked power save enter\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    if (*(char *)(iVar2 + 0xc08) == '\x02') {
      *(undefined1 *)(iVar2 + 0xc6e) = 1;
    }
    rtw_ips_pwr_down(param_1);
    *(undefined4 *)(iVar2 + 0xc64) = 2;
  }
  *(undefined4 *)(iVar2 + 0xc0c) = 0;
  return;
}
