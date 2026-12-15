// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2fa146
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::CompletedPart*>::move_iterator(Aws::S3::Model::CompletedPart*)
    */

move_iterator<Aws::S3::Model::CompletedPart*> * __thiscall
std::move_iterator<Aws::S3::Model::CompletedPart*>::move_iterator
          (move_iterator<Aws::S3::Model::CompletedPart*> *this,CompletedPart *param_1)

{
  *(CompletedPart **)this = param_1;
  return this;
}
