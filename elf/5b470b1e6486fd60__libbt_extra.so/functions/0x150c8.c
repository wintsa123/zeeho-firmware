// 功能：实现 impl_setUpLinkGain：设置、写入或发送数据；调用 ISettingVolumeAdaptor::impl_setUpLinkGain、ISettingVolumeAdaptee::impl_setUpLinkGain，返回处理结果。
// 名称：impl_setUpLinkGain
// 地址：0x150c8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_setUpLinkGain(float) */

void ISettingVolumeAdaptor::impl_setUpLinkGain(float param_1)

{
  int in_r0;

  ISettingVolumeAdaptee::impl_setUpLinkGain(*(ISettingVolumeAdaptee **)(in_r0 + 4),param_1);
  return;
}
