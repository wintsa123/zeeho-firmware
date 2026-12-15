// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f8e00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::CommonPrefix*>::move_iterator(Aws::S3::Model::CommonPrefix*)
    */

move_iterator<Aws::S3::Model::CommonPrefix*> * __thiscall
std::move_iterator<Aws::S3::Model::CommonPrefix*>::move_iterator
          (move_iterator<Aws::S3::Model::CommonPrefix*> *this,CommonPrefix *param_1)

{
  *(CommonPrefix **)this = param_1;
  return this;
}
