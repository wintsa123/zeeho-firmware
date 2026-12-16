// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x1b2f9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::size(vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
       *this)

{
  size(this);
  return;
}
