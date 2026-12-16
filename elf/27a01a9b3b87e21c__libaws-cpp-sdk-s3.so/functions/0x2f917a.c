// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f917a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>::move_iterator(Aws::S3::Model::DeleteMarkerEntry*)
    */

move_iterator<Aws::S3::Model::DeleteMarkerEntry*> * __thiscall
std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>::move_iterator
          (move_iterator<Aws::S3::Model::DeleteMarkerEntry*> *this,DeleteMarkerEntry *param_1)

{
  *(DeleteMarkerEntry **)this = param_1;
  return this;
}
