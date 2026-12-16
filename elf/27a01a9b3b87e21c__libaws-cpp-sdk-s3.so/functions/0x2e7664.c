// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e7664
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CommonPrefix*,
   std::vector<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix> >
   >::__normal_iterator(Aws::S3::Model::CommonPrefix* const&) */

__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
                    *this,CommonPrefix **param_1)

{
  *(CommonPrefix **)this = *param_1;
  return this;
}
