// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x20bf36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::CORSRule>::~allocator() */

allocator<AlibabaCloud::OSS::CORSRule> * __thiscall
std::allocator<AlibabaCloud::OSS::CORSRule>::~allocator
          (allocator<AlibabaCloud::OSS::CORSRule> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::CORSRule>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::CORSRule> *)this);
  return this;
}
