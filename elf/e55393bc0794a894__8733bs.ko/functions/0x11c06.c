// 功能：实现 rtw_set_ap_csa_cmd：设置、写入或发送数据；调用 printk、_rtw_zmalloc、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_ap_csa_cmd
// 地址：0x11c06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_set_ap_csa_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_set_ap_csa_cmd",param_4);
  }
  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    _rtw_init_listhead(iVar2 + 0x20);
    *(undefined2 *)(iVar2 + 4) = 0x19;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
  }
  return uVar1;
}
