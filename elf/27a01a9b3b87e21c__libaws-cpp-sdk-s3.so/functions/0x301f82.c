// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x301f82
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::TopicConfiguration*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::TopicConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::TopicConfiguration*>::operator++
          (move_iterator<Aws::S3::Model::TopicConfiguration*> *this)

{
  *(int *)this = *(int *)this + 0x60;
  return this;
}
