// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x302626
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::TEMPNAMEPLACEHOLDERVALUE()
    */

move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::operator++
          (move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *this)

{
  *(int *)this = *(int *)this + 0xc0;
  return this;
}
