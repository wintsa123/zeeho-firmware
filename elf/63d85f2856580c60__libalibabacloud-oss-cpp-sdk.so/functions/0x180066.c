// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x180066
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >::~new_allocator() */

new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> * __thiscall
__gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::~new_allocator
          (new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *this)

{
  return this;
}
