// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x17e9f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >::~allocator() */

allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> * __thiscall
std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::~allocator
          (allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *this)

{
  __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::~new_allocator
            ((new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *)this);
  return this;
}
