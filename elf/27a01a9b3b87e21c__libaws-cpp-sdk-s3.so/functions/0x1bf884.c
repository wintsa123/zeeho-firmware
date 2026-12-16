// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x1bf884
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::begin
          (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *this)

{
  begin(this);
  return;
}
