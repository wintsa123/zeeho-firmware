// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2bf402
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule> >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::end
          (vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this)

{
  undefined4 local_10;
  Rule *local_c;

  local_c = *(Rule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                       *)&local_10,&local_c);
  return local_10;
}
