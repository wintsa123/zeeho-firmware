// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3019f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::operator*
          (move_iterator<Aws::S3::Model::ServerSideEncryptionRule*> *this)

{
  return *(undefined4 *)this;
}
