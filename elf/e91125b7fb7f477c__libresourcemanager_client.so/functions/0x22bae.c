// 功能：实现 __uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>：清理、释放相关资源或注销对象；调用 std::__cxx11::string::string，包含循环遍历，读写参数对象字段。
// 名称：__uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
// 地址：0x22bae
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ArbitrationMaterial*
   std::__uninitialized_copy<false>::__uninit_copy<resourcemanager::ArbitrationMaterial const*,
   resourcemanager::ArbitrationMaterial*>(resourcemanager::ArbitrationMaterial const*,
   resourcemanager::ArbitrationMaterial const*, resourcemanager::ArbitrationMaterial*) */

ArbitrationMaterial *
std::__uninitialized_copy<false>::
__uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
          (ArbitrationMaterial *param_1,ArbitrationMaterial *param_2,ArbitrationMaterial *param_3)

{
  string *psVar1;
  string *this;

  this = (string *)(param_3 + 4);
  for (psVar1 = (string *)(param_1 + 4); param_2 != (ArbitrationMaterial *)(psVar1 + -4);
      psVar1 = psVar1 + 0x1c) {
    *(undefined4 *)(this + -4) = *(undefined4 *)(psVar1 + -4);
    std::__cxx11::string::string(this,psVar1);
    this = this + 0x1c;
  }
  return (ArbitrationMaterial *)(this + -4);
}
