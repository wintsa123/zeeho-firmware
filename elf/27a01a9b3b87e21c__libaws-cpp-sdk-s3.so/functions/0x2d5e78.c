// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2d5e78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix> >::begin()
    */

undefined4 __thiscall
std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::begin
          (vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
                       *)&local_c,(CommonPrefix **)this);
  return local_c;
}
