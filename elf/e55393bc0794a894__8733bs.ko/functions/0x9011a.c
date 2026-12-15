// 功能：实现 rtw_hal_dm_deinit：清理、释放相关资源或注销对象；调用 _rtw_spinlock_free，读写参数对象字段。
// 名称：rtw_hal_dm_deinit
// 地址：0x9011a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dm_deinit(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  (**(code **)(param_1 + 0x451c))();
  _rtw_spinlock_free(iVar1 + 0x3e75);
  return;
}
