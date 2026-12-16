// 功能：实现 rtw_hal_data_deinit：清理、释放相关资源或注销对象；调用 phy_free_filebuf、_rtw_vmfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_data_deinit
// 地址：0x900b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_data_deinit(int param_1)

{
  if (*(int *)(param_1 + 0x44f0) == 0) {
    return;
  }
  phy_free_filebuf();
  _rtw_vmfree(*(undefined4 *)(param_1 + 0x44f0),*(undefined4 *)(param_1 + 0x44f4));
  *(undefined4 *)(param_1 + 0x44f0) = 0;
  *(undefined4 *)(param_1 + 0x44f4) = 0;
  return;
}
