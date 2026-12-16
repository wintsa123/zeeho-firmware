// 功能：实现 _rtw_roaming：处理相关业务逻辑；调用 printk、s、_rtw_memcpy、rtw_do_join、rtw_indicate_disconnect，使用字符串 "%s%sRTW: roaming from %s(%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：_rtw_roaming
// 地址：0x2aa54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_roaming(int param_1)

{
  int iVar1;
  char cVar2;

  if (*(char *)(param_1 + 0x20) == '\0') {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: roaming from %s(%02x:%02x:%02x:%02x:%02x:%02x), length:%d\n",&_LC0,&_LC0,
           param_1 + 0x115,*(undefined1 *)(param_1 + 0x109),*(undefined1 *)(param_1 + 0x10a),
           *(undefined1 *)(param_1 + 0x10b),*(undefined1 *)(param_1 + 0x10c),
           *(undefined1 *)(param_1 + 0x10d),*(undefined1 *)(param_1 + 0x10e),
           *(undefined4 *)(param_1 + 0x111));
  }
  _rtw_memcpy(param_1 + 0x70,param_1 + 0x111,0x24);
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  do {
    iVar1 = rtw_do_join(param_1);
    if (iVar1 == 1) {
      return;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: roaming do_join return %d\n",&_LC0,&_LC0,iVar1);
    }
    cVar2 = *(char *)(param_1 + 0x20) + -1;
    *(char *)(param_1 + 0x20) = cVar2;
  } while (cVar2 != '\0');
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%d) -to roaming fail, indicate_disconnect\n",&_LC0,&_LC0,"_rtw_roaming",
           0x163b);
  }
  rtw_indicate_disconnect(param_1,0);
  return;
}
