// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2c07de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >::begin()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::begin
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this)

{
  undefined4 local_10;
  FilterRule *local_c;

  local_c = *(FilterRule **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
