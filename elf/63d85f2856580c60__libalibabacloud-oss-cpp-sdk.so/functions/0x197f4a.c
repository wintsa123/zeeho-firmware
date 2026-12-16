// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x197f4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::LifecycleRule>::~allocator() */

allocator<AlibabaCloud::OSS::LifecycleRule> * __thiscall
std::allocator<AlibabaCloud::OSS::LifecycleRule>::~allocator
          (allocator<AlibabaCloud::OSS::LifecycleRule> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::LifecycleRule> *)this);
  return this;
}
