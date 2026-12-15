// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x1978b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::InventoryOptionalField>::~allocator() */

allocator<AlibabaCloud::OSS::InventoryOptionalField> * __thiscall
std::allocator<AlibabaCloud::OSS::InventoryOptionalField>::~allocator
          (allocator<AlibabaCloud::OSS::InventoryOptionalField> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryOptionalField>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::InventoryOptionalField> *)this);
  return this;
}
