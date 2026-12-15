// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<Aws::S3::Model::Part>
// 地址：0x1b78d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
_M_realloc_insert<Aws::S3::Model::Part>(void)

{
  _M_realloc_insert<Aws::S3::Model::Part>();
  return;
}
