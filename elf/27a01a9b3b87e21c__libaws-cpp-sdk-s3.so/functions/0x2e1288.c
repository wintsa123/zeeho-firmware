// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e1288
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Error*, std::vector<Aws::S3::Model::Error,
   std::allocator<Aws::S3::Model::Error> > >::__normal_iterator(Aws::S3::Model::Error* const&) */

__normal_iterator<Aws::S3::Model::Error*,std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Error*,std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Error*,std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>>
                    *this,Error **param_1)

{
  *(Error **)this = *param_1;
  return this;
}
