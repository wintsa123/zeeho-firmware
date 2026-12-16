// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x303528
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::CompletedPart*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::CompletedPart*> * __thiscall
std::move_iterator<Aws::S3::Model::CompletedPart*>::operator++
          (move_iterator<Aws::S3::Model::CompletedPart*> *this)

{
  *(int *)this = *(int *)this + 0x94;
  return this;
}
