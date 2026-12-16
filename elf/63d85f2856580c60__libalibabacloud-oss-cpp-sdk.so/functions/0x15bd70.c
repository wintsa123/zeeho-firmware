// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::CORSRule>
// 地址：0x15bd70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::
destroy<AlibabaCloud::OSS::CORSRule>
          (new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *this,CORSRule *param_1)

{
  destroy<AlibabaCloud::OSS::CORSRule>(this,param_1);
  return;
}
