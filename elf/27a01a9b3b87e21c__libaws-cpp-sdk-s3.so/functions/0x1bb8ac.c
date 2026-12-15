// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x1bb8ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>::~allocator
          (allocator<Aws::S3::Model::LambdaFunctionConfiguration> *this)

{
  ~allocator(this);
  return;
}
