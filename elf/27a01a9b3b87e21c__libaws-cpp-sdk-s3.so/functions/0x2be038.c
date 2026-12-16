// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2be038
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::begin() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::begin
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          )

{
  undefined4 local_10;
  CompletedPart *local_c;

  local_c = *(CompletedPart **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                       *)&local_10,&local_c);
  return local_10;
}
