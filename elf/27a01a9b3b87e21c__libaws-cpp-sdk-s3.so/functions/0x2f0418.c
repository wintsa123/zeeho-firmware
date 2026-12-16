// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2f0418
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >::vector(std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >&&) */

vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
* __thiscall
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::vector(vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
         *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                  *)this,(_Vector_base *)param_1);
  return this;
}
