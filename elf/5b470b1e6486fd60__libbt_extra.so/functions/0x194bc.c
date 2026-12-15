// 功能：将调用转交给 audio::SPAudioSetting::createSource，不传入参数。
// 名称：impl_createSource
// 地址：0x194bc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptee::impl_createSource() */

void ISettingSourceAdaptee::impl_createSource(void)

{
  audio::SPAudioSetting::createSource();
  return;
}
