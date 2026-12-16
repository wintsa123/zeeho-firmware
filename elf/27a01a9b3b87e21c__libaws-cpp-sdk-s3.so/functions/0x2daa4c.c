// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2daa4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> >::end() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
::end(vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
      *this)

{
  undefined4 local_10;
  OptionalObjectAttributes *local_c;

  local_c = *(OptionalObjectAttributes **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
                       *)&local_10,&local_c);
  return local_10;
}
