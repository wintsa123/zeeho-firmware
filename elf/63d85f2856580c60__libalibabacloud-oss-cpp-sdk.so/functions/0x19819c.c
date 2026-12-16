// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x19819c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::InventoryConfiguration>::~allocator() */

allocator<AlibabaCloud::OSS::InventoryConfiguration> * __thiscall
std::allocator<AlibabaCloud::OSS::InventoryConfiguration>::~allocator
          (allocator<AlibabaCloud::OSS::InventoryConfiguration> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::InventoryConfiguration> *)this);
  return this;
}
