// 功能：实现 impl_destroy：清理、释放相关资源或注销对象；调用 ISettingSourceAdaptor::impl_destroy、ISettingSourceAdaptee::impl_destroy，读写参数对象字段，返回处理结果。
// 名称：impl_destroy
// 地址：0x15098
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_destroy(void*) */

void ISettingSourceAdaptor::impl_destroy(void *param_1)

{
  void *in_r1;

  ISettingSourceAdaptee::impl_destroy(*(ISettingSourceAdaptee **)((int)param_1 + 4),in_r1);
  return;
}
