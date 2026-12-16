// 功能：实现 impl_configurePcmHwInterface：处理相关业务逻辑；调用 ISettingSourceAdaptor::impl_configurePcmHwInterface、ISettingSourceAdaptee::impl_configurePcmHwInterface，读写参数对象字段，返回处理结果。
// 名称：impl_configurePcmHwInterface
// 地址：0x15068
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_configurePcmHwInterface(void*) */

void ISettingSourceAdaptor::impl_configurePcmHwInterface(void *param_1)

{
  void *in_r1;

  ISettingSourceAdaptee::impl_configurePcmHwInterface
            (*(ISettingSourceAdaptee **)((int)param_1 + 4),in_r1);
  return;
}
