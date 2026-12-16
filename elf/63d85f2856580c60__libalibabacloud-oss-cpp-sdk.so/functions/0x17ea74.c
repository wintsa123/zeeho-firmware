// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x17ea74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::ObjectSummary>::~allocator() */

allocator<AlibabaCloud::OSS::ObjectSummary> * __thiscall
std::allocator<AlibabaCloud::OSS::ObjectSummary>::~allocator
          (allocator<AlibabaCloud::OSS::ObjectSummary> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectSummary>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::ObjectSummary> *)this);
  return this;
}
