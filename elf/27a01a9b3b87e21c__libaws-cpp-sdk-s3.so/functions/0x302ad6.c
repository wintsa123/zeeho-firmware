// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x302ad6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::ObjectVersion*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::ObjectVersion*> * __thiscall
std::move_iterator<Aws::S3::Model::ObjectVersion*>::operator++
          (move_iterator<Aws::S3::Model::ObjectVersion*> *this)

{
  *(int *)this = *(int *)this + 0xf8;
  return this;
}
