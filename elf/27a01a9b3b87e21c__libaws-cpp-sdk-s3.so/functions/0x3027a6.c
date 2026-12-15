// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3027a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::MetricsConfiguration*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::MetricsConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::MetricsConfiguration*>::operator++
          (move_iterator<Aws::S3::Model::MetricsConfiguration*> *this)

{
  *(int *)this = *(int *)this + 0xe0;
  return this;
}
