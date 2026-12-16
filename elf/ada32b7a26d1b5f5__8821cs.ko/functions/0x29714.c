// 功能：实现 rtw_joinbss_reset：清理、释放相关资源或注销对象；调用 rtw_hal_set_hwreg，根据条件分支处理，读写参数对象字段。
// 名称：rtw_joinbss_reset
// 地址：0x29714
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_joinbss_reset(int param_1)

{
  undefined1 local_9 [5];

  *(undefined4 *)(param_1 + 0x570) = 0;
  *(undefined4 *)(param_1 + 0x56c) = 0;
  *(undefined1 *)(param_1 + 0x575) = 0;
  if (*(char *)(param_1 + 0x574) == '\0') {
    local_9[0] = 1;
    rtw_hal_set_hwreg(param_1,0x21,local_9);
  }
  else {
    local_9[0] = *(char *)(param_1 + 0x2edb) == '\x01';
    rtw_hal_set_hwreg(param_1,0x21,local_9);
  }
  return;
}
