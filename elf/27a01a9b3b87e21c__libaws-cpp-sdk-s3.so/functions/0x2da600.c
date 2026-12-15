// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2da600
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::Rule>::allocator() */

allocator<Aws::S3::Model::Rule> * __thiscall
std::allocator<Aws::S3::Model::Rule>::allocator(allocator<Aws::S3::Model::Rule> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::Rule>::new_allocator
            ((new_allocator<Aws::S3::Model::Rule> *)this);
  return this;
}
