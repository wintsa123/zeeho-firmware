// 功能：实现 impl_destroy：清理、释放相关资源或注销对象；调用 ISettingAppAdaptee::impl_destroy，操作全局量 LAB_00014c0c，返回处理结果。
// 名称：impl_destroy
// 地址：0x193b4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptee::impl_destroy(void*) */

void __thiscall ISettingAppAdaptee::impl_destroy(ISettingAppAdaptee *this,void *param_1)

{
  (*(code *)&LAB_00014c0c)(param_1);
  return;
}
