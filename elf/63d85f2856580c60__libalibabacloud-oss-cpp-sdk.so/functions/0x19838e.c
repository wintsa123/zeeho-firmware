// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x19838e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::~allocator() */

allocator<AlibabaCloud::OSS::DeleteMarkerSummary> * __thiscall
std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::~allocator
          (allocator<AlibabaCloud::OSS::DeleteMarkerSummary> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary> *)this);
  return this;
}
