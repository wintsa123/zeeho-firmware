// 功能：通过过程链接表转发对 std::__cxx11::list::emplace_back 的调用。
// 名称：emplace_back<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x161554
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
emplace_back<AlibabaCloud::OSS::CORSRule_const&>
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          CORSRule *param_1)

{
  emplace_back<AlibabaCloud::OSS::CORSRule_const&>(this,param_1);
  return;
}
