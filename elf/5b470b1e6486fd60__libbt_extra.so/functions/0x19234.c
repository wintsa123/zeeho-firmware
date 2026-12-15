// 功能：实现 impl_destroy：清理、释放相关资源或注销对象；调用 ISettingVolumeAdaptee::impl_destroy，操作全局量 LAB_00014aa4，返回处理结果。
// 名称：impl_destroy
// 地址：0x19234
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptee::impl_destroy(void*) */

void __thiscall ISettingVolumeAdaptee::impl_destroy(ISettingVolumeAdaptee *this,void *param_1)

{
  (*(code *)&LAB_00014aa4)(param_1);
  return;
}
