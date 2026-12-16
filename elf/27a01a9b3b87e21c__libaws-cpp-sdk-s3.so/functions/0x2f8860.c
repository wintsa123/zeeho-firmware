// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f8860
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::move_iterator(Aws::S3::Model::IntelligentTieringConfiguration*)
    */

move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::move_iterator
          (move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *this,
          IntelligentTieringConfiguration *param_1)

{
  *(IntelligentTieringConfiguration **)this = param_1;
  return this;
}
