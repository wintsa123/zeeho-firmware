// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x303f30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::ObjectIdentifier*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::ObjectIdentifier*> * __thiscall
std::move_iterator<Aws::S3::Model::ObjectIdentifier*>::operator++
          (move_iterator<Aws::S3::Model::ObjectIdentifier*> *this)

{
  *(int *)this = *(int *)this + 0x38;
  return this;
}
