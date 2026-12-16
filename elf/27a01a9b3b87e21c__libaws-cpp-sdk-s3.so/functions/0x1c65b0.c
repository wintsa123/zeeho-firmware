// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x1c65b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<Aws::S3::Model::NoncurrentVersionTransition>::~allocator
          (allocator<Aws::S3::Model::NoncurrentVersionTransition> *this)

{
  ~allocator(this);
  return;
}
