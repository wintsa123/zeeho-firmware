// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2bf5a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition> >::end() const
    */

undefined4 __thiscall
std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::end
          (vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *this)

{
  undefined4 local_10;
  Transition *local_c;

  local_c = *(Transition **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
                       *)&local_10,&local_c);
  return local_10;
}
