// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c0936
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry> >::end()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::end
          (vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *this
          )

{
  undefined4 local_10;
  MetadataEntry *local_c;

  local_c = *(MetadataEntry **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
                       *)&local_10,&local_c);
  return local_10;
}
