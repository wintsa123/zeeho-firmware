// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2e0ffa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::DeletedObject*,
   std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject> >
   >::base() const */

__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
::base(__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
       *this)

{
  return this;
}
