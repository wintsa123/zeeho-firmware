// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x302c56
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::Object*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::Object*> * __thiscall
std::move_iterator<Aws::S3::Model::Object*>::operator++
          (move_iterator<Aws::S3::Model::Object*> *this)

{
  *(int *)this = *(int *)this + 0xd8;
  return this;
}
