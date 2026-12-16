// 功能：实现 rtw_hal_data_deinit：清理、释放相关资源或注销对象；调用 phy_free_filebuf、dbg_rtw_vmfree，使用字符串 "rtw_hal_data_deinit"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_data_deinit
// 地址：0x922f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_data_deinit(int param_1)

{
  if (*(int *)(param_1 + 0x4558) == 0) {
    return;
  }
  phy_free_filebuf();
  dbg_rtw_vmfree(*(undefined4 *)(param_1 + 0x4558),*(undefined4 *)(param_1 + 0x455c),0,
                 "rtw_hal_data_deinit",0x9f);
  *(undefined4 *)(param_1 + 0x4558) = 0;
  *(undefined4 *)(param_1 + 0x455c) = 0;
  return;
}
