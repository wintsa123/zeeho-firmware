// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bdb8e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> >::begin() const
    */

undefined4 __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::begin
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this)

{
  undefined4 local_10;
  CORSRule *local_c;

  local_c = *(CORSRule **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
