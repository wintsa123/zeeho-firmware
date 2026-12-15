// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2daa24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> >::begin() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
::begin(vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
        *this)

{
  undefined4 local_10;
  OptionalObjectAttributes *local_c;

  local_c = *(OptionalObjectAttributes **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
                       *)&local_10,&local_c);
  return local_10;
}
