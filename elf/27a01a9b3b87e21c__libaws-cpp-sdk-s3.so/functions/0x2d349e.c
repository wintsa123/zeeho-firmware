// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d349e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject> >::end()
    */

undefined4 __thiscall
std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::end
          (vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *this
          )

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::DeletedObject*,std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>>
                       *)&local_c,(DeletedObject **)(this + 4));
  return local_c;
}
