// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2db482
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::MetadataEntry const*,
   std::vector<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry> >
   >::__normal_iterator(Aws::S3::Model::MetadataEntry const* const&) */

__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
                    *this,MetadataEntry **param_1)

{
  *(MetadataEntry **)this = *param_1;
  return this;
}
