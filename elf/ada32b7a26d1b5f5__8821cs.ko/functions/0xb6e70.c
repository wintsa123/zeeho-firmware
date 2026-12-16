// 功能：实现 _halmac_mutex_deinit：清理、释放相关资源或注销对象；调用 _rtw_mutex_free，返回处理结果。
// 名称：_halmac_mutex_deinit
// 地址：0xb6e70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _halmac_mutex_deinit(undefined4 param_1,undefined4 param_2)

{
  _rtw_mutex_free(param_2);
  return 1;
}
