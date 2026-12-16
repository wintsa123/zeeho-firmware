// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e8114
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,
   std::vector<Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   > >::__normal_iterator(Aws::S3::Model::DeleteMarkerEntry* const&) */

__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::DeleteMarkerEntry*,std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>>
                    *this,DeleteMarkerEntry **param_1)

{
  *(DeleteMarkerEntry **)this = *param_1;
  return this;
}
