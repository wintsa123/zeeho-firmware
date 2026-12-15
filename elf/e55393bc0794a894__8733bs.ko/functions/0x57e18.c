// 功能：实现 rtw_free_hwxmits：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_free_hwxmits
// 地址：0x57e18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_hwxmits(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x10c0) != 0) {
    _rtw_mfree(*(int *)(param_1 + 0x10c0),(uint)*(byte *)(param_1 + 0x10c4) << 3,param_1 + 0x1038,
               param_4,param_4);
  }
  return;
}
