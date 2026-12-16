// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x1982cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>::~allocator() */

allocator<AlibabaCloud::OSS::ObjectVersionSummary> * __thiscall
std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>::~allocator
          (allocator<AlibabaCloud::OSS::ObjectVersionSummary> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectVersionSummary>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::ObjectVersionSummary> *)this);
  return this;
}
