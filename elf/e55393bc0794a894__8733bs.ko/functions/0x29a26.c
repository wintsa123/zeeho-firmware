// 功能：实现 rtw_joinbss_reset：清理、释放相关资源或注销对象；调用 rtw_hal_set_hwreg，根据条件分支处理，读写参数对象字段。
// 名称：rtw_joinbss_reset
// 地址：0x29a26
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_joinbss_reset(int param_1)

{
  undefined1 local_9 [5];

  *(undefined4 *)(param_1 + 0x578) = 0;
  *(undefined4 *)(param_1 + 0x574) = 0;
  *(undefined1 *)(param_1 + 0x57d) = 0;
  if (*(char *)(param_1 + 0x57c) == '\0') {
    local_9[0] = 1;
    rtw_hal_set_hwreg(param_1,0x22,local_9);
  }
  else {
    local_9[0] = *(char *)(param_1 + 0x2e82) == '\x01';
    rtw_hal_set_hwreg(param_1,0x22,local_9);
  }
  return;
}
