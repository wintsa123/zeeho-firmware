// 功能：实现 SetPacketRx：设置、写入或发送数据；调用 _rtw_write16、printk、rtw_hal_write_bbreg、_rtw_write32，使用字符串 "%s%sRTW: %s: pmppriv->network_macaddr=%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：SetPacketRx
// 地址：0x116174
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetPacketRx(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 0x54) = 0;
    _rtw_write16(param_1,0x6a0,0xffff);
  }
  else {
    *(undefined4 *)(iVar1 + 0x54) = 0x70006107;
    if (*(char *)(param_1 + 0x3608) == '\x01') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: pmppriv->network_macaddr=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC85,&_LC85
               ,"SetPacketRx",*(undefined1 *)(param_1 + 0x35ec),*(undefined1 *)(param_1 + 0x35ed),
               *(undefined1 *)(param_1 + 0x35ee),*(undefined1 *)(param_1 + 0x35ef),
               *(undefined1 *)(param_1 + 0x35f0),*(undefined1 *)(param_1 + 0x35f1));
      }
      *(undefined4 *)(iVar1 + 0x54) = 0x100020ce;
      rtw_hal_write_bbreg(param_1,0x550,8,1);
      _rtw_write16(param_1,0x6a0,0xffef);
      *(undefined1 *)(param_1 + 0x31cc) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x54) = 0x70006907;
      _rtw_write16(param_1,0x6a4,0xffff);
    }
    if (param_3 != 0) {
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    }
  }
  _rtw_write32(param_1,0x608,*(undefined4 *)(iVar1 + 0x54));
  return;
}
