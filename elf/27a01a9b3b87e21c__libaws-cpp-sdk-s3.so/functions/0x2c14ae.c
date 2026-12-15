// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c14ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule> >::end()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::end
          (vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *this)

{
  undefined4 local_10;
  RoutingRule *local_c;

  local_c = *(RoutingRule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
