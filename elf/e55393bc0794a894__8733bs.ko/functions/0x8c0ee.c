// 功能：实现 rtw_mp_reset_stats：清理、释放相关资源或注销对象；调用 rtw_reset_phy_rx_counters、rtw_reset_mac_rx_counters、_rtw_memset、builtin_strncpy、strlen，使用字符串 "mp_reset_stats ok "，读写参数对象字段，返回处理结果。
// 名称：rtw_mp_reset_stats
// 地址：0x8c0ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_reset_stats(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  *(undefined4 *)(iVar2 + 0x3030) = 0;
  *(undefined4 *)(iVar2 + 0x301c) = 0;
  *(undefined4 *)(iVar2 + 0x3138) = 0;
  *(undefined4 *)(iVar2 + 0x313c) = 0;
  *(undefined4 *)(iVar2 + 0x3140) = 0;
  rtw_reset_phy_rx_counters(iVar2);
  rtw_reset_mac_rx_counters(iVar2);
  _rtw_memset(param_4,0,*(undefined2 *)(param_3 + 4));
  builtin_strncpy(param_4,"mp_reset_stats ok\n",0x13);
  sVar1 = strlen(param_4);
  *(short *)(param_3 + 4) = (short)sVar1;
  return 0;
}
