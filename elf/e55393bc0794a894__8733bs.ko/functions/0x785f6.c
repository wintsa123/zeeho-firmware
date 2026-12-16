// 功能：实现 rtw_reset_securitypriv：清理、释放相关资源或注销对象；调用 _rtw_memset、_rtw_memcpy、__local_bh_enable_ip、printk、s，使用字符串 "%s%sRTW: %s(%s) - End to Disconnect "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reset_securitypriv
// 地址：0x785f6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_securitypriv(int param_1)

{
  undefined4 local_48 [3];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  *(int *)(((uint)local_48 & 0xffffe000) + 4) = *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x16f8) == 2) {
    local_3c = *(uint *)(param_1 + 0x1e00);
    local_38 = *(uint *)(param_1 + 0x1e04);
    _rtw_memset(&_LANCHOR0,0,0x400);
    _rtw_memcpy(&_LANCHOR0,param_1 + 0x2594,0x400);
    local_34 = (uint)*(byte *)(param_1 + 0x2994);
    local_30 = (uint)*(byte *)(param_1 + 0x258c);
    local_2c = *(undefined4 *)(param_1 + 0x2590);
    _rtw_memset(param_1 + 0x16f8,0,0x1360);
    _rtw_memcpy(param_1 + 0x2594,&_LANCHOR0,0x400);
    *(char *)(param_1 + 0x2994) = (char)local_34;
    *(char *)(param_1 + 0x258c) = (char)local_30;
    *(undefined4 *)(param_1 + 0x2590) = local_2c;
    *(undefined4 *)(param_1 + 0x1e0c) = 0;
    *(undefined4 *)(param_1 + 0x1e10) = 1;
    *(undefined1 *)(param_1 + 0x1dff) = 1;
    *(uint *)(param_1 + 0x1e00) = local_3c & 0xff;
    *(uint *)(param_1 + 0x1e04) = local_38 & 0xff;
  }
  else {
    *(undefined4 *)(param_1 + 0x16f8) = 0;
    *(undefined4 *)(param_1 + 0x16fc) = 0;
    *(undefined4 *)(param_1 + 0x1700) = 0;
    *(undefined4 *)(param_1 + 0x17e4) = 0;
    *(undefined4 *)(param_1 + 0x17e8) = 1;
    *(undefined4 *)(param_1 + 0x1e0c) = 0;
    *(undefined4 *)(param_1 + 0x1e10) = 1;
    *(undefined1 *)(param_1 + 0x1dff) = 1;
  }
  __local_bh_enable_ip(0x7863e,0x200);
  if (3 < rtw_drv_log_level) {
    local_48[0] = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s) - End to Disconnect\n",&_LC1,&_LC1,"rtw_reset_securitypriv");
  }
  return;
}
