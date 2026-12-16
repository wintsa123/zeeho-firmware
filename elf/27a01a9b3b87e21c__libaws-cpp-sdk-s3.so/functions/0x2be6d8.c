// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2be6d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectIdentifier, std::allocator<Aws::S3::Model::ObjectIdentifier>
   >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::end
          (vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
           *this)

{
  undefined4 local_10;
  ObjectIdentifier *local_c;

  local_c = *(ObjectIdentifier **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
                       *)&local_10,&local_c);
  return local_10;
}
