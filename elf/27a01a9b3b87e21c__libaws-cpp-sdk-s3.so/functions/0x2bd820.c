// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bd820
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag> >::begin() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::begin
          (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *this)

{
  undefined4 local_10;
  Tag *local_c;

  local_c = *(Tag **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                       *)&local_10,&local_c);
  return local_10;
}
