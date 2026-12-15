// 功能：实现 impl_destroy：清理、释放相关资源或注销对象；调用 ISettingSourceAdaptee::impl_destroy，操作全局量 LAB_00014a34，返回处理结果。
// 名称：impl_destroy
// 地址：0x194c0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptee::impl_destroy(void*) */

void __thiscall ISettingSourceAdaptee::impl_destroy(ISettingSourceAdaptee *this,void *param_1)

{
  (*(code *)&LAB_00014a34)(param_1);
  return;
}
