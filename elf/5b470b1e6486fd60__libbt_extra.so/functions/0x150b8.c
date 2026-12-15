// 功能：实现 impl_mute：处理相关业务逻辑；调用 ISettingVolumeAdaptor::impl_mute、ISettingVolumeAdaptee::impl_mute，读写参数对象字段，返回处理结果。
// 名称：impl_mute
// 地址：0x150b8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_mute(char const*) */

void ISettingVolumeAdaptor::impl_mute(char *param_1)

{
  char *in_r1;

  ISettingVolumeAdaptee::impl_mute(*(ISettingVolumeAdaptee **)(param_1 + 4),in_r1);
  return;
}
