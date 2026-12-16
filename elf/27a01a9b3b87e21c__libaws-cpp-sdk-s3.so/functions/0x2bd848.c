// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2bd848
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag> >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::end
          (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *this)

{
  undefined4 local_10;
  Tag *local_c;

  local_c = *(Tag **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                       *)&local_10,&local_c);
  return local_10;
}
