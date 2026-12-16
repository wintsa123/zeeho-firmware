// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f6e22
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::DeletedObject*>::move_iterator(Aws::S3::Model::DeletedObject*)
    */

move_iterator<Aws::S3::Model::DeletedObject*> * __thiscall
std::move_iterator<Aws::S3::Model::DeletedObject*>::move_iterator
          (move_iterator<Aws::S3::Model::DeletedObject*> *this,DeletedObject *param_1)

{
  *(DeletedObject **)this = param_1;
  return this;
}
