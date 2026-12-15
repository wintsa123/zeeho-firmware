// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2bee1a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart> >::end() const
    */

undefined4 __thiscall
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::end
          (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *this)

{
  undefined4 local_10;
  ObjectPart *local_c;

  local_c = *(ObjectPart **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
                       *)&local_10,&local_c);
  return local_10;
}
