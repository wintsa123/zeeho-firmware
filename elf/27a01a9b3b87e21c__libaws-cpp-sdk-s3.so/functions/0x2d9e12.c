// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d9e12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ObjectPart const*,
   std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart> >
   >::__normal_iterator(Aws::S3::Model::ObjectPart const* const&) */

__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
                    *this,ObjectPart **param_1)

{
  *(ObjectPart **)this = *param_1;
  return this;
}
